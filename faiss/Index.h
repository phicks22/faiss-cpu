/*
* Copyright (c) The Krishnan Lab &
* University of Colorado Anschutz Medcal Campus.
*
* This source code is licensed under the MIT license found in the
* LICENSE file in the root directory of this repository.
*
* Author: Parker Hicks
* Date: 2025-06-16
*/

// -*- c++ -*-

#ifndef FAISS_INDEX_H_  // Checks if FAISS_INDEX_H_ is defined elsewhere
#define FAISS_INDEX_H_  // Instantiates to check

#include "faiss/MetricType.h"

namespace faiss {

struct Index {
    using component_t = float;   // Declare custom type names
    using distance_t = float;

    int d;           ///< vector dimension
    int64_t ntotal;  ///< total number of indexed vectors
    bool verbose;    ///< verbosity level

    bool is_trained;    ///< for Index configs requiring training
                        ///< might add trainable metrics later

    MetricType metric_type;
    float metric_arg;   ///< argument of the metric type

    explicit Index(idx_t d = 0, MetricType metric = METRIC_L2)
    : d(d),
    ntotal(0),
    verbose(false),
    is_trained(true),
    metric_type(metric),
    metric_arg(0) {}

    virtual ~Index();
};



}  // namespace faiss

#endif  // FAISS_INDEX_H_
