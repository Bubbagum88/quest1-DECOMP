package com.google.android.exoplayer2.upstream;

import java.io.IOException;

/* loaded from: classes.dex */
public interface LoadErrorHandlingPolicy {
    long getBlockListDurationMsFor$1ea3eb19(IOException iOException);

    int getMinimumLoadableRetryCount(int i);

    long getRetryDelayMsFor$1ea3eb19(IOException iOException, int i);
}
