#pragma once

#include <CesiumAsync/Library.h>

#include <stdexcept>
#include <string>

namespace CesiumAsync {

/**
 * @brief An exception indicating a transient asset request failure.
 *
 * Thrown by asset accessors when a request fails due to a temporary condition
 * such as a network outage or DNS resolution failure. Tile loaders can use
 * this to distinguish transient failures (which should be retried) from
 * permanent ones.
 */
class CESIUMASYNC_API TransientAssetError : public std::runtime_error {
public:
  using std::runtime_error::runtime_error;
};

} // namespace CesiumAsync
