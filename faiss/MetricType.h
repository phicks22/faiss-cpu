/*
* Copyright (c) The Krishnan Lab &
* University of Colorado Anschutz Medcal Campus.
*
* This source code is licensed under the MIT license found in the
* LICENSE file in the root directory of this repository.
*
* Author: Parker Hicks
* Date: 2025-08-09
*/

// -*- c++ -*-


#ifndef FAISS_METRICTYPE_H_
#define FAISS_METRICTYPE_H_

#include <cstdint>
#include <cstdio>

namespace faiss {

enum MetricType {
        METRIC_INNER_PRODUCT = 0,
        METRIC_L2 = 1,
        METRIC_L1
};

using idx_t = int64_t;

constexpr bool is_similarity_metric(MetricType metric_type) {
    return (metric_type == METRIC_INNER_PRODUCT);
}

}   // namespace faiss

#endif  // FAISS_METRICTYPE_H_
