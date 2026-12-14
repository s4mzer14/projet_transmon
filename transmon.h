#ifndef TRANSMON_H
#define TRANSMON_H

#pragma once#include <Eigen/Dense>

struct TransmonData {
    Eigen::VectorXd evals;
    Eigen::MatrixXcd evecs;
    Eigen::MatrixXcd n_charge;
    double EJ, EC, ng;

    Eigen::MatrixXcd n_in_eigenbasis() const {
        return evecs.adjoint() * n_charge * evecs;
    }
};

endif