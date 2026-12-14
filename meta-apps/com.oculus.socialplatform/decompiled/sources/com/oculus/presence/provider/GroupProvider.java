package com.oculus.presence.provider;

import android.content.Context;
import android.os.Binder;
import android.os.RemoteException;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.stable.grouping.IProviderManager;
import com.oculus.qplclient.QplClient;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class GroupProvider implements AutoCloseable {
    public IProviderManager mProviderManager;
    public final Object mLock = C1Gd.A0e();

    @VisibleForTesting
    public final Map<String, Group> mGroups = AnonymousClass001.A0p();
    public final Map<String, Group> mAliases = AnonymousClass001.A0p();
    public final IProviderEventListener mEventListener = new IProviderEventListener.Stub() { // from class: com.oculus.presence.provider.GroupProvider.9
    };

    @FunctionalInterface
    public interface ProviderFunction {
        void apply(IProviderManager iProviderManager) throws RemoteException;
    }

    public void kickUserFromGroup(Group group, long j) throws RemoteException {
        C1Ge.A1B(group);
        IdAnonymizer.get(j);
        synchronized (this.mLock) {
            validateGroup(group);
            if (!group.containsUser(j)) {
                throw new RemoteException(C03K.A0E("Group ", IdAnonymizer.get(group.getId()), " does not contain user ", IdAnonymizer.get(Long.toString(j))));
            }
            this.mProviderManager.removeUserFromGroupWithReason(group, group.removeUser(j), 2);
        }
    }

    private void validateGroup(Group group) throws RemoteException {
        synchronized (this.mLock) {
            Group group2 = this.mGroups.get(group.getId());
            if (group2 == null) {
                throw new RemoteException(C03K.A05("No group registered for id ", IdAnonymizer.get(group.getId())));
            }
            if (group2 != group) {
                throw new RemoteException(C03K.A05("Group id collision for group ", IdAnonymizer.get(group.getId())));
            }
        }
    }

    private void withProvider(ProviderFunction providerFunction) {
        synchronized (this.mLock) {
            if (this.mProviderManager == null) {
                QplClient.getInstance().markerPoint(217387666, "ProviderManager not yet available");
            } else {
                long clearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    providerFunction.apply(this.mProviderManager);
                } catch (RemoteException e) {
                    ALog.e(GroupProvider.class, C03K.A05("RemoteException when making request to GroupProvider: ", e.getMessage()), new Object[0]);
                    this.mProviderManager = null;
                }
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }
    }

    @Override // java.lang.AutoCloseable
    public void close() throws Exception {
        synchronized (this.mLock) {
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                IProviderManager iProviderManager = this.mProviderManager;
                if (iProviderManager != null && iProviderManager.asBinder().pingBinder()) {
                    this.mProviderManager.removeEventListener(this.mEventListener);
                    Iterator A0u = C1Gd.A0u(this.mAliases);
                    while (A0u.hasNext()) {
                        this.mProviderManager.setGroupAlias(AnonymousClass001.A0d(A0u), null);
                    }
                    Iterator A13 = C1Gc.A13(this.mGroups);
                    while (A13.hasNext()) {
                        this.mProviderManager.removeGroup((Group) A13.next());
                    }
                }
            } finally {
                this.mProviderManager = null;
                this.mGroups.clear();
                this.mAliases.clear();
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }
    }

    @Nullable
    public Group getGroupById(String str) {
        Group group;
        synchronized (this.mLock) {
            group = this.mGroups.get(str);
        }
        return group;
    }

    public void onConnected(IProviderManager iProviderManager) {
        long clearCallingIdentity = Binder.clearCallingIdentity();
        synchronized (this.mLock) {
            try {
                Iterator A0t = AnonymousClass001.A0t(this.mGroups);
                while (A0t.hasNext()) {
                    Group group = (Group) AnonymousClass001.A0w(A0t).getValue();
                    C1Ge.A1B(group);
                    iProviderManager.addGroup(group);
                    HashSet A0q = AnonymousClass001.A0q();
                    for (User user : group.getOwners()) {
                        A0q.add(Long.valueOf(user.id));
                    }
                    for (User user2 : group.getUsers()) {
                        IdAnonymizer.get(user2.id);
                        A0q.contains(Long.valueOf(user2.id));
                        iProviderManager.addUserToGroup(group, user2);
                        iProviderManager.setGroupOwner(group, user2, A0q.contains(Long.valueOf(user2.id)));
                    }
                    DeeplinkTarget deeplinkTarget = group.getDeeplinkTarget();
                    if (deeplinkTarget != null) {
                        iProviderManager.changeDestination(group, deeplinkTarget);
                    }
                }
                Iterator A0t2 = AnonymousClass001.A0t(this.mAliases);
                while (A0t2.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t2);
                    A0w.getKey();
                    C1Ge.A1B((Group) A0w.getValue());
                    iProviderManager.setGroupAlias(AnonymousClass001.A0f(A0w), (IGroup) A0w.getValue());
                }
                this.mProviderManager = iProviderManager;
                iProviderManager.addEventListener(this.mEventListener);
            } catch (RemoteException e) {
                ALog.e(GroupProvider.class, C03K.A05("RemoteException during GroupProvider onConnected: ", e.getMessage()), new Object[0]);
                this.mProviderManager = null;
            }
        }
        Binder.restoreCallingIdentity(clearCallingIdentity);
    }

    public void onDisconnected() {
        synchronized (this.mLock) {
            this.mProviderManager = null;
        }
    }

    public void setGroupAlias(final String str, @Nullable final Group group) throws RemoteException {
        if (group != null) {
            C1Ge.A1B(group);
        }
        synchronized (this.mLock) {
            if (group == null) {
                this.mAliases.remove(str);
            } else {
                validateGroup(group);
                this.mAliases.put(str, group);
            }
            withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.8
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public void apply(IProviderManager iProviderManager) throws RemoteException {
                    iProviderManager.setGroupAlias(str, group);
                }
            });
        }
    }

    public GroupProvider(Context context) {
        ALog.init(context);
        QplClient.init(context);
    }

    public void abandonGroup(final Group group) throws Exception {
        C1Ge.A1B(group);
        synchronized (this.mLock) {
            validateGroup(group);
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator A0t = AnonymousClass001.A0t(this.mAliases);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                if (A0w.getValue() != null && ((Group) A0w.getValue()).getId() != null && ((Group) A0w.getValue()).getId().equals(group.getId())) {
                    A0m.add(AnonymousClass001.A0f(A0w));
                }
            }
            Iterator it = A0m.iterator();
            while (it.hasNext()) {
                setGroupAlias(AnonymousClass001.A0d(it), null);
                it.remove();
            }
            withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.3
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public void apply(IProviderManager iProviderManager) throws RemoteException {
                    iProviderManager.removeGroup(group);
                }
            });
            this.mGroups.remove(group.getId());
        }
    }

    public void addCustomGroup(String str, Group group) throws Exception {
        createGroup(str, group);
    }

    public void addUserToGroup(final Group group, long j) throws RemoteException {
        C1Ge.A1B(group);
        IdAnonymizer.get(j);
        synchronized (this.mLock) {
            validateGroup(group);
            if (!group.containsUser(j)) {
                final User addUser = group.addUser(j);
                withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.4
                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                    public void apply(IProviderManager iProviderManager) throws RemoteException {
                        iProviderManager.addUserToGroup(group, addUser);
                    }
                });
            }
        }
    }

    public void changeDestination(final Group group, @Nullable final DeeplinkTarget deeplinkTarget) throws RemoteException {
        C1Ge.A1B(group);
        synchronized (this.mLock) {
            validateGroup(group);
            if (deeplinkTarget == null || !deeplinkTarget.equals(group.getDeeplinkTarget())) {
                group.mDeeplinkTarget = deeplinkTarget;
                withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.7
                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                    public void apply(IProviderManager iProviderManager) throws RemoteException {
                        iProviderManager.changeDestination(group, deeplinkTarget);
                    }
                });
            }
        }
    }

    public Group createGroup(String str, @Nullable final Group group) throws Exception {
        IdAnonymizer.get(str);
        synchronized (this.mLock) {
            if (this.mGroups.get(str) != null) {
                throw new Exception(C03K.A0C("Group ", IdAnonymizer.get(str), " already exists"));
            }
            if (group == null) {
                group = new Group(str);
            }
            this.mGroups.put(str, group);
            withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.1
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public void apply(IProviderManager iProviderManager) throws RemoteException {
                    iProviderManager.addGroup(group);
                }
            });
        }
        return group;
    }

    public Group createGroupWithCapabilities(String str, ICapabilityImplementation... iCapabilityImplementationArr) throws Exception {
        final Group group;
        IdAnonymizer.get(str);
        synchronized (this.mLock) {
            if (this.mGroups.get(str) != null) {
                throw new Exception(C03K.A0C("Group ", IdAnonymizer.get(str), " already exists"));
            }
            group = new Group(str, iCapabilityImplementationArr);
            this.mGroups.put(str, group);
            withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.2
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public void apply(IProviderManager iProviderManager) throws RemoteException {
                    iProviderManager.addGroup(group);
                }
            });
        }
        return group;
    }

    public void removeUserFromGroup(final Group group, long j, final int i) throws RemoteException {
        C1Ge.A1B(group);
        IdAnonymizer.get(j);
        synchronized (this.mLock) {
            validateGroup(group);
            if (group.containsUser(j)) {
                final User removeUser = group.removeUser(j);
                withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.5
                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                    public void apply(IProviderManager iProviderManager) throws RemoteException {
                        iProviderManager.removeUserFromGroupWithReason(group, removeUser, i);
                    }
                });
            }
        }
    }

    public void setGroupOwner(final Group group, long j, final boolean z) throws RemoteException {
        final User user;
        C1Ge.A1B(group);
        IdAnonymizer.get(j);
        synchronized (this.mLock) {
            validateGroup(group);
            if (group.containsUser(j)) {
                user = group.getUser(j);
            } else {
                user = new User();
                user.id = j;
            }
            if (z != group.isOwner(j)) {
                group.setOwner(j, z);
                withProvider(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.6
                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                    public void apply(IProviderManager iProviderManager) throws RemoteException {
                        iProviderManager.setGroupOwner(group, user, z);
                    }
                });
            }
        }
    }

    public void setGroupUserIds(Group group, long[] jArr) throws RemoteException {
        C1Ge.A1B(group);
        HashSet A0q = AnonymousClass001.A0q();
        synchronized (this.mLock) {
            validateGroup(group);
            for (long j : jArr) {
                A0q.add(Long.valueOf(j));
                addUserToGroup(group, j);
            }
            for (User user : group.getUsers()) {
                if (!A0q.contains(Long.valueOf(user.id))) {
                    removeUserFromGroup(group, user.id);
                }
            }
        }
    }

    public Group createGroup(String str) throws Exception {
        return createGroup(str, null);
    }

    public void removeUserFromGroup(Group group, long j) throws RemoteException {
        C1Ge.A1B(group);
        IdAnonymizer.get(j);
        removeUserFromGroup(group, j, 0);
    }
}
