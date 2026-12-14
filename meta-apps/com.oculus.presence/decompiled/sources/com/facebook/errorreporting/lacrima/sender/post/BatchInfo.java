package com.facebook.errorreporting.lacrima.sender.post;

/* loaded from: classes.dex */
public class BatchInfo {
    public final int mBatchId;
    public final int mBatchSize;

    public BatchInfo(int i, int i2) {
        this.mBatchId = i;
        this.mBatchSize = i2;
    }

    public int getBatchId() {
        return this.mBatchId;
    }

    public int getBatchSize() {
        return this.mBatchSize;
    }
}
