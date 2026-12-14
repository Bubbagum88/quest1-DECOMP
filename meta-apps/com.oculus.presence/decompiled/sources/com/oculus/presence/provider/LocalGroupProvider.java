package com.oculus.presence.provider;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import android.content.Context;
import android.os.Binder;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.stable.grouping.IProviderManager;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class LocalGroupProvider extends GroupProvider {
    public LocalGroupProvider(Context context, IProviderManager iProviderManager) {
        super(context);
        long clearCallingIdentity = Binder.clearCallingIdentity();
        synchronized (this.mLock) {
            try {
                Iterator A12 = AnonymousClass000.A12(this.mGroups);
                while (A12.hasNext()) {
                    Group group = (Group) AnonymousClass000.A17(A12).getValue();
                    IdAnonymizer.A00(group.mId);
                    iProviderManager.A15(group);
                    HashSet A0w = AnonymousClass002.A0w();
                    for (User user : group.A2i()) {
                        A0w.add(Long.valueOf(user.id));
                    }
                    for (User user2 : group.A3I()) {
                        IdAnonymizer.A00(Long.toString(user2.id));
                        A0w.contains(Long.valueOf(user2.id));
                        iProviderManager.A19(group, user2);
                        iProviderManager.A5y(group, user2, A0w.contains(Long.valueOf(user2.id)));
                    }
                    DeeplinkTarget A2I = group.A2I();
                    if (A2I != null) {
                        iProviderManager.A1S(group, A2I);
                    }
                }
                Iterator A122 = AnonymousClass000.A12(this.mAliases);
                while (A122.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A122);
                    A17.getKey();
                    IdAnonymizer.A00(((Group) A17.getValue()).mId);
                    iProviderManager.A5w(AnonymousClass003.A0T(A17), (IGroup) A17.getValue());
                }
                this.mProviderManager = iProviderManager;
                iProviderManager.A13(this.mEventListener);
            } catch (RemoteException e) {
                ALog.A02(GroupProvider.class, C00170Hu.A0G("RemoteException during GroupProvider onConnected: ", e), C02000zV.A1a());
                this.mProviderManager = null;
            }
        }
        Binder.restoreCallingIdentity(clearCallingIdentity);
    }
}
