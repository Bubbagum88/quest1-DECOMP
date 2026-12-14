package com.oculus.presence.sdk.copresence;

import android.os.RemoteException;
import androidx.annotation.Nullable;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class GroupManager extends IClientEventListener.Stub {
    public IClientManager mClientManager;
    public Set<String> mReconnectAliases;
    public Map<String, Group> mReconnectGroups;
    public UserManager mUserManager;
    public final Object mLock = C1Gd.A0e();
    public final Map<String, List<IClientEventListener>> mListeners = AnonymousClass001.A0p();
    public final List<IClientEventListener> mGlobalListeners = AnonymousClass001.A0m();
    public final Map<String, Group> mGroups = AnonymousClass001.A0p();
    public final Map<String, String> mAliases = AnonymousClass001.A0p();

    @FunctionalInterface
    public interface ClientListenerOperation {
        void doOperation(IClientEventListener iClientEventListener) throws RemoteException;
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void initialEnumerationFinished() {
        synchronized (this.mLock) {
            Map<String, Group> map = this.mReconnectGroups;
            if (map != null) {
                Iterator A13 = C1Gc.A13(map);
                while (A13.hasNext()) {
                    Group group = (Group) A13.next();
                    IdAnonymizer.get(group.getId());
                    onGroupDestroyed(group);
                }
                this.mReconnectGroups = null;
                Iterator<String> it = this.mReconnectAliases.iterator();
                while (it.hasNext()) {
                    this.mAliases.remove(AnonymousClass001.A0d(it));
                }
                this.mReconnectAliases = null;
                Iterator A0t = AnonymousClass001.A0t(this.mGroups);
                while (A0t.hasNext()) {
                    Group group2 = (Group) AnonymousClass001.A0w(A0t).getValue();
                    for (User user : group2.initialEnumerationFinished()) {
                        IdAnonymizer.get(user.id);
                        onUserLeft(group2.mGroup, user, 0);
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupAliasChangedByGroup(String str, IGroup iGroup) {
    }

    private List<IClientEventListener> getListenersForGroupId(String str) {
        ArrayList A07 = AnonymousClass002.A07(this.mGlobalListeners);
        A07.addAll(getListenersForGroupIdStrict(str));
        if (this.mGroups.get(str) != null) {
            Iterator A0t = AnonymousClass001.A0t(this.mAliases);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                String A0f = AnonymousClass001.A0f(A0w);
                if (C1Ge.A0o(A0w).equals(str)) {
                    A07.addAll(getListenersForGroupIdStrict(A0f));
                }
            }
        }
        return A07;
    }

    private List<IClientEventListener> getListenersForGroupIdStrict(String str) {
        List<IClientEventListener> list = this.mListeners.get(str);
        return list == null ? AnonymousClass001.A0m() : AnonymousClass002.A07(list);
    }

    private long tryGetRemoteUserId(User user) {
        try {
            return user.id;
        } catch (Exception e) {
            ALog.e(GroupManager.class, e, "couldn't determine id of remote user", new Object[0]);
            return -1L;
        }
    }

    public void addListener(String str, IClientEventListener iClientEventListener) {
        List<IClientEventListener> A0u = AnonymousClass001.A0u(str, this.mListeners);
        if (A0u == null) {
            A0u = AnonymousClass001.A0m();
            this.mListeners.put(str, A0u);
        }
        A0u.add(iClientEventListener);
    }

    public void connected(IClientManager iClientManager) throws RemoteException {
        synchronized (this.mLock) {
            this.mClientManager = iClientManager;
            iClientManager.addEventListener(this);
        }
    }

    public void disconnected() {
        synchronized (this.mLock) {
            IClientManager iClientManager = this.mClientManager;
            if (iClientManager != null) {
                try {
                    iClientManager.removeEventListener(this);
                } catch (RemoteException e) {
                    ALog.e(GroupManager.class, e, "Caught exception while trying to remove event listener.  Currently this is benign until a new presence service has rolled out.", new Object[0]);
                }
            }
            this.mClientManager = null;
            this.mReconnectGroups = new HashMap(this.mGroups);
            this.mReconnectAliases = new HashSet(this.mAliases.keySet());
            Iterator A13 = C1Gc.A13(this.mReconnectGroups);
            while (A13.hasNext()) {
                ((Group) A13.next()).disconnected();
            }
        }
    }

    public Group getGroup(String str) {
        return this.mGroups.getOrDefault(str, getGroupByAlias(str));
    }

    @Nullable
    public Group getGroupByAlias(String str) {
        return this.mGroups.get(this.mAliases.get(str));
    }

    public Collection<Group> getGroups() {
        return this.mGroups.values();
    }

    public UserManager getUserManager() {
        return this.mUserManager;
    }

    public void kickUser(IGroup iGroup, User user) throws RemoteException {
        this.mClientManager.kickUser(iGroup, user);
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onDestinationChanged(IGroup iGroup, @Nullable final DeeplinkTarget deeplinkTarget) {
        synchronized (this.mLock) {
            final Group localGroup = getLocalGroup(iGroup);
            if (localGroup != null) {
                localGroup.mDeeplinkTarget = deeplinkTarget;
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda8
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) {
                        iClientEventListener.onDestinationChanged(Group.this, deeplinkTarget);
                    }
                }, getListenersForGroupId(localGroup.getId()));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupAliasChanged(String str, String str2) {
        synchronized (this.mLock) {
            IdAnonymizer.get(str2);
            Set<String> set = this.mReconnectAliases;
            if (set != null) {
                set.remove(str);
            }
            String orDefault = this.mAliases.getOrDefault(str, "");
            if (!orDefault.equals(str2)) {
                final Group group = this.mGroups.get(orDefault);
                if (group != null) {
                    forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda0
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void doOperation(IClientEventListener iClientEventListener) {
                            iClientEventListener.onGroupDestroyed(Group.this);
                        }
                    }, getListenersForGroupIdStrict(str));
                }
                if ("".equals(str2)) {
                    this.mAliases.remove(str);
                } else {
                    this.mAliases.put(str, str2);
                    final Group group2 = this.mGroups.get(str2);
                    if (group2 != null) {
                        forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda1
                            @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                            public final void doOperation(IClientEventListener iClientEventListener) {
                                iClientEventListener.onGroupCreated(Group.this);
                            }
                        }, getListenersForGroupIdStrict(str));
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupCreated(IGroup iGroup) {
        synchronized (this.mLock) {
            String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (tryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupCreated failed to get group id", new Object[0]);
            } else {
                Group group = this.mGroups.get(tryGetRemoteGroupId);
                if (group == null) {
                    IdAnonymizer.get(tryGetRemoteGroupId);
                    final Group group2 = new Group(this, tryGetRemoteGroupId, iGroup);
                    this.mGroups.put(tryGetRemoteGroupId, group2);
                    forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda2
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void doOperation(IClientEventListener iClientEventListener) {
                            iClientEventListener.onGroupCreated(Group.this);
                        }
                    }, getListenersForGroupId(tryGetRemoteGroupId));
                } else {
                    IdAnonymizer.get(tryGetRemoteGroupId);
                    group.connected(iGroup);
                    Map<String, Group> map = this.mReconnectGroups;
                    if (map != null) {
                        map.remove(tryGetRemoteGroupId);
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupDestroyed(IGroup iGroup) {
        synchronized (this.mLock) {
            String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (tryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupDestroyed failed to get group id", new Object[0]);
            } else {
                final Group group = this.mGroups.get(tryGetRemoteGroupId);
                if (group != null) {
                    IdAnonymizer.get(tryGetRemoteGroupId);
                    Iterator A0t = AnonymousClass001.A0t(this.mAliases);
                    while (A0t.hasNext()) {
                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                        String A0f = AnonymousClass001.A0f(A0w);
                        if (C1Ge.A0o(A0w).equals(tryGetRemoteGroupId)) {
                            forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda3
                                @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                                public final void doOperation(IClientEventListener iClientEventListener) {
                                    iClientEventListener.onGroupDestroyed(Group.this);
                                }
                            }, getListenersForGroupIdStrict(A0f));
                        }
                    }
                    this.mGroups.remove(tryGetRemoteGroupId);
                    forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda4
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void doOperation(IClientEventListener iClientEventListener) {
                            iClientEventListener.onGroupDestroyed(Group.this);
                        }
                    }, getListenersForGroupId(tryGetRemoteGroupId));
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupOwnerModified(IGroup iGroup, final User user, final boolean z) {
        synchronized (this.mLock) {
            String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (tryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupOwnerModified failed to get group id", new Object[0]);
            } else {
                IdAnonymizer.get(tryGetRemoteGroupId);
                IdAnonymizer.get(user.id);
                final Group group = this.mGroups.get(tryGetRemoteGroupId);
                if (group != null && group.setGroupOwner(user, z)) {
                    forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda7
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void doOperation(IClientEventListener iClientEventListener) {
                            iClientEventListener.onGroupOwnerModified(Group.this, user, z);
                        }
                    }, getListenersForGroupId(tryGetRemoteGroupId));
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserJoined(IGroup iGroup, User user) {
        synchronized (this.mLock) {
            String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            long tryGetRemoteUserId = tryGetRemoteUserId(user);
            final Group localGroup = getLocalGroup(iGroup);
            IdAnonymizer.get(tryGetRemoteGroupId);
            IdAnonymizer.get(tryGetRemoteUserId);
            if (tryGetRemoteGroupId != null && tryGetRemoteUserId > 0 && localGroup != null) {
                localGroup.userAdded(user);
                final User user2 = this.mUserManager.getUser(tryGetRemoteUserId);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda5
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) {
                        iClientEventListener.onUserJoined(Group.this, user2);
                    }
                }, getListenersForGroupId(tryGetRemoteGroupId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserLeft(IGroup iGroup, User user, final int i) {
        synchronized (this.mLock) {
            String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            long tryGetRemoteUserId = tryGetRemoteUserId(user);
            final Group localGroup = getLocalGroup(iGroup);
            IdAnonymizer.get(tryGetRemoteGroupId);
            IdAnonymizer.get(tryGetRemoteUserId);
            if (tryGetRemoteGroupId != null && tryGetRemoteUserId > 0 && localGroup != null) {
                final User user2 = this.mUserManager.getUser(tryGetRemoteUserId);
                localGroup.userRemoved(user);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.GroupManager$$ExternalSyntheticLambda6
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) {
                        iClientEventListener.onUserLeft(Group.this, user2, i);
                    }
                }, getListenersForGroupId(tryGetRemoteGroupId));
            }
        }
    }

    public void removeListener(String str, IClientEventListener iClientEventListener) {
        List A0u = AnonymousClass001.A0u(str, this.mListeners);
        if (A0u != null) {
            A0u.remove(iClientEventListener);
        }
    }

    public GroupManager(UserManager userManager) {
        this.mUserManager = userManager;
    }

    private void forEachListener(ClientListenerOperation clientListenerOperation, List<IClientEventListener> list) {
        Iterator<IClientEventListener> it = list.iterator();
        while (it.hasNext()) {
            try {
                clientListenerOperation.doOperation(it.next());
            } catch (RemoteException e) {
                ALog.e(GroupManager.class, e, "error applying operation to listener", new Object[0]);
            }
        }
    }

    @Nullable
    private Group getLocalGroup(IGroup iGroup) {
        String tryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
        if (tryGetRemoteGroupId != null) {
            Group group = this.mGroups.get(tryGetRemoteGroupId);
            if (group != null) {
                return group;
            }
            ALog.w(GroupManager.class, "got update for remote groupId %s which does not exist locally.", IdAnonymizer.get(tryGetRemoteGroupId));
        }
        return null;
    }

    @Nullable
    private String tryGetRemoteGroupId(IGroup iGroup) {
        try {
            return iGroup.getId();
        } catch (RemoteException e) {
            ALog.e(GroupManager.class, e, "couldn't determine id of remote group", new Object[0]);
            return null;
        }
    }

    public void addListener(IClientEventListener iClientEventListener) {
        this.mGlobalListeners.add(iClientEventListener);
    }

    public void removeListener(IClientEventListener iClientEventListener) {
        this.mGlobalListeners.remove(iClientEventListener);
    }
}
