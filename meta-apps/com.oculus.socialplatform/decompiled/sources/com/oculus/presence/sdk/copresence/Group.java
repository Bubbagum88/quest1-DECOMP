package com.oculus.presence.sdk.copresence;

import android.os.IBinder;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.capabilities.CapabilityType;
import com.oculus.presence.sdk.capabilities.CapabilityLocalWrapperFactory;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class Group extends BaseGroupDefault {

    @Nullable
    public DeeplinkTarget mDeeplinkTarget;
    public final GroupManager mGroupManager;
    public final String mId;
    public final Set<User> mUsers = AnonymousClass001.A0q();
    public final Set<User> mOwners = AnonymousClass001.A0q();
    public Map<Long, User> mReconnectUsers = null;
    public final Object mLock = C1Gd.A0e();
    public IGroup mGroup = null;
    public final Map<Integer, ICapabilityLocalWrapper> mCapabilityWrapperMap = AnonymousClass001.A0p();
    public boolean mResetCapability = false;
    public boolean mLatchedReset = false;

    @FunctionalInterface
    public interface GroupFunction {
        void invoke(IGroup iGroup) throws RemoteException;
    }

    private void reconnectCapabilities() throws RemoteException {
        for (Field field : CapabilityType.class.getDeclaredFields()) {
            if (field.getType() == Integer.TYPE) {
                try {
                    int i = field.getInt(null);
                    if (this.mGroup.supportsCapability(i)) {
                        IBinder capability = this.mGroup.getCapability(i);
                        Map<Integer, ICapabilityLocalWrapper> map = this.mCapabilityWrapperMap;
                        Integer valueOf = Integer.valueOf(i);
                        ICapabilityLocalWrapper iCapabilityLocalWrapper = map.get(valueOf);
                        if (capability == null) {
                            if (iCapabilityLocalWrapper != null) {
                                throw AnonymousClass002.A05("Mismatch between capability support before and after reconnect!");
                            }
                        } else if (iCapabilityLocalWrapper != null) {
                            iCapabilityLocalWrapper.connect(capability);
                        } else {
                            ICapabilityLocalWrapper wrapperForCapability = CapabilityLocalWrapperFactory.getWrapperForCapability(i, capability);
                            if (wrapperForCapability != null) {
                                this.mCapabilityWrapperMap.put(valueOf, wrapperForCapability);
                            }
                        }
                    } else {
                        continue;
                    }
                } catch (IllegalAccessException e) {
                    ALog.e(Group.class, e, "error reading CapabilityType constant", new Object[0]);
                }
            }
        }
    }

    private void remoteCall(GroupFunction groupFunction) {
        synchronized (this.mLock) {
            try {
                IGroup iGroup = this.mGroup;
                if (iGroup != null) {
                    groupFunction.invoke(iGroup);
                }
            } catch (RemoteException e) {
                ALog.e(Group.class, e, "remoteCall failed for group %s, resetting mGroup.", IdAnonymizer.get(this.mId));
                this.mGroup = null;
            }
        }
    }

    public void connected(IGroup iGroup) {
        IdAnonymizer.get(this.mId);
        if (this.mGroup != null) {
            disconnected();
        }
        try {
            boolean hasResetCapability = iGroup.hasResetCapability();
            if (hasResetCapability && this.mLatchedReset) {
                IdAnonymizer.get(this.mId);
                iGroup.reset();
            }
            this.mDeeplinkTarget = iGroup.getDeeplinkTarget();
            this.mGroup = iGroup;
            this.mResetCapability = hasResetCapability;
            this.mLatchedReset = false;
            reconnectCapabilities();
            resetUsers();
        } catch (RemoteException e) {
            ALog.e(Group.class, e, "Failed to reconnect local group to remote group.", new Object[0]);
            this.mGroup = null;
        }
    }

    public void destinationChanged(@Nullable DeeplinkTarget deeplinkTarget) {
        this.mDeeplinkTarget = deeplinkTarget;
    }

    public void disconnected() {
        IdAnonymizer.get(this.mId);
        Iterator A13 = C1Gc.A13(this.mCapabilityWrapperMap);
        while (A13.hasNext()) {
            ((ICapabilityLocalWrapper) A13.next()).disconnect();
        }
        this.mReconnectUsers = AnonymousClass001.A0p();
        for (User user : this.mUsers) {
            this.mReconnectUsers.put(Long.valueOf(user.id), user);
        }
        this.mGroup = null;
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public IBinder getCapability(int i) {
        return this.mCapabilityWrapperMap.get(Integer.valueOf(i));
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    @Nullable
    public DeeplinkTarget getDeeplinkTarget() {
        return this.mDeeplinkTarget;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public String getId() {
        return this.mId;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getOwners() {
        return (User[]) this.mOwners.toArray(new User[0]);
    }

    public IGroup getRemoteGroup() {
        return this.mGroup;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getUsers() {
        return (User[]) this.mUsers.toArray(new User[0]);
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public boolean hasResetCapability() {
        return this.mResetCapability;
    }

    public List<User> initialEnumerationFinished() {
        IdAnonymizer.get(this.mId);
        ArrayList A0m = AnonymousClass001.A0m();
        Map<Long, User> map = this.mReconnectUsers;
        if (map != null) {
            Iterator A13 = C1Gc.A13(map);
            while (A13.hasNext()) {
                Object next = A13.next();
                A0m.add(next);
                this.mUsers.remove(next);
                this.mOwners.remove(next);
            }
            this.mReconnectUsers = null;
        }
        return A0m;
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public void reset() throws RemoteException {
        if (this.mResetCapability) {
            IGroup iGroup = this.mGroup;
            if (iGroup == null) {
                this.mLatchedReset = true;
            } else {
                iGroup.reset();
            }
        }
    }

    public void resetUsers() {
        IdAnonymizer.get(this.mId);
        synchronized (this.mLock) {
            if (this.mGroup != null) {
                this.mUsers.clear();
                this.mOwners.clear();
            }
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.1
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getUsers()) {
                        Group.this.mUsers.add(Group.this.mGroupManager.mUserManager.getUser(user.id));
                    }
                }
            });
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.2
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getOwners()) {
                        Group.this.mOwners.add(Group.this.mGroupManager.mUserManager.getUser(user.id));
                    }
                }
            });
        }
    }

    public boolean setGroupOwner(User user, boolean z) {
        Set<User> set = this.mOwners;
        return z ? set.add(user) : set.remove(user);
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public boolean supportsCapability(int i) {
        return this.mCapabilityWrapperMap.containsKey(Integer.valueOf(i));
    }

    public void userAdded(final User user) {
        IdAnonymizer.get(this.mId);
        IdAnonymizer.get(user.id);
        remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.3
            @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
            public void invoke(IGroup iGroup) throws RemoteException {
                Map<Long, User> map = Group.this.mReconnectUsers;
                if (map == null || map.get(Long.valueOf(user.id)) == null) {
                    Group.this.mUsers.add(Group.this.mGroupManager.mUserManager.getUser(user.id));
                }
                Map<Long, User> map2 = Group.this.mReconnectUsers;
                if (map2 != null) {
                    map2.remove(Long.valueOf(user.id));
                }
            }
        });
    }

    public void userRemoved(final User user) {
        IdAnonymizer.get(this.mId);
        IdAnonymizer.get(user.id);
        remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.4
            @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
            public void invoke(IGroup iGroup) throws RemoteException {
                User user2 = Group.this.mGroupManager.mUserManager.getUser(user.id);
                Group.this.mUsers.remove(user2);
                Group.this.mOwners.remove(user2);
                Map<Long, User> map = Group.this.mReconnectUsers;
                if (map != null) {
                    map.remove(Long.valueOf(user.id));
                }
            }
        });
    }

    public Group(GroupManager groupManager, String str, IGroup iGroup) {
        this.mGroupManager = groupManager;
        this.mId = str;
        connected(iGroup);
    }
}
