package com.oculus.presence.sdk.copresence;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.sdk.copresence.Group;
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

/* loaded from: classes2.dex */
public class GroupManager extends IClientEventListener.Stub {
    public IClientManager mClientManager;
    public Set mReconnectAliases;
    public Map mReconnectGroups;
    public UserManager mUserManager;
    public final Object mLock = AnonymousClass002.A0j();
    public final Map mListeners = AnonymousClass001.A11();
    public final List mGlobalListeners = AnonymousClass000.A0v();
    public final Map mGroups = AnonymousClass001.A11();
    public final Map mAliases = AnonymousClass001.A11();

    public interface ClientListenerOperation {
        void A1i(IClientEventListener iClientEventListener);
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A3U() {
        synchronized (this.mLock) {
            Map map = this.mReconnectGroups;
            if (map != null) {
                Iterator A0v = C02000zV.A0v(map);
                while (A0v.hasNext()) {
                    Group group = (Group) A0v.next();
                    IdAnonymizer.A00(group.mId);
                    A4C(group);
                }
                this.mReconnectGroups = null;
                Iterator it = this.mReconnectAliases.iterator();
                while (it.hasNext()) {
                    this.mAliases.remove(AnonymousClass001.A0y(it));
                }
                this.mReconnectAliases = null;
                Iterator A12 = AnonymousClass000.A12(this.mGroups);
                while (A12.hasNext()) {
                    Group group2 = (Group) AnonymousClass000.A17(A12).getValue();
                    IdAnonymizer.A00(group2.mId);
                    ArrayList<User> A0v2 = AnonymousClass000.A0v();
                    Map map2 = group2.mReconnectUsers;
                    if (map2 != null) {
                        Iterator A0v3 = C02000zV.A0v(map2);
                        while (A0v3.hasNext()) {
                            Object next = A0v3.next();
                            A0v2.add(next);
                            group2.mUsers.remove(next);
                            group2.mOwners.remove(next);
                        }
                        group2.mReconnectUsers = null;
                    }
                    for (User user : A0v2) {
                        IdAnonymizer.A00(Long.toString(user.id));
                        A4k(group2.mGroup, user, 0);
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A49(String str, IGroup iGroup) {
    }

    private List A02(String str) {
        ArrayList arrayList = new ArrayList(this.mGlobalListeners);
        arrayList.addAll(A03(str));
        if (this.mGroups.get(str) != null) {
            Iterator A12 = AnonymousClass000.A12(this.mAliases);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                String A0T = AnonymousClass003.A0T(A17);
                if (((String) A17.getValue()).equals(str)) {
                    arrayList.addAll(A03(A0T));
                }
            }
        }
        return arrayList;
    }

    private List A03(String str) {
        Collection collection = (Collection) this.mListeners.get(str);
        return collection == null ? AnonymousClass000.A0v() : new ArrayList(collection);
    }

    public final void A05() {
        synchronized (this.mLock) {
            IClientManager iClientManager = this.mClientManager;
            if (iClientManager != null) {
                try {
                    iClientManager.A5J(this);
                } catch (RemoteException e) {
                    ALog.A01(GroupManager.class, "Caught exception while trying to remove event listener.  Currently this is benign until a new presence service has rolled out.", e, new Object[0]);
                }
            }
            this.mClientManager = null;
            this.mReconnectGroups = new HashMap(this.mGroups);
            this.mReconnectAliases = new HashSet(this.mAliases.keySet());
            Iterator A0v = C02000zV.A0v(this.mReconnectGroups);
            while (A0v.hasNext()) {
                ((Group) A0v.next()).A01();
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A42(IGroup iGroup, final DeeplinkTarget deeplinkTarget) {
        synchronized (this.mLock) {
            final Group A00 = A00(iGroup);
            if (A00 != null) {
                A00.mDeeplinkTarget = deeplinkTarget;
                A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$mfq6bbgsLHzSXHsGss2x_r8xXIc
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void A1i(IClientEventListener iClientEventListener) {
                        iClientEventListener.A42(Group.this, deeplinkTarget);
                    }
                }, A02(A00.mId));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A48(String str, String str2) {
        synchronized (this.mLock) {
            IdAnonymizer.A00(str2);
            Set set = this.mReconnectAliases;
            if (set != null) {
                set.remove(str);
            }
            String str3 = (String) this.mAliases.getOrDefault(str, "");
            if (!str3.equals(str2)) {
                final Group group = (Group) this.mGroups.get(str3);
                if (group != null) {
                    A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$Kfc4SfNcElR6vkJEsk09jvIJrn4
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void A1i(IClientEventListener iClientEventListener) {
                            iClientEventListener.A4C(Group.this);
                        }
                    }, A03(str));
                }
                if ("".equals(str2)) {
                    this.mAliases.remove(str);
                } else {
                    this.mAliases.put(str, str2);
                    final Group group2 = (Group) this.mGroups.get(str2);
                    if (group2 != null) {
                        A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$miUpW5JOq8wGwEJcGJjrZ1aKe20
                            @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                            public final void A1i(IClientEventListener iClientEventListener) {
                                iClientEventListener.A4A(Group.this);
                            }
                        }, A03(str));
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A4A(IGroup iGroup) {
        synchronized (this.mLock) {
            String A01 = A01(iGroup);
            if (A01 == null) {
                ALog.A02(GroupManager.class, "onGroupCreated failed to get group id", new Object[0]);
            } else {
                Group group = (Group) this.mGroups.get(A01);
                if (group == null) {
                    IdAnonymizer.A00(A01);
                    final Group group2 = new Group(this, iGroup, A01);
                    this.mGroups.put(A01, group2);
                    A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$XaR1jDeP9uboMrlOoUQj3AzpHXo
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void A1i(IClientEventListener iClientEventListener) {
                            iClientEventListener.A4A(Group.this);
                        }
                    }, A02(A01));
                } else {
                    IdAnonymizer.A00(A01);
                    group.A02(iGroup);
                    Map map = this.mReconnectGroups;
                    if (map != null) {
                        map.remove(A01);
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A4C(IGroup iGroup) {
        synchronized (this.mLock) {
            String A01 = A01(iGroup);
            if (A01 == null) {
                ALog.A02(GroupManager.class, "onGroupDestroyed failed to get group id", new Object[0]);
            } else {
                final Group group = (Group) this.mGroups.get(A01);
                if (group != null) {
                    IdAnonymizer.A00(A01);
                    Iterator A12 = AnonymousClass000.A12(this.mAliases);
                    while (A12.hasNext()) {
                        Map.Entry A17 = AnonymousClass000.A17(A12);
                        String A0T = AnonymousClass003.A0T(A17);
                        if (((String) A17.getValue()).equals(A01)) {
                            A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$AdnbgUJv9E6mfaW_O5HlqkOhWi4
                                @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                                public final void A1i(IClientEventListener iClientEventListener) {
                                    iClientEventListener.A4C(Group.this);
                                }
                            }, A03(A0T));
                        }
                    }
                    this.mGroups.remove(A01);
                    A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$pZoMSV_cuW3NTWxUdamuApf8x14
                        @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                        public final void A1i(IClientEventListener iClientEventListener) {
                            iClientEventListener.A4C(Group.this);
                        }
                    }, A02(A01));
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A4D(IGroup iGroup, final User user, final boolean z) {
        synchronized (this.mLock) {
            String A01 = A01(iGroup);
            if (A01 == null) {
                ALog.A02(GroupManager.class, "onGroupOwnerModified failed to get group id", new Object[0]);
            } else {
                C02000zV.A1H(user, A01);
                final Group group = (Group) this.mGroups.get(A01);
                if (group != null) {
                    Set set = group.mOwners;
                    if (z ? set.add(user) : set.remove(user)) {
                        A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$WWbfo7TiRTd_CCtC0Y5DpdgUDhg
                            @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                            public final void A1i(IClientEventListener iClientEventListener) {
                                iClientEventListener.A4D(Group.this, user, z);
                            }
                        }, A02(A01));
                    }
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A4j(IGroup iGroup, final User user) {
        long j;
        synchronized (this.mLock) {
            String A01 = A01(iGroup);
            try {
                j = user.id;
            } catch (Exception e) {
                ALog.A01(GroupManager.class, "couldn't determine id of remote user", e, C02000zV.A1a());
                j = -1;
            }
            final Group A00 = A00(iGroup);
            IdAnonymizer.A00(A01);
            IdAnonymizer.A00(Long.toString(j));
            if (A01 != null && j > 0 && A00 != null) {
                C02000zV.A1H(user, A00.mId);
                Group.A00(new Group.GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.3
                    public final /* synthetic */ User val$user;

                    public AnonymousClass3(final User user2) {
                        r2 = user2;
                    }

                    @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                    public final void A3Z(IGroup iGroup2) {
                        Map map = Group.this.mReconnectUsers;
                        if (map == null || map.get(Long.valueOf(r2.id)) == null) {
                            Group.this.mUsers.add(Group.this.mGroupManager.mUserManager.A00(r2.id));
                        }
                        Map map2 = Group.this.mReconnectUsers;
                        if (map2 != null) {
                            map2.remove(Long.valueOf(r2.id));
                        }
                    }
                }, A00);
                final User A002 = this.mUserManager.A00(j);
                A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$nfEKNqwfw0xM2wE7QgF5Y0-ZeVg
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void A1i(IClientEventListener iClientEventListener) {
                        iClientEventListener.A4j(Group.this, A002);
                    }
                }, A02(A01));
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientEventListener
    public final void A4k(IGroup iGroup, final User user, final int i) {
        long j;
        synchronized (this.mLock) {
            String A01 = A01(iGroup);
            try {
                j = user.id;
            } catch (Exception e) {
                ALog.A01(GroupManager.class, "couldn't determine id of remote user", e, C02000zV.A1a());
                j = -1;
            }
            final Group A00 = A00(iGroup);
            IdAnonymizer.A00(A01);
            IdAnonymizer.A00(Long.toString(j));
            if (A01 != null && j > 0 && A00 != null) {
                final User A002 = this.mUserManager.A00(j);
                C02000zV.A1H(user, A00.mId);
                Group.A00(new Group.GroupFunction() { // from class: com.oculus.presence.sdk.copresence.Group.4
                    public final /* synthetic */ User val$user;

                    public AnonymousClass4(final User user2) {
                        r2 = user2;
                    }

                    @Override // com.oculus.presence.sdk.copresence.Group.GroupFunction
                    public final void A3Z(IGroup iGroup2) {
                        User A003 = Group.this.mGroupManager.mUserManager.A00(r2.id);
                        Group.this.mUsers.remove(A003);
                        Group.this.mOwners.remove(A003);
                        Map map = Group.this.mReconnectUsers;
                        if (map != null) {
                            map.remove(Long.valueOf(r2.id));
                        }
                    }
                }, A00);
                A04(new ClientListenerOperation() { // from class: com.oculus.presence.sdk.copresence.-$$Lambda$GroupManager$usI0jSJDAUdFSKFRuvNYloSeoAw
                    @Override // com.oculus.presence.sdk.copresence.GroupManager.ClientListenerOperation
                    public final void A1i(IClientEventListener iClientEventListener) {
                        iClientEventListener.A4k(Group.this, A002, i);
                    }
                }, A02(A01));
            }
        }
    }

    public GroupManager(UserManager userManager) {
        this.mUserManager = userManager;
    }

    private Group A00(IGroup iGroup) {
        String A01 = A01(iGroup);
        if (A01 != null) {
            Group group = (Group) this.mGroups.get(A01);
            if (group != null) {
                return group;
            }
            Log.w(C00170Hu.A0B("PresenceAPK(", GroupManager.class.getSimpleName(), ")"), String.format("got update for remote groupId %s which does not exist locally.", C02010zW.A0E(A01)));
        }
        return null;
    }

    public static String A01(IGroup iGroup) {
        try {
            return iGroup.getId();
        } catch (RemoteException e) {
            ALog.A01(GroupManager.class, "couldn't determine id of remote group", e, C02000zV.A1a());
            return null;
        }
    }

    public static void A04(ClientListenerOperation clientListenerOperation, List list) {
        Iterator it = list.iterator();
        while (it.hasNext()) {
            try {
                clientListenerOperation.A1i((IClientEventListener) it.next());
            } catch (RemoteException e) {
                ALog.A01(GroupManager.class, "error applying operation to listener", e, C02000zV.A1a());
            }
        }
    }
}
