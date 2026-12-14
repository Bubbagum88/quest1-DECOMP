package com.facebook.proxygen;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public class ConnQuality {
    public final long mCwnd;
    public final long mMss;
    public final long mRtt;
    public final long mRtx;
    public final long mTotalBytesWritten;
    public final long mTotalPackets;
    public final long mTotalPacketsLost;
    public final long mUploadLatency;
    public final long mUpstreamLatency;

    public String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("{\"rtt\":");
        A0O.append(this.mRtt);
        A0O.append(",\"rtx\":");
        A0O.append(this.mRtx);
        A0O.append(",\"cwnd\":");
        A0O.append(this.mCwnd);
        A0O.append(",\"mss\":");
        A0O.append(this.mMss);
        A0O.append(",\"tbw\":");
        A0O.append(this.mTotalBytesWritten);
        A0O.append(",\"tp\":");
        A0O.append(this.mTotalPackets);
        A0O.append(",\"tpl\":");
        A0O.append(this.mTotalPacketsLost);
        A0O.append(",\"uplat\":");
        A0O.append(this.mUpstreamLatency);
        A0O.append(",\"ullat\":");
        A0O.append(this.mUploadLatency);
        return AnonymousClass000.A0G("}", A0O);
    }

    public ConnQuality(long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9) {
        this.mRtt = j;
        this.mRtx = j2;
        this.mCwnd = j3;
        this.mMss = j4;
        this.mTotalBytesWritten = j5;
        this.mTotalPackets = j6;
        this.mTotalPacketsLost = j7;
        this.mUpstreamLatency = j8;
        this.mUploadLatency = j9;
    }

    public long getCwnd() {
        return this.mCwnd;
    }

    public long getMss() {
        return this.mMss;
    }

    public long getRtt() {
        return this.mRtt;
    }

    public long getRtx() {
        return this.mRtx;
    }

    public long getTotalBytesWritten() {
        return this.mTotalBytesWritten;
    }

    public long getTotalPackets() {
        return this.mTotalPackets;
    }

    public long getTotalPacketsLost() {
        return this.mTotalPacketsLost;
    }

    public long getUploadLatency() {
        return this.mUploadLatency;
    }

    public long getUpstreamLatency() {
        return this.mUpstreamLatency;
    }
}
