package com.oculus.presence.sdk.copresence;

import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.capabilities.CapabilityType;
import com.oculus.presence.sdk.capabilities.CapabilityLocalWrapperFactory;
import com.oculus.presence.sdk.capabilities.ICapabilityLocalWrapper;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import java.lang.reflect.Field;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;

/* loaded from: classes.dex */
public class Group extends BaseGroupDefault {
    DeeplinkTarget mDeeplinkTarget;
    final GroupManager mGroupManager;
    final String mId;
    final Set<User> mUsers = new HashSet();
    final Set<User> mOwners = new HashSet();
    Map<Long, User> mReconnectUsers = null;
    private final Object mLock = new Object();
    IGroup mGroup = null;
    private final Map<Integer, ICapabilityLocalWrapper> mCapabilityWrapperMap = new HashMap();
    private boolean mResetCapability = false;
    private boolean mLatchedReset = false;

    @FunctionalInterface
    interface GroupFunction {
        void invoke(IGroup iGroup) throws RemoteException;
    }

    Group(GroupManager groupManager, String str, IGroup iGroup) throws IllegalAccessException, JSONException, IllegalArgumentException {
        this.mGroupManager = groupManager;
        this.mId = str;
        connected(iGroup);
    }

    final void connected(IGroup iGroup) throws IllegalAccessException, JSONException, IllegalArgumentException {
        ALog.i(Group.class, "group %s connected", IdAnonymizer.get(this.mId));
        if (this.mGroup != null) {
            ALog.i(Group.class, "was connected to an old group, reconnecting to new group", new Object[0]);
            disconnected();
        }
        try {
            boolean zHasResetCapability = iGroup.hasResetCapability();
            if (zHasResetCapability && this.mLatchedReset) {
                ALog.i(Group.class, "group %s issuing reset", IdAnonymizer.get(this.mId));
                iGroup.reset();
            }
            this.mDeeplinkTarget = iGroup.getDeeplinkTarget();
            this.mGroup = iGroup;
            this.mResetCapability = zHasResetCapability;
            this.mLatchedReset = false;
            reconnectCapabilities();
            resetUsers();
        } catch (RemoteException e) {
            ALog.e(Group.class, e, "Failed to reconnect local group to remote group.", new Object[0]);
            this.mGroup = null;
        }
    }

    final void disconnected() {
        ALog.i(Group.class, "group %s group disconnected", IdAnonymizer.get(this.mId));
        Iterator<ICapabilityLocalWrapper> it = this.mCapabilityWrapperMap.values().iterator();
        while (it.hasNext()) {
            it.next().disconnect();
        }
        this.mReconnectUsers = new HashMap();
        for (User user : this.mUsers) {
            this.mReconnectUsers.put(Long.valueOf(user.id), user);
        }
        this.mGroup = null;
    }

    private void resetUsers() {
        ALog.i(Group.class, "group %s resetUsers", IdAnonymizer.get(this.mId));
        synchronized (this.mLock) {
            if (this.mGroup != null) {
                this.mUsers.clear();
                this.mOwners.clear();
            }
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.1
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public final void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getUsers()) {
                        Group.this.mUsers.add(Group.this.mGroupManager.mUserManager.getUser(user.id));
                    }
                }
            });
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.2
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public final void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getOwners()) {
                        Group.this.mOwners.add(Group.this.mGroupManager.mUserManager.getUser(user.id));
                    }
                }
            });
        }
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final String getId() {
        return this.mId;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] getUsers() {
        return (User[]) this.mUsers.toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public final User[] getOwners() {
        return (User[]) this.mOwners.toArray(new User[0]);
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public final boolean supportsCapability(int i) {
        return this.mCapabilityWrapperMap.containsKey(Integer.valueOf(i));
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public final IBinder getCapability(int i) {
        return this.mCapabilityWrapperMap.get(Integer.valueOf(i));
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public final DeeplinkTarget getDeeplinkTarget() {
        return this.mDeeplinkTarget;
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public final boolean hasResetCapability() {
        return this.mResetCapability;
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public final void reset() throws RemoteException {
        if (this.mResetCapability) {
            IGroup iGroup = this.mGroup;
            if (iGroup == null) {
                this.mLatchedReset = true;
            } else {
                iGroup.reset();
            }
        }
    }

    void remoteCall(GroupFunction groupFunction) {
        synchronized (this.mLock) {
            try {
            } catch (RemoteException e) {
                ALog.e(Group.class, e, "remoteCall failed for group %s, resetting mGroup.", IdAnonymizer.get(this.mId));
                this.mGroup = null;
            }
            if (this.mGroup != null) {
                groupFunction.invoke(this.mGroup);
            }
        }
    }

    private void reconnectCapabilities() throws IllegalAccessException, JSONException, RemoteException, IllegalArgumentException {
        for (Field field : CapabilityType.class.getDeclaredFields()) {
            if (field.getType() == Integer.TYPE) {
                try {
                    int i = field.getInt(null);
                    if (this.mGroup.supportsCapability(i)) {
                        IBinder capability = this.mGroup.getCapability(i);
                        ICapabilityLocalWrapper iCapabilityLocalWrapper = this.mCapabilityWrapperMap.get(Integer.valueOf(i));
                        if (capability == null) {
                            if (iCapabilityLocalWrapper != null) {
                                throw new RuntimeException("Mismatch between capability support before and after reconnect!");
                            }
                        } else if (iCapabilityLocalWrapper != null) {
                            iCapabilityLocalWrapper.connect(capability);
                        } else {
                            ICapabilityLocalWrapper wrapperForCapability = CapabilityLocalWrapperFactory.getWrapperForCapability(i, capability);
                            if (wrapperForCapability != null) {
                                this.mCapabilityWrapperMap.put(Integer.valueOf(i), wrapperForCapability);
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
}
