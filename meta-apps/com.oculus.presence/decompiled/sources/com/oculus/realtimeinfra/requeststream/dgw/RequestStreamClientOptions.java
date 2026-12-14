package com.oculus.realtimeinfra.requeststream.dgw;

import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class RequestStreamClientOptions {
    public final long mAckTimeOut;
    public final int mE2ESampleRate;
    public final boolean mEnableCancelStreamBeforeReady;
    public final boolean mEnableDgwClientLogging;
    public final boolean mEnableExecutorCallback;
    public final boolean mEnableSpecialDrainHandling;
    public final boolean mResetErrorCountOnFlowStatusStarted;
    public final boolean mResetErrorCountOnTransportConnected;

    public class Builder {
        public int mE2ESampleRate = 1;
        public long mAckTimeOut = 10;
        public boolean mEnableSpecialDrainHandling = false;
        public boolean mEnableCancelStreamBeforeReady = true;
        public boolean mEnableExecutorCallback = true;
        public boolean mEnableDgwClientLogging = true;
        public boolean mResetErrorCountOnFlowStatusStarted = false;
        public boolean mResetErrorCountOnTransportConnected = false;
    }

    public RequestStreamClientOptions(int i, long j, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6) {
        this.mE2ESampleRate = i;
        this.mAckTimeOut = j;
        this.mEnableSpecialDrainHandling = z4;
        this.mEnableCancelStreamBeforeReady = z;
        this.mEnableExecutorCallback = z3;
        this.mEnableDgwClientLogging = z2;
        this.mResetErrorCountOnFlowStatusStarted = z5;
        this.mResetErrorCountOnTransportConnected = z6;
    }

    static {
        SoLoader.loadLibrary("dgwrequeststreamclient-jni");
    }

    public long getAckTimeOut() {
        return this.mAckTimeOut;
    }

    public int getE2ESampleRate() {
        return this.mE2ESampleRate;
    }

    public boolean getEnableCancelStreamBeforeReady() {
        return this.mEnableCancelStreamBeforeReady;
    }

    public boolean getEnableDgwClientLogging() {
        return this.mEnableDgwClientLogging;
    }

    public boolean getEnableExecutorCallback() {
        return this.mEnableExecutorCallback;
    }

    public boolean getEnableSpecialDrainHandling() {
        return this.mEnableSpecialDrainHandling;
    }

    public boolean getResetErrorCountOnFlowStatusStarted() {
        return this.mResetErrorCountOnFlowStatusStarted;
    }

    public boolean getResetErrorCountOnTransportConnected() {
        return this.mResetErrorCountOnTransportConnected;
    }

    public RequestStreamClientOptions(Builder builder) {
        this.mE2ESampleRate = builder.mE2ESampleRate;
        this.mAckTimeOut = builder.mAckTimeOut;
        this.mEnableSpecialDrainHandling = builder.mEnableSpecialDrainHandling;
        this.mEnableCancelStreamBeforeReady = builder.mEnableCancelStreamBeforeReady;
        this.mEnableExecutorCallback = builder.mEnableExecutorCallback;
        this.mEnableDgwClientLogging = builder.mEnableDgwClientLogging;
        this.mResetErrorCountOnFlowStatusStarted = builder.mResetErrorCountOnFlowStatusStarted;
        this.mResetErrorCountOnTransportConnected = builder.mResetErrorCountOnTransportConnected;
    }
}
