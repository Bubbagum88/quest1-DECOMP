package com.facebook.imagepipeline.memory;

import androidx.annotation.VisibleForTesting;
import com.facebook.common.internal.Preconditions;
import com.facebook.common.logging.FLog;
import com.facebook.common.logging.LoggingDelegate;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.Queue;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@VisibleForTesting
@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class Bucket<V> {
    public final boolean mFixBucketsReinitialization;
    public final Queue mFreeList;
    public int mInUseLength;
    public final int mItemSize;
    public final int mMaxLength;

    public Bucket(int i, int i2, int i3, boolean z) {
        Preconditions.checkState(i > 0);
        Preconditions.checkState(i2 >= 0);
        Preconditions.checkState(i3 >= 0);
        this.mItemSize = i;
        this.mMaxLength = i2;
        this.mFreeList = new LinkedList();
        this.mInUseLength = i3;
        this.mFixBucketsReinitialization = z;
    }

    public void addToFreeList(V v) {
        this.mFreeList.add(v);
    }

    public void release(V v) {
        Preconditions.checkNotNull(v);
        if (this.mFixBucketsReinitialization) {
            int i = this.mInUseLength;
            Preconditions.checkState(i > 0);
            this.mInUseLength = i - 1;
            addToFreeList(v);
            return;
        }
        int i2 = this.mInUseLength;
        if (i2 > 0) {
            this.mInUseLength = i2 - 1;
            addToFreeList(v);
            return;
        }
        Object[] objArr = {v};
        LoggingDelegate loggingDelegate = FLog.sHandler;
        if (!loggingDelegate.isLoggable(6)) {
            return;
        }
        loggingDelegate.e("BUCKET", String.format(null, "Tried to release value %s from an empty bucket!", objArr));
    }
}
