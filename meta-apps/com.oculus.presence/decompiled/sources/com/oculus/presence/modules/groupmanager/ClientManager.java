package com.oculus.presence.modules.groupmanager;

import X.C00170Hu;
import X.C02000zV;
import android.os.Binder;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public class ClientManager extends IClientManager.Stub {
    public final GroupManagerModule mGroupManagerModule;

    @Override // com.oculus.presence.stable.grouping.IClientManager
    public final void A14(IClientEventListener iClientEventListener) {
        this.mGroupManagerModule.A03(iClientEventListener);
    }

    @Override // com.oculus.presence.stable.grouping.IClientManager
    public final void A3k(IGroup iGroup, User user) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        synchronized (groupManagerModule.mLock) {
            String id = iGroup.getId();
            Binder.getCallingPid();
            C02000zV.A1H(user, id);
            GroupContainer groupContainer = (GroupContainer) groupManagerModule.mGroupsById.get(id);
            if (groupContainer == null) {
                C02000zV.A1K(GroupManagerModule.class, C00170Hu.A08("Could not find binder for group ", IdAnonymizer.A00(id)));
            } else {
                IGroup iGroup2 = groupContainer.mGroup;
                if (iGroup2 == null) {
                    C02000zV.A1K(GroupManagerModule.class, C00170Hu.A08("Could not find provider group ", IdAnonymizer.A00(id)));
                } else {
                    iGroup2.A3j(user);
                }
            }
        }
    }

    @Override // com.oculus.presence.stable.grouping.IClientManager
    public final void A5J(IClientEventListener iClientEventListener) {
        GroupManagerModule groupManagerModule = this.mGroupManagerModule;
        Binder.getCallingPid();
        synchronized (groupManagerModule.mLock) {
            EventListenerBundle eventListenerBundle = (EventListenerBundle) groupManagerModule.mClientListeners.remove(iClientEventListener.asBinder());
            if (eventListenerBundle != null) {
                eventListenerBundle.A00();
            }
        }
    }

    public ClientManager(GroupManagerModule groupManagerModule) {
        this.mGroupManagerModule = groupManagerModule;
    }
}
