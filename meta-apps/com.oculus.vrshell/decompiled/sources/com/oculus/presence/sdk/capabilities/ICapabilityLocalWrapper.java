package com.oculus.presence.sdk.capabilities;

import android.os.IBinder;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICapabilityLocalWrapper extends IBinder {
    void connect(IBinder iBinder) throws RemoteException;

    void disconnect();
}
