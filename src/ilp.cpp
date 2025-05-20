#include <iostream>
#include "../include/greedy_approach.h"
#include <vector>
#include <algorithm>
#include "ortools/linear_solver/linear_solver.h"

std::vector<bool> ilp(const std::vector<Pallet>& pallets, const Truck& truck, const std::vector<bool>& gaSolution) {
    using namespace operations_research;
    int n = pallets.size();
    int maxWeight = truck.c;

    // Create solver instance
    std::unique_ptr<MPSolver> solver(MPSolver::CreateSolver("SCIP"));

    std::vector<const MPVariable*> x(n);
    for (int i = 0; i < n; i++) {
        x[i] = solver->MakeIntVar(0.0, 1.0, "x" + std::to_string(i));
    }

    // Constraint: total weight <= maxWeight
    MPConstraint* weight_constraint = solver->MakeRowConstraint(0, maxWeight);
    for (int i = 0; i < n; i++) {
        weight_constraint->SetCoefficient(x[i], pallets[i].w);
    }

    // Objective: maximize total value
    MPObjective* const objective = solver->MutableObjective();
    for (int i = 0; i < n; i++) {
        objective->SetCoefficient(x[i], pallets[i].v);
    }
    objective->SetMaximization();

    // Optional: Fix some variables from GA solution to limit search space (or prioritize them)
    // For example, fix variables where gaSolution[i] == 1 to 1 or let them free

    // Solve
    const MPSolver::ResultStatus result_status = solver->Solve();

    std::vector<bool> refinedSolution(n, false);
    if (result_status == MPSolver::OPTIMAL) {
        for (int i = 0; i < n; i++) {
            refinedSolution[i] = (x[i]->solution_value() > 0.5);
        }
    } else {
        // If no optimal found, fallback to GA solution
        refinedSolution = gaSolution;
    }

    return refinedSolution;
}
