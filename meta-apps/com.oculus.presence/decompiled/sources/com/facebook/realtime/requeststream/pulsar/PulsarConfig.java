package com.facebook.realtime.requeststream.pulsar;

/* loaded from: classes2.dex */
public class PulsarConfig {
    public final long amendIntervalSec;
    public final long amendNum;
    public final boolean amendWithAck;
    public final long concurrency;
    public final boolean continueWhenAppBackgrounded;
    public final boolean continueWhenPayloadLost;
    public final long numPayloadExpected;
    public final long payloadIntervalSec;
    public final long payloadSize;
    public final int publishMode;
    public final int timeSpanMode;
    public final long timeoutIntervalSec;

    public PulsarConfig(long j, long j2, long j3, int i, int i2, long j4, long j5, long j6, long j7, boolean z, boolean z2, boolean z3) {
        this.numPayloadExpected = j;
        this.payloadIntervalSec = j2;
        this.payloadSize = j3;
        this.timeSpanMode = i;
        this.publishMode = i2;
        this.concurrency = j4;
        this.timeoutIntervalSec = j5;
        this.amendNum = j6;
        this.amendIntervalSec = j7;
        this.amendWithAck = z;
        this.continueWhenAppBackgrounded = z2;
        this.continueWhenPayloadLost = z3;
    }
}
