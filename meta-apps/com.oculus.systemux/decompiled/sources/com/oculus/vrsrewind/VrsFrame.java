package com.oculus.vrsrewind;

/* compiled from: VrsRewindFrameProcessor.java */
/* loaded from: classes2.dex */
class VrsFrame {
    private int currentBytePos = 0;
    private byte[] mBytes;
    private long mTimestampUs;

    public VrsFrame(int i, double d) {
        this.mBytes = new byte[i];
        this.mTimestampUs = (long) (d * Math.pow(10.0d, 6.0d));
    }

    public byte[] getBytes() {
        return this.mBytes;
    }

    public long getTimestampUs() {
        return this.mTimestampUs;
    }

    public void appendBytes(byte[] bArr) {
        System.arraycopy(bArr, 0, this.mBytes, this.currentBytePos, bArr.length);
        this.currentBytePos += bArr.length;
    }
}
