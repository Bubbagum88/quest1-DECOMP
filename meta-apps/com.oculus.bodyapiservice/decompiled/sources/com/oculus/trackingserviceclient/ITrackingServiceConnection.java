package com.oculus.trackingserviceclient;

/* loaded from: classes.dex */
public interface ITrackingServiceConnection {

    public interface IDisconnectCallback {
        void onDisconnect();
    }

    void close();

    int getTrackingSocketFd();

    boolean onClientConnect();

    void onClientDisconnect();
}
