package com.oculus.presence.provider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import android.content.Context;
import android.os.Binder;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IProviderManager;
import com.oculus.qplclient.QplClient;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public abstract class GroupProvider implements AutoCloseable {
    public IProviderManager mProviderManager;
    public final Object mLock = AnonymousClass002.A0j();
    public final Map mGroups = AnonymousClass001.A11();
    public final Map mAliases = AnonymousClass001.A11();
    public final IProviderEventListener mEventListener = new IProviderEventListener.Stub() { // from class: com.oculus.presence.provider.GroupProvider.9
    };

    /* renamed from: com.oculus.presence.provider.GroupProvider$2, reason: invalid class name */
    public class AnonymousClass2 implements ProviderFunction {
        public final /* synthetic */ GroupProvider this$0;
        public final /* synthetic */ Group val$group;
    }

    public interface ProviderFunction {
        void A1G(IProviderManager iProviderManager);
    }

    public static void A00(Group group, GroupProvider groupProvider) {
        synchronized (groupProvider.mLock) {
            Group group2 = (Group) groupProvider.mGroups.get(group.mId);
            if (group2 == null) {
                throw new RemoteException(C00170Hu.A08("No group registered for id ", IdAnonymizer.A00(group.mId)));
            }
            if (group2 != group) {
                throw new RemoteException(C00170Hu.A08("Group id collision for group ", IdAnonymizer.A00(group.mId)));
            }
        }
    }

    public static void A01(ProviderFunction providerFunction, GroupProvider groupProvider) {
        synchronized (groupProvider.mLock) {
            if (groupProvider.mProviderManager == null) {
                QplClient.getInstance().markerPoint(217387666, "ProviderManager not yet available", 0);
            } else {
                long clearCallingIdentity = Binder.clearCallingIdentity();
                try {
                    providerFunction.A1G(groupProvider.mProviderManager);
                } catch (RemoteException e) {
                    ALog.A02(GroupProvider.class, C00170Hu.A0G("RemoteException when making request to GroupProvider: ", e), C02000zV.A1a());
                    groupProvider.mProviderManager = null;
                }
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }
    }

    public final Group A03(String str) {
        Group group;
        synchronized (this.mLock) {
            group = (Group) this.mGroups.get(str);
        }
        return group;
    }

    public final void A04(final Group group) {
        IdAnonymizer.A00(group.mId);
        synchronized (this.mLock) {
            A00(group, this);
            ArrayList A0v = AnonymousClass000.A0v();
            Iterator A12 = AnonymousClass000.A12(this.mAliases);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                if (A17.getValue() != null && ((Group) A17.getValue()).mId != null && ((Group) A17.getValue()).mId.equals(group.mId)) {
                    A0v.add(AnonymousClass003.A0T(A17));
                }
            }
            Iterator it = A0v.iterator();
            while (it.hasNext()) {
                A06(null, AnonymousClass001.A0y(it));
                it.remove();
            }
            A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.3
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public final void A1G(IProviderManager iProviderManager) {
                    iProviderManager.A5K(group);
                }
            }, this);
            this.mGroups.remove(group.mId);
        }
    }

    public final void A05(final Group group, final DeeplinkTarget deeplinkTarget) {
        IdAnonymizer.A00(group.mId);
        synchronized (this.mLock) {
            A00(group, this);
            if (!deeplinkTarget.equals(group.A2I())) {
                group.mDeeplinkTarget = deeplinkTarget;
                A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.7
                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                    public final void A1G(IProviderManager iProviderManager) {
                        iProviderManager.A1S(group, deeplinkTarget);
                    }
                }, this);
            }
        }
    }

    public final void A06(final Group group, final String str) {
        if (group != null) {
            IdAnonymizer.A00(group.mId);
        }
        synchronized (this.mLock) {
            if (group == null) {
                this.mAliases.remove(str);
            } else {
                A00(group, this);
                this.mAliases.put(str, group);
            }
            A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.8
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public final void A1G(IProviderManager iProviderManager) {
                    iProviderManager.A5w(str, group);
                }
            }, this);
        }
    }

    public final void A07(final Group group, long[] jArr) {
        IdAnonymizer.A00(group.mId);
        HashSet A0w = AnonymousClass002.A0w();
        synchronized (this.mLock) {
            A00(group, this);
            for (long j : jArr) {
                A0w.add(Long.valueOf(j));
                IdAnonymizer.A00(group.mId);
                IdAnonymizer.A00(Long.toString(j));
                synchronized (this.mLock) {
                    try {
                        A00(group, this);
                        Map map = group.mUsers;
                        Long valueOf = Long.valueOf(j);
                        if (!map.containsKey(valueOf)) {
                            final User user = (User) group.mUsers.get(valueOf);
                            if (user == null) {
                                user = new User();
                                user.id = j;
                                group.mUsers.put(valueOf, user);
                            }
                            A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.4
                                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                                public final void A1G(IProviderManager iProviderManager) {
                                    iProviderManager.A19(group, user);
                                }
                            }, this);
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
            }
            for (User user2 : group.A3I()) {
                if (!A0w.contains(Long.valueOf(user2.id))) {
                    long j2 = user2.id;
                    IdAnonymizer.A00(group.mId);
                    String l = Long.toString(j2);
                    IdAnonymizer.A00(l);
                    IdAnonymizer.A00(group.mId);
                    IdAnonymizer.A00(l);
                    synchronized (this.mLock) {
                        try {
                            A00(group, this);
                            Map map2 = group.mUsers;
                            Long valueOf2 = Long.valueOf(j2);
                            if (map2.containsKey(valueOf2)) {
                                final User user3 = (User) group.mUsers.get(valueOf2);
                                if (user3 != null) {
                                    group.mUsers.remove(valueOf2);
                                }
                                A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.5
                                    public final /* synthetic */ int val$reason = 0;

                                    @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                                    public final void A1G(IProviderManager iProviderManager) {
                                        iProviderManager.A5P(group, user3, this.val$reason);
                                    }
                                }, this);
                            }
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                }
            }
        }
    }

    @Override // java.lang.AutoCloseable
    public final void close() {
        synchronized (this.mLock) {
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                IProviderManager iProviderManager = this.mProviderManager;
                if (iProviderManager != null && iProviderManager.asBinder().pingBinder()) {
                    this.mProviderManager.A5I(this.mEventListener);
                    Iterator it = this.mAliases.keySet().iterator();
                    while (it.hasNext()) {
                        this.mProviderManager.A5w(AnonymousClass001.A0y(it), null);
                    }
                    Iterator A0v = C02000zV.A0v(this.mGroups);
                    while (A0v.hasNext()) {
                        this.mProviderManager.A5K((Group) A0v.next());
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

    public GroupProvider(Context context) {
        ALog.A00(context);
        QplClient.init(context);
    }

    public final Group A02(final Group group, String str) {
        IdAnonymizer.A00(str);
        synchronized (this.mLock) {
            if (this.mGroups.get(str) != null) {
                throw new Exception(C00170Hu.A0B("Group ", IdAnonymizer.A00(str), " already exists"));
            }
            this.mGroups.put(str, group);
            A01(new ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.1
                @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                public final void A1G(IProviderManager iProviderManager) {
                    iProviderManager.A15(group);
                }
            }, this);
        }
        return group;
    }
}
