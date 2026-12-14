package com.oculus.realtimeinfra.mns;

import com.facebook.soloader.SoLoader;

/* loaded from: classes2.dex */
public class MnsHttpClientOptions {
    public final int mHttp2ConnectionFlowControlWindow;
    public final int mHttp2MaxConnectionsPerHost;
    public final int mHttp2MaxRequestsPerConnection;
    public final int mHttp2PingIntervalSeconds;
    public final int mHttp2StreamFlowControlWindow;
    public final boolean mQuicEnabled;
    public final int mQuicIdleTimeoutSec;
    public final int mQuicKeepAliveTimeoutSec;

    public class Builder {
        public boolean mQuicEnabled = false;
        public int mQuicIdleTimeoutSec = 0;
        public int mQuicKeepAliveTimeoutSec = 0;
        public int mHttp2ConnectionFlowControlWindow = 0;
        public int mHttp2StreamFlowControlWindow = 0;
        public int mHttp2MaxRequestsPerConnection = 0;
        public int mHttp2MaxConnectionsPerHost = 0;
        public int mHttp2PingIntervalSeconds = 0;
    }

    public MnsHttpClientOptions(int i, int i2, int i3, int i4, int i5, int i6, int i7, boolean z) {
        this.mQuicEnabled = z;
        this.mQuicIdleTimeoutSec = i6;
        this.mQuicKeepAliveTimeoutSec = i7;
        this.mHttp2ConnectionFlowControlWindow = i;
        this.mHttp2StreamFlowControlWindow = i5;
        this.mHttp2MaxRequestsPerConnection = i3;
        this.mHttp2MaxConnectionsPerHost = i2;
        this.mHttp2PingIntervalSeconds = i4;
    }

    static {
        SoLoader.loadLibrary("rti_mns-jni");
    }

    public int getHttp2ConnectionFlowControlWindow() {
        return this.mHttp2ConnectionFlowControlWindow;
    }

    public int getHttp2MaxConnectionsPerHost() {
        return this.mHttp2MaxConnectionsPerHost;
    }

    public int getHttp2MaxRequestsPerConnection() {
        return this.mHttp2MaxRequestsPerConnection;
    }

    public int getHttp2PingIntervalSeconds() {
        return this.mHttp2PingIntervalSeconds;
    }

    public int getHttp2StreamFlowControlWindow() {
        return this.mHttp2StreamFlowControlWindow;
    }

    public boolean getQuicEnabled() {
        return this.mQuicEnabled;
    }

    public int getQuicIdleTimeoutSec() {
        return this.mQuicIdleTimeoutSec;
    }

    public int getQuicKeepAliveTimeoutSec() {
        return this.mQuicKeepAliveTimeoutSec;
    }

    public MnsHttpClientOptions(Builder builder) {
        this.mQuicEnabled = builder.mQuicEnabled;
        this.mQuicIdleTimeoutSec = builder.mQuicIdleTimeoutSec;
        this.mQuicKeepAliveTimeoutSec = builder.mQuicKeepAliveTimeoutSec;
        this.mHttp2ConnectionFlowControlWindow = builder.mHttp2ConnectionFlowControlWindow;
        this.mHttp2StreamFlowControlWindow = builder.mHttp2StreamFlowControlWindow;
        this.mHttp2MaxRequestsPerConnection = builder.mHttp2MaxRequestsPerConnection;
        this.mHttp2MaxConnectionsPerHost = builder.mHttp2MaxConnectionsPerHost;
        this.mHttp2PingIntervalSeconds = builder.mHttp2PingIntervalSeconds;
    }
}
