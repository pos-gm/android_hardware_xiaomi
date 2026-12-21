/*
 * Copyright (C) 2024 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "CancellationSignal.h"

namespace aidl::android::hardware::biometrics::fingerprint {

CancellationSignal::CancellationSignal(Session* session, uint64_t operation)
    : mSession(session), mOperation(operation) {}

ndk::ScopedAStatus CancellationSignal::cancel() {
    return mSession->cancel(mOperation);
}

}  // namespace aidl::android::hardware::biometrics::fingerprint
