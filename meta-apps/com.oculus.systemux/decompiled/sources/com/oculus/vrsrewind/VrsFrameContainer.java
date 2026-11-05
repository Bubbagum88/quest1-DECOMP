package com.oculus.vrsrewind;

import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.os.VrsRewindReplayCallback;

/* compiled from: VrsRewindFrameProcessor.java */
/* loaded from: classes2.dex */
class VrsFrameContainer extends VrsRewindReplayCallback {
    private int mNextVrsFrameIndex = 0;
    private VrsFrame mLastVrsFrame = null;
    private String mCurrentRequestId = null;

    VrsFrameContainer() {
    }

    @DoNotStrip
    public void onImageReceived(String str, int i, byte[] bArr, double d) {
        if (!str.equals(this.mCurrentRequestId)) {
            this.mCurrentRequestId = str;
            this.mLastVrsFrame = new VrsFrame(i, d);
            this.mLastVrsFrame.appendBytes(bArr);
            this.mNextVrsFrameIndex++;
            return;
        }
        this.mLastVrsFrame.appendBytes(bArr);
    }

    public VrsFrame getLastFrame() {
        return this.mLastVrsFrame;
    }

    public int getNextFrameIndex() {
        return this.mNextVrsFrameIndex;
    }
}
