package com.facebook.video.heroplayer.client;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ActionRingBuffer {
    private final boolean mEnabled;
    private final String[] mRingBuffer = new String[25];
    private int mIndex = 0;

    public ActionRingBuffer(int i, boolean z) {
        this.mEnabled = z;
    }

    public final void addAction(String str) {
        if (this.mEnabled) {
            int i = this.mIndex;
            if (i == this.mRingBuffer.length) {
                i = 0;
            }
            String[] strArr = this.mRingBuffer;
            strArr[i] = str;
            int i2 = this.mIndex + 1;
            this.mIndex = i2;
            if (i2 == strArr.length) {
                this.mIndex = 0;
            }
        }
    }
}
