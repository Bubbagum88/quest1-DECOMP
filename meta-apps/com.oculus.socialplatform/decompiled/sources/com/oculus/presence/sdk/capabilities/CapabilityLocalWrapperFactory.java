package com.oculus.presence.sdk.capabilities;

import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class CapabilityLocalWrapperFactory {
    public static ICapabilityLocalWrapper getWrapperForCapability(int i, IBinder iBinder) throws RemoteException {
        if (i == 1) {
            return new AudioCallLocalWrapper(iBinder);
        }
        if (i == 2) {
            return null;
        }
        throw AnonymousClass001.A0M("Invalid type for capability, no matching wrapper class found");
    }
}
