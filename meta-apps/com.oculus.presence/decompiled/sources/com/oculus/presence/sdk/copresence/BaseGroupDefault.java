package com.oculus.presence.sdk.copresence;

import android.os.IBinder;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public abstract class BaseGroupDefault extends IGroup.Stub {
    @Override // com.oculus.presence.stable.grouping.IGroup
    public final long A3B() {
        return -1L;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3O(User user) {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3Q() {
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void A3j(User user) {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void A5t(long j) {
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final IBinder A2A(int i) {
        if (this instanceof Group) {
            return (IBinder) ((Group) this).mCapabilityWrapperMap.get(Integer.valueOf(i));
        }
        return null;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final DeeplinkTarget A2I() {
        if (this instanceof Group) {
            return ((Group) this).mDeeplinkTarget;
        }
        return null;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A3P() {
        if (this instanceof Group) {
            return ((Group) this).mResetCapability;
        }
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final boolean A6e(int i) {
        if (this instanceof Group) {
            return ((Group) this).mCapabilityWrapperMap.containsKey(Integer.valueOf(i));
        }
        return false;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final void reset() {
        if (this instanceof Group) {
            Group group = (Group) this;
            if (group.mResetCapability) {
                IGroup iGroup = group.mGroup;
                if (iGroup == null) {
                    group.mLatchedReset = true;
                } else {
                    iGroup.reset();
                }
            }
        }
    }
}
