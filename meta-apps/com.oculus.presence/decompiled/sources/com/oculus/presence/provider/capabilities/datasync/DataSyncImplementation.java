package com.oculus.presence.provider.capabilities.datasync;

import X.AnonymousClass001;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class DataSyncImplementation implements ICapabilityImplementation {
    public final Map mUserUpdateListeners = AnonymousClass001.A11();

    @Override // com.oculus.presence.provider.capabilities.ICapabilityImplementation
    public final int A3C() {
        return 2;
    }
}
