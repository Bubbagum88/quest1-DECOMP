package com.oculus.presence.sdk.copresence;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import X.C02010zW;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.capabilities.CapabilityType;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import com.oculus.presence.sdk.capabilities.audiocall.AudioCallLocalWrapper;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import java.lang.reflect.Field;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes2.dex */
public class Group extends BaseGroupDefault {
    public DeeplinkTarget mDeeplinkTarget;
    public final GroupManager mGroupManager;
    public final String mId;
    public final Set mUsers = AnonymousClass002.A0w();
    public final Set mOwners = AnonymousClass002.A0w();
    public Map mReconnectUsers = null;
    public final Object mLock = AnonymousClass002.A0j();
    public IGroup mGroup = null;
    public final Map mCapabilityWrapperMap = AnonymousClass001.A11();
    public boolean mResetCapability = false;
    public boolean mLatchedReset = false;

    public interface GroupFunction {
        void A3Z(IGroup iGroup);
    }

    public static void A00(GroupFunction groupFunction, Group group) {
        synchronized (group.mLock) {
            try {
                IGroup iGroup = group.mGroup;
                if (iGroup != null) {
                    groupFunction.A3Z(iGroup);
                }
            } catch (RemoteException e) {
                ALog.A01(Group.class, "remoteCall failed for group %s, resetting mGroup.", e, C02010zW.A0E(group.mId));
                group.mGroup = null;
            }
        }
    }

    public final void A01() {
        IdAnonymizer.A00(this.mId);
        Iterator A0v = C02000zV.A0v(this.mCapabilityWrapperMap);
        while (A0v.hasNext()) {
            ((ICapabilityLocalWrapper) A0v.next()).A1h();
        }
        this.mReconnectUsers = AnonymousClass001.A11();
        for (User user : this.mUsers) {
            this.mReconnectUsers.put(Long.valueOf(user.id), user);
        }
        this.mGroup = null;
    }

    public final void A02(IGroup iGroup) {
        IdAnonymizer.A00(this.mId);
        if (this.mGroup != null) {
            A01();
        }
        try {
            boolean A3P = iGroup.A3P();
            if (A3P && this.mLatchedReset) {
                IdAnonymizer.A00(this.mId);
                iGroup.reset();
            }
            this.mDeeplinkTarget = iGroup.A2I();
            this.mGroup = iGroup;
            this.mResetCapability = A3P;
            this.mLatchedReset = false;
            for (Field field : CapabilityType.class.getDeclaredFields()) {
                if (field.getType() == Integer.TYPE) {
                    try {
                        int i = field.getInt(null);
                        if (this.mGroup.A6e(i)) {
                            IBinder A2A = this.mGroup.A2A(i);
                            Map map = this.mCapabilityWrapperMap;
                            Integer valueOf = Integer.valueOf(i);
                            ICapabilityLocalWrapper iCapabilityLocalWrapper = (ICapabilityLocalWrapper) map.get(valueOf);
                            if (A2A == null) {
                                if (iCapabilityLocalWrapper != null) {
                                    throw AnonymousClass003.A0P("Mismatch between capability support before and after reconnect!");
                                }
                            } else if (iCapabilityLocalWrapper != null) {
                                iCapabilityLocalWrapper.A1X(A2A);
                            } else if (i == 1) {
                                this.mCapabilityWrapperMap.put(valueOf, new AudioCallLocalWrapper(A2A));
                            } else if (i != 2) {
                                throw AnonymousClass000.A0X("Invalid type for capability, no matching wrapper class found");
                            }
                        } else {
                            continue;
                        }
                    } catch (IllegalAccessException e) {
                        ALog.A01(Group.class, "error reading CapabilityType constant", e, new Object[0]);
                    }
                }
            }
            IdAnonymizer.A00(this.mId);
            synchronized (this.mLock) {
                try {
                    if (this.mGroup != null) {
                        this.mUsers.clear();
                        this.mOwners.clear();
                    }
                    A00(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.1
                        @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                        public final void A3Z(IGroup iGroup2) {
                            for (User user : iGroup2.A3I()) {
                                Group.this.mUsers.add(Group.this.mGroupManager.mUserManager.A00(user.id));
                            }
                        }
                    }, this);
                    A00(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.2
                        @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                        public final void A3Z(IGroup iGroup2) {
                            for (User user : iGroup2.A2i()) {
                                Group.this.mOwners.add(Group.this.mGroupManager.mUserManager.A00(user.id));
                            }
                        }
                    }, this);
                } catch (Throwable th) {
                }
            }
        } catch (RemoteException e2) {
            ALog.A01(Group.class, "Failed to reconnect local group to remote group.", e2, new Object[0]);
            this.mGroup = null;
        }
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] A2i() {
        return (User[]) this.mOwners.toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] A3I() {
        return (User[]) this.mUsers.toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final String getId() {
        return this.mId;
    }

    public Group(GroupManager groupManager, IGroup iGroup, String str) {
        this.mGroupManager = groupManager;
        this.mId = str;
        A02(iGroup);
    }
}
