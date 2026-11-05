package com.oculus.presence.sdk.capabilities;

import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper;

/* loaded from: classes.dex */
public abstract class CapabilityLocalWrapperFactory {
    public static ICapabilityLocalWrapper getWrapperForCapability(int i, IBinder iBinder) throws RemoteException {
        if (i == 1) {
            return new AudioCallLocalWrapper(iBinder);
        }
        if (i == 2) {
            return null;
        }
        throw new IllegalArgumentException("Invalid type for capability, no matching wrapper class found");
    }
}
