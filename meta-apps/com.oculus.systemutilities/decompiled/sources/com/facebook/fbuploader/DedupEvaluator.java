package com.facebook.fbuploader;

import com.facebook.fbuploader.Config;
import com.facebook.infer.annotation.Nullsafe;
import org.apache.http.client.HttpResponseException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DedupEvaluator {
    final Config.DedupPolicy mDedupPolicy;
    int mFailureCount = 0;

    public DedupEvaluator(Config.DedupPolicy dedupPolicy) {
        this.mDedupPolicy = dedupPolicy;
    }

    public final void recordFailure(Exception exc) {
        if ((exc instanceof HttpResponseException) && ((HttpResponseException) exc).getStatusCode() == 418) {
            this.mFailureCount++;
        }
    }
}
