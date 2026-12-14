package com.facebook.fbuploader;

import com.facebook.fbuploader.Config;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class RetryEvaluator {
    int mCurrentBackoff;
    int mRetryCount;
    final Config.RetryPolicy mRetryPolicy;

    public RetryEvaluator(Config.RetryPolicy retryPolicy) {
        this.mRetryPolicy = retryPolicy;
        reset();
    }

    public final void reset() {
        this.mRetryCount = 0;
        this.mCurrentBackoff = this.mRetryPolicy.mMinBackoffMillis;
    }
}
