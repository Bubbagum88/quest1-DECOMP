package com.oculus.presence.provider.capabilities;

import android.os.IBinder;
import com.oculus.presence.provider.capabilities.audiocall.AudioCallImplementation;
import com.oculus.presence.provider.capabilities.audiocall.AudioCallProvider;
import com.oculus.presence.provider.capabilities.datasync.DataSyncImplementation;
import com.oculus.presence.provider.capabilities.datasync.DataSyncProvider;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public abstract class CapabilityProviderFactory {
    public static IBinder getProviderForImplementation(ICapabilityImplementation iCapabilityImplementation) {
        int type = iCapabilityImplementation.getType();
        if (type == 1) {
            return new AudioCallProvider((AudioCallImplementation) iCapabilityImplementation);
        }
        if (type == 2) {
            return new DataSyncProvider((DataSyncImplementation) iCapabilityImplementation);
        }
        throw AnonymousClass001.A0M(C03K.A09("Unknown capability type ", " returned by capability implementation, no matching provider found", iCapabilityImplementation.getType()));
    }
}
