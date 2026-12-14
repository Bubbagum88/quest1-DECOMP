package com.oculus.presence.modules.groupmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import android.content.Context;
import android.os.Binder;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.stable.grouping.IProviderManager;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class GroupManagerModule implements IModule {
    public final Context mContext;
    public final IClientManager.Stub mClientManager = new ClientManager(this);
    public final IProviderManager.Stub mProviderManager = new ProviderManager(this);
    public Object mLock = AnonymousClass002.A0j();
    public final Map mGroupsByBinder = AnonymousClass001.A11();
    public final Map mGroupsById = AnonymousClass001.A11();
    public final Map mAliases = AnonymousClass001.A11();
    public Map mClientListeners = AnonymousClass001.A11();
    public Map mProviderListeners = AnonymousClass001.A11();

    public interface CheckedFunction {
        void A1H(Object obj);
    }

    public static boolean A02(GroupManagerModule groupManagerModule, IGroup iGroup, int i) {
        boolean z;
        String str;
        synchronized (groupManagerModule.mLock) {
            z = false;
            try {
                if (A00(groupManagerModule, iGroup).mProviderUID != i) {
                    try {
                        str = IdAnonymizer.A00(iGroup.getId());
                    } catch (RemoteException unused) {
                        str = "<Unknown>";
                    }
                    C02000zV.A1K(GroupManagerModule.class, C00170Hu.A08("Caller is not authorized to perform operations on group with id: ", str));
                } else {
                    z = true;
                }
            } catch (RemoteException e) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("Failed to validate group: ");
                C02000zV.A1K(GroupManagerModule.class, AnonymousClass000.A0j(e, A0z));
            }
        }
        return z;
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        iStatusListener.A4c(IModule.Status.READY);
    }

    public GroupManagerModule(Context context) {
        this.mContext = context;
    }

    public static GroupContainer A00(GroupManagerModule groupManagerModule, IGroup iGroup) {
        IBinder asBinder = iGroup.asBinder();
        String id = iGroup.getId();
        if (asBinder != null) {
            GroupContainer groupContainer = (GroupContainer) groupManagerModule.mGroupsByBinder.get(asBinder);
            if (groupContainer == null) {
                throw new RemoteException(C00170Hu.A08("Could not find group by binder ostensibly for group ", IdAnonymizer.A00(id)));
            }
            if (groupContainer.mGroupId.equals(id)) {
                return groupContainer;
            }
            throw new RemoteException(C00170Hu.A0D("Mismatch between IGroup id ", IdAnonymizer.A00(id), " and its original registered id ", IdAnonymizer.A00(groupContainer.mGroupId)));
        }
        GroupContainer groupContainer2 = (GroupContainer) groupManagerModule.mGroupsById.get(id);
        if (groupContainer2 == null) {
            throw new RemoteException(C00170Hu.A0B("Group with id ", IdAnonymizer.A00(id), " was not found."));
        }
        if (groupContainer2.mGroup == iGroup) {
            return groupContainer2;
        }
        throw new RemoteException(C00170Hu.A08("Group mismatch for local group with id ", IdAnonymizer.A00(id)));
    }

    public static void A01(final CheckedFunction checkedFunction, GroupManagerModule groupManagerModule) {
        Binder.clearCallingIdentity();
        Map map = groupManagerModule.mClientListeners;
        synchronized (groupManagerModule.mLock) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                final Map.Entry A17 = AnonymousClass000.A17(A12);
                C02000zV.A0f().mWorkerExecutorService.submit(new Runnable() { // from class: com.oculus.presence.modules.groupmanager.-$$Lambda$GroupManagerModule$1odOa_fcQVMscv5s3Rg7pSK61zY
                    @Override // java.lang.Runnable
                    public final void run() {
                        try {
                            GroupManagerModule.CheckedFunction.this.A1H(((EventListenerBundle) A17.getValue()).mEventListener);
                        } catch (Exception e) {
                            ALog.A00(GroupManagerModule.class, "An exception is thrown in the listener", e, C02000zV.A1a());
                        }
                    }
                });
            }
        }
    }

    public final void A03(IClientEventListener iClientEventListener) {
        Binder.getCallingPid();
        synchronized (this.mLock) {
            final IBinder asBinder = iClientEventListener.asBinder();
            if (!this.mClientListeners.containsKey(asBinder)) {
                Iterator A0v = C02000zV.A0v(this.mGroupsById);
                while (A0v.hasNext()) {
                    iClientEventListener.A4A(((GroupContainer) A0v.next()).mGroup);
                }
                Iterator A12 = AnonymousClass000.A12(this.mAliases);
                while (A12.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A12);
                    String str = (String) A17.getValue();
                    iClientEventListener.A48(AnonymousClass003.A0T(A17), str);
                    GroupContainer groupContainer = (GroupContainer) this.mGroupsById.get(str);
                    iClientEventListener.A49(AnonymousClass003.A0T(A17), groupContainer == null ? null : groupContainer.mGroup);
                }
                iClientEventListener.A3U();
                this.mClientListeners.put(asBinder, new EventListenerBundle(new IBinder.DeathRecipient() { // from class: com.oculus.presence.modules.groupmanager.GroupManagerModule.2
                    @Override // android.os.IBinder.DeathRecipient
                    public final void binderDied() {
                        GroupManagerModule groupManagerModule = this;
                        IBinder iBinder = asBinder;
                        synchronized (groupManagerModule.mLock) {
                            groupManagerModule.mClientListeners.remove(iBinder);
                        }
                    }
                }, iClientEventListener));
            }
        }
    }
}
