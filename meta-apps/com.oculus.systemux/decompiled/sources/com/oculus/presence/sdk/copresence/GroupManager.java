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
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
class GroupManager extends IClientEventListener.Stub {
    private IClientManager mClientManager;
    private Set<String> mReconnectAliases;
    private Map<String, Group> mReconnectGroups;
    private UserManager mUserManager;
    private final Object mLock = new Object();
    private final Map<String, List<IClientEventListener>> mListeners = new HashMap();
    private final List<IClientEventListener> mGlobalListeners = new ArrayList();
    private final Map<String, Group> mGroups = new HashMap();
    private final Map<String, String> mAliases = new HashMap();

    /* JADX INFO: Access modifiers changed from: private */
    @FunctionalInterface
    interface ClientListenerOperation {
        void doOperation(IClientEventListener iClientEventListener) throws RemoteException;
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupAliasChangedByGroup(String str, IGroup iGroup) {
    }

    public GroupManager(UserManager userManager) {
        this.mUserManager = userManager;
    }

    public void connected(IClientManager iClientManager) throws RemoteException {
        ALog.i(GroupManager.class, "onConnected", new Object[0]);
        synchronized (this.mLock) {
            this.mClientManager = iClientManager;
            this.mClientManager.addEventListener(this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0048 A[Catch: all -> 0x0054, LOOP:0: B:11:0x0042->B:13:0x0048, LOOP_END, TryCatch #0 {, blocks: (B:4:0x000d, B:6:0x0011, B:10:0x001f, B:11:0x0042, B:13:0x0048, B:14:0x0052, B:9:0x0018), top: B:21:0x000d, inners: #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void disconnected() {
        /*
            r5 = this;
            java.lang.Class<com.oculus.presence.sdk.copresence.GroupManager> r0 = com.oculus.presence.sdk.copresence.GroupManager.class
            r1 = 0
            java.lang.Object[] r2 = new java.lang.Object[r1]
            java.lang.String r3 = "disconnected"
            com.oculus.presence.ALog.i(r0, r3, r2)
            java.lang.Object r2 = r5.mLock
            monitor-enter(r2)
            com.oculus.presence.stable.grouping.IClientManager r3 = r5.mClientManager     // Catch: java.lang.Throwable -> L54
            if (r3 == 0) goto L1f
            com.oculus.presence.stable.grouping.IClientManager r3 = r5.mClientManager     // Catch: android.os.RemoteException -> L17 java.lang.Throwable -> L54
            r3.removeEventListener(r5)     // Catch: android.os.RemoteException -> L17 java.lang.Throwable -> L54
            goto L1f
        L17:
            r3 = move-exception
            java.lang.String r4 = "Caught exception while trying to remove event listener.  Currently this is benign until a new presence service has rolled out."
            java.lang.Object[] r1 = new java.lang.Object[r1]     // Catch: java.lang.Throwable -> L54
            com.oculus.presence.ALog.e(r0, r3, r4, r1)     // Catch: java.lang.Throwable -> L54
        L1f:
            r0 = 0
            r5.mClientManager = r0     // Catch: java.lang.Throwable -> L54
            java.util.HashMap r0 = new java.util.HashMap     // Catch: java.lang.Throwable -> L54
            java.util.Map<java.lang.String, com.oculus.presence.sdk.copresence.Group> r1 = r5.mGroups     // Catch: java.lang.Throwable -> L54
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L54
            r5.mReconnectGroups = r0     // Catch: java.lang.Throwable -> L54
            java.util.HashSet r0 = new java.util.HashSet     // Catch: java.lang.Throwable -> L54
            java.util.Map<java.lang.String, java.lang.String> r1 = r5.mAliases     // Catch: java.lang.Throwable -> L54
            java.util.Set r1 = r1.keySet()     // Catch: java.lang.Throwable -> L54
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L54
            r5.mReconnectAliases = r0     // Catch: java.lang.Throwable -> L54
            java.util.Map<java.lang.String, com.oculus.presence.sdk.copresence.Group> r0 = r5.mReconnectGroups     // Catch: java.lang.Throwable -> L54
            java.util.Collection r0 = r0.values()     // Catch: java.lang.Throwable -> L54
            java.util.Iterator r0 = r0.iterator()     // Catch: java.lang.Throwable -> L54
        L42:
            boolean r1 = r0.hasNext()     // Catch: java.lang.Throwable -> L54
            if (r1 == 0) goto L52
            java.lang.Object r1 = r0.next()     // Catch: java.lang.Throwable -> L54
            com.oculus.presence.sdk.copresence.Group r1 = (com.oculus.presence.sdk.copresence.Group) r1     // Catch: java.lang.Throwable -> L54
            r1.disconnected()     // Catch: java.lang.Throwable -> L54
            goto L42
        L52:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L54
            return
        L54:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L54
            goto L58
        L57:
            throw r0
        L58:
            goto L57
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.sdk.copresence.GroupManager.disconnected():void");
    }

    public void kickUser(IGroup iGroup, User user) throws RemoteException {
        this.mClientManager.kickUser(iGroup, user);
    }

    void addListener(String str, IClientEventListener iClientEventListener) {
        ALog.i(GroupManager.class, "addListener for id %s", str);
        List<IClientEventListener> arrayList = this.mListeners.get(str);
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            this.mListeners.put(str, arrayList);
        }
        arrayList.add(iClientEventListener);
    }

    void addListener(IClientEventListener iClientEventListener) {
        ALog.i(GroupManager.class, "addListener with no id", new Object[0]);
        this.mGlobalListeners.add(iClientEventListener);
    }

    void removeListener(String str, IClientEventListener iClientEventListener) {
        ALog.i(GroupManager.class, "removeListener with id %s", str);
        List<IClientEventListener> list = this.mListeners.get(str);
        if (list == null) {
            return;
        }
        list.remove(iClientEventListener);
    }

    void removeListener(IClientEventListener iClientEventListener) {
        ALog.i(GroupManager.class, "removeListener with no id", new Object[0]);
        this.mGlobalListeners.remove(iClientEventListener);
    }

    public Collection<Group> getGroups() {
        return this.mGroups.values();
    }

    public Group getGroup(String str) {
        return this.mGroups.getOrDefault(str, getGroupByAlias(str));
    }

    @Nullable
    public Group getGroupByAlias(String str) {
        return this.mGroups.get(this.mAliases.get(str));
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupCreated(IGroup iGroup) {
        synchronized (this.mLock) {
            String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (strTryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupCreated failed to get group id", new Object[0]);
                return;
            }
            Group group = this.mGroups.get(strTryGetRemoteGroupId);
            if (group == null) {
                ALog.i(GroupManager.class, "onGroupCreated new local groupId %s", IdAnonymizer.get(strTryGetRemoteGroupId));
                final Group group2 = new Group(this, strTryGetRemoteGroupId, iGroup);
                this.mGroups.put(strTryGetRemoteGroupId, group2);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$XaR1jDeP9uboMrlOoUQj3AzpHXo
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onGroupCreated(group2);
                    }
                }, getListenersForGroupId(strTryGetRemoteGroupId));
            } else {
                ALog.i(GroupManager.class, "onGroupCreated localGroup recconnected groupId %s", IdAnonymizer.get(strTryGetRemoteGroupId));
                group.connected(iGroup);
                if (this.mReconnectGroups != null) {
                    this.mReconnectGroups.remove(strTryGetRemoteGroupId);
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupDestroyed(IGroup iGroup) {
        synchronized (this.mLock) {
            String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (strTryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupDestroyed failed to get group id", new Object[0]);
                return;
            }
            final Group group = this.mGroups.get(strTryGetRemoteGroupId);
            if (group != null) {
                ALog.i(GroupManager.class, "onGroupDestroyed groupId %s", IdAnonymizer.get(strTryGetRemoteGroupId));
                for (Map.Entry<String, String> entry : this.mAliases.entrySet()) {
                    String key = entry.getKey();
                    if (entry.getValue().equals(strTryGetRemoteGroupId)) {
                        forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$AdnbgUJv9E6mfaW_O5HlqkOhWi4
                            @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                            public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                                iClientEventListener.onGroupDestroyed(group);
                            }
                        }, getListenersForGroupIdStrict(key));
                    }
                }
                this.mGroups.remove(strTryGetRemoteGroupId);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$pZoMSV_cuW3NTWxUdamuApf8x14
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onGroupDestroyed(group);
                    }
                }, getListenersForGroupId(strTryGetRemoteGroupId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupAliasChanged(String str, String str2) {
        synchronized (this.mLock) {
            ALog.i(GroupManager.class, "onGroupAliasChanged alias %s  target groupId %s", str, IdAnonymizer.get(str2));
            if (this.mReconnectAliases != null) {
                this.mReconnectAliases.remove(str);
            }
            String orDefault = this.mAliases.getOrDefault(str, "");
            if (orDefault.equals(str2)) {
                return;
            }
            final Group group = this.mGroups.get(orDefault);
            if (group != null) {
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$Kfc4SfNcElR6vkJEsk09jvIJrn4
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onGroupDestroyed(group);
                    }
                }, getListenersForGroupIdStrict(str));
            }
            if ("".equals(str2)) {
                this.mAliases.remove(str);
            } else {
                this.mAliases.put(str, str2);
                final Group group2 = this.mGroups.get(str2);
                if (group2 != null) {
                    forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$miUpW5JOq8wGwEJcGJjrZ1aKe20
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                            iClientEventListener.onGroupCreated(group2);
                        }
                    }, getListenersForGroupIdStrict(str));
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onGroupOwnerModified(IGroup iGroup, final User user, final boolean z) {
        synchronized (this.mLock) {
            String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            if (strTryGetRemoteGroupId == null) {
                ALog.e(GroupManager.class, "onGroupOwnerModified failed to get group id", new Object[0]);
                return;
            }
            ALog.i(GroupManager.class, "groupId %s userId %s owner? %b", IdAnonymizer.get(strTryGetRemoteGroupId), IdAnonymizer.get(user.id), Boolean.valueOf(z));
            final Group group = this.mGroups.get(strTryGetRemoteGroupId);
            if (group != null && group.setGroupOwner(user, z)) {
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$WWbfo7TiRTd_CCtC0Y5DpdgUDhg
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onGroupOwnerModified(group, user, z);
                    }
                }, getListenersForGroupId(strTryGetRemoteGroupId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserJoined(IGroup iGroup, User user) {
        synchronized (this.mLock) {
            String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            long jTryGetRemoteUserId = tryGetRemoteUserId(user);
            final Group localGroup = getLocalGroup(iGroup);
            ALog.i(GroupManager.class, "onUserJoined groupId %s userId %s", IdAnonymizer.get(strTryGetRemoteGroupId), IdAnonymizer.get(jTryGetRemoteUserId));
            if (strTryGetRemoteGroupId != null && jTryGetRemoteUserId > 0 && localGroup != null) {
                localGroup.userAdded(user);
                final User user2 = getUserManager().getUser(jTryGetRemoteUserId);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$nfEKNqwfw0xM2wE7QgF5Y0-ZeVg
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onUserJoined(localGroup, user2);
                    }
                }, getListenersForGroupId(strTryGetRemoteGroupId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onUserLeft(IGroup iGroup, User user, final int i) {
        synchronized (this.mLock) {
            String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
            long jTryGetRemoteUserId = tryGetRemoteUserId(user);
            final Group localGroup = getLocalGroup(iGroup);
            ALog.i(GroupManager.class, "onUserLeft groupId %s userId %s", IdAnonymizer.get(strTryGetRemoteGroupId), IdAnonymizer.get(jTryGetRemoteUserId));
            if (strTryGetRemoteGroupId != null && jTryGetRemoteUserId > 0 && localGroup != null) {
                final User user2 = getUserManager().getUser(jTryGetRemoteUserId);
                localGroup.userRemoved(user);
                forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$usI0jSJDAUdFSKFRuvNYloSeoAw
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                        iClientEventListener.onUserLeft(localGroup, user2, i);
                    }
                }, getListenersForGroupId(strTryGetRemoteGroupId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void onDestinationChanged(IGroup iGroup, @Nullable final DeeplinkTarget deeplinkTarget) {
        synchronized (this.mLock) {
            final Group localGroup = getLocalGroup(iGroup);
            if (localGroup == null) {
                return;
            }
            localGroup.destinationChanged(deeplinkTarget);
            forEachListener(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$mfq6bbgsLHzSXHsGss2x_r8xXIc
                @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                public final void doOperation(IClientEventListener iClientEventListener) throws RemoteException {
                    iClientEventListener.onDestinationChanged(localGroup, deeplinkTarget);
                }
            }, getListenersForGroupId(localGroup.getId()));
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public void initialEnumerationFinished() {
        ALog.i(GroupManager.class, "initialEnumerationFinished", new Object[0]);
        synchronized (this.mLock) {
            if (this.mReconnectGroups == null) {
                ALog.i(GroupManager.class, "no reconnect groups", new Object[0]);
                return;
            }
            for (Group group : this.mReconnectGroups.values()) {
                ALog.i(GroupManager.class, "Calling onGroupDestroyed for outstanding groupId %s", IdAnonymizer.get(group.getId()));
                onGroupDestroyed(group);
            }
            this.mReconnectGroups = null;
            for (String str : this.mReconnectAliases) {
                ALog.i(GroupManager.class, "Removing stale alias %s", str);
                this.mAliases.remove(str);
            }
            this.mReconnectAliases = null;
            Iterator<Map.Entry<String, Group>> it = this.mGroups.entrySet().iterator();
            while (it.hasNext()) {
                Group value = it.next().getValue();
                for (User user : value.initialEnumerationFinished()) {
                    ALog.i(GroupManager.class, "Removing user %s", IdAnonymizer.get(user.id));
                    onUserLeft(value.getRemoteGroup(), user, 0);
                }
            }
        }
    }

    UserManager getUserManager() {
        return this.mUserManager;
    }

    @Nullable
    private Group getLocalGroup(IGroup iGroup) {
        String strTryGetRemoteGroupId = tryGetRemoteGroupId(iGroup);
        if (strTryGetRemoteGroupId == null) {
            return null;
        }
        Group group = this.mGroups.get(strTryGetRemoteGroupId);
        if (group != null) {
            return group;
        }
        ALog.w(GroupManager.class, "got update for remote groupId %s which does not exist locally.", IdAnonymizer.get(strTryGetRemoteGroupId));
        return null;
    }

    private List<IClientEventListener> getListenersForGroupId(String str) {
        ArrayList arrayList = new ArrayList(this.mGlobalListeners);
        arrayList.addAll(getListenersForGroupIdStrict(str));
        if (this.mGroups.get(str) != null) {
            for (Map.Entry<String, String> entry : this.mAliases.entrySet()) {
                String key = entry.getKey();
                if (entry.getValue().equals(str)) {
                    arrayList.addAll(getListenersForGroupIdStrict(key));
                }
            }
        }
        return arrayList;
    }

    private List<IClientEventListener> getListenersForGroupIdStrict(String str) {
        List<IClientEventListener> list = this.mListeners.get(str);
        if (list == null) {
            return new ArrayList();
        }
        return new ArrayList(list);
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

    private long tryGetRemoteUserId(User user) {
        try {
            return user.id;
        } catch (Exception e) {
            ALog.e(GroupManager.class, e, "couldn't determine id of remote user", new Object[0]);
            return -1L;
        }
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
}
