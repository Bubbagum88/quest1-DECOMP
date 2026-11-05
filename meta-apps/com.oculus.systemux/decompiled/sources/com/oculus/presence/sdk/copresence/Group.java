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
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class Group extends BaseGroupDefault {

    @Nullable
    private DeeplinkTarget mDeeplinkTarget;
    private final GroupManager mGroupManager;
    private final String mId;
    private final Set<User> mUsers = new HashSet();
    private final Set<User> mOwners = new HashSet();
    private Map<Long, User> mReconnectUsers = null;
    private final Object mLock = new Object();
    private IGroup mGroup = null;
    private final Map<Integer, ICapabilityLocalWrapper> mCapabilityWrapperMap = new HashMap();
    private boolean mResetCapability = false;
    private boolean mLatchedReset = false;

    @FunctionalInterface
    private interface GroupFunction {
        void invoke(IGroup iGroup) throws RemoteException;
    }

    Group(GroupManager groupManager, String str, IGroup iGroup) throws IllegalAccessException, IllegalArgumentException {
        this.mGroupManager = groupManager;
        this.mId = str;
        connected(iGroup);
    }

    void connected(IGroup iGroup) throws IllegalAccessException, IllegalArgumentException {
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

    void disconnected() {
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

    List<User> initialEnumerationFinished() {
        ALog.i(Group.class, "group %s initialEnumerationFinished", IdAnonymizer.get(this.mId));
        ArrayList arrayList = new ArrayList();
        Map<Long, User> map = this.mReconnectUsers;
        if (map != null) {
            for (User user : map.values()) {
                arrayList.add(user);
                this.mUsers.remove(user);
                this.mOwners.remove(user);
            }
            this.mReconnectUsers = null;
        }
        return arrayList;
    }

    void resetUsers() {
        ALog.i(Group.class, "group %s resetUsers", IdAnonymizer.get(this.mId));
        synchronized (this.mLock) {
            if (this.mGroup != null) {
                this.mUsers.clear();
                this.mOwners.clear();
            }
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.1
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getUsers()) {
                        Group.this.mUsers.add(Group.this.mGroupManager.getUserManager().getUser(user.id));
                    }
                }
            });
            remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.2
                @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                public void invoke(IGroup iGroup) throws RemoteException {
                    for (User user : iGroup.getOwners()) {
                        Group.this.mOwners.add(Group.this.mGroupManager.getUserManager().getUser(user.id));
                    }
                }
            });
        }
    }

    void userAdded(final User user) {
        ALog.i(Group.class, "group %s userAdded %s", IdAnonymizer.get(this.mId), IdAnonymizer.get(user.id));
        remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.3
            @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
            public void invoke(IGroup iGroup) throws RemoteException {
                if (Group.this.mReconnectUsers == null || Group.this.mReconnectUsers.get(Long.valueOf(user.id)) == null) {
                    Group.this.mUsers.add(Group.this.mGroupManager.getUserManager().getUser(user.id));
                }
                if (Group.this.mReconnectUsers != null) {
                    Group.this.mReconnectUsers.remove(Long.valueOf(user.id));
                }
            }
        });
    }

    void userRemoved(final User user) {
        ALog.i(Group.class, "group %s userRemoved %s", IdAnonymizer.get(this.mId), IdAnonymizer.get(user.id));
        remoteCall(new GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.4
            @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
            public void invoke(IGroup iGroup) throws RemoteException {
                User user2 = Group.this.mGroupManager.getUserManager().getUser(user.id);
                Group.this.mUsers.remove(user2);
                Group.this.mOwners.remove(user2);
                if (Group.this.mReconnectUsers != null) {
                    Group.this.mReconnectUsers.remove(Long.valueOf(user.id));
                }
            }
        });
    }

    void destinationChanged(@Nullable DeeplinkTarget deeplinkTarget) {
        this.mDeeplinkTarget = deeplinkTarget;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public String getId() {
        return this.mId;
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getUsers() {
        return (User[]) this.mUsers.toArray(new User[0]);
    }

    @Override // com.oculus.presence.stable.grouping.IGroup
    public User[] getOwners() {
        return (User[]) this.mOwners.toArray(new User[0]);
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public boolean supportsCapability(int i) {
        return this.mCapabilityWrapperMap.containsKey(Integer.valueOf(i));
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public IBinder getCapability(int i) {
        return this.mCapabilityWrapperMap.get(Integer.valueOf(i));
    }

    public IGroup getRemoteGroup() {
        return this.mGroup;
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    @Nullable
    public DeeplinkTarget getDeeplinkTarget() {
        return this.mDeeplinkTarget;
    }

    public boolean setGroupOwner(User user, boolean z) {
        if (z) {
            return this.mOwners.add(user);
        }
        return this.mOwners.remove(user);
    }

    @Override // com.oculus.presence.sdk.copresence.BaseGroupDefault, com.oculus.presence.stable.grouping.IGroup
    public boolean hasResetCapability() {
        return this.mResetCapability;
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

    private void remoteCall(GroupFunction groupFunction) {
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

    private void reconnectCapabilities() throws IllegalAccessException, RemoteException, IllegalArgumentException {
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
