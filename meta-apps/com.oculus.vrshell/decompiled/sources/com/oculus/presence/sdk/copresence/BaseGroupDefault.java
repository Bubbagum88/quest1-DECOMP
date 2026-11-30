package com.oculus.presence.sdk.copresence;

import android.annotation.SuppressLint;
import android.os.IBinder;
import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseGroupDefault extends IGroup.Stub {
    @Override // com.oculus.presence.stable.grouping.IGroup
    @SuppressLint({"Inconsistent Subclass Return Annotation"})
    public IBinder getCapability(int i) {
        return null;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    @SuppressLint({"Inconsistent Subclass Return Annotation"})
    public DeeplinkTarget getDeeplinkTarget() {
        return null;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final long getTravelProviderID() {
        return -1L;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean hasKickCapability(User user) {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public boolean hasResetCapability() {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean hasTravelCapability() {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void kickUser(User user) {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public void reset() throws RemoteException {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void setDeeplinkTarget(long j) {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public boolean supportsCapability(int i) {
        return false;
    }
}
