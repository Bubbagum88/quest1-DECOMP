package com.oculus.presence.modules.datasyncmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C02000zV;
import X.C0PR;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.datasync.IDataSyncManager;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.datasync.Telemetry;
import com.oculus.presence.modules.currentuserfetcher.CurrentUserFetcherModule;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes2.dex */
public class DataSyncManagerModule extends IDataSyncManager.Stub implements IModule {
    public final Context mContext;
    public final CurrentUserFetcherModule mCurrentUserFetcherModule;
    public final IModule.IStatusListener mCurrentUserFetcherModuleListener;
    public final IClientEventListener mGroupClientListener;
    public final GroupManagerModule mGroupManagerModule;
    public final Set mListeners = AnonymousClass002.A0w();
    public final Object mLock = AnonymousClass002.A0j();
    public final Map mGroupMaps = AnonymousClass001.A11();
    public long mCurrentUserId = 0;
    public IModule.Status mStatus = IModule.Status.NOT_READY;

    /* renamed from: com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule$1, reason: invalid class name */
    public class AnonymousClass1 extends PresenceClient.BaseLocalClientEventListener {
        public AnonymousClass1() {
        }
    }

    public interface DataSyncFunction {
        void A1F();
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final void A5G(IGroup iGroup, int i) {
        A5s(iGroup, i, null);
    }

    private UserMap A00(final IGroup iGroup, long j) {
        UserMap userMap;
        synchronized (this.mLock) {
            A07(iGroup);
            IBinder asBinder = iGroup.asBinder();
            C0PR.A00(asBinder);
            final GroupMap groupMap = (GroupMap) this.mGroupMaps.get(asBinder);
            C0PR.A00(groupMap);
            ConcurrentHashMap concurrentHashMap = groupMap.mUserMaps;
            Long valueOf = Long.valueOf(j);
            userMap = (UserMap) concurrentHashMap.get(valueOf);
            if (userMap == null) {
                A04(new DataSyncFunction() { // from class: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$WfD6fq2-3atOpuFjEaxadrfrcCw
                    @Override // com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule.DataSyncFunction
                    public final void A1F() {
                        DataSyncManagerModule.A05(DataSyncManagerModule.this, groupMap, iGroup);
                    }
                }, this);
                userMap = (UserMap) groupMap.mUserMaps.get(valueOf);
            }
        }
        return userMap;
    }

    private String A01() {
        PackageManager packageManager = this.mContext.getPackageManager();
        C0PR.A00(packageManager);
        String nameForUid = packageManager.getNameForUid(Binder.getCallingUid());
        if (nameForUid != null) {
            return nameForUid;
        }
        throw new RemoteException("Package name not found!");
    }

    private void A02(IBinder iBinder) {
        synchronized (this.mLock) {
            GroupMap groupMap = (GroupMap) this.mGroupMaps.get(iBinder);
            if (groupMap != null && groupMap.mListeners.values().isEmpty()) {
                this.mGroupMaps.remove(iBinder);
            }
        }
    }

    public static void A03(IDataSyncCapability iDataSyncCapability, GroupMap groupMap, long j) {
        ConcurrentHashMap concurrentHashMap = groupMap.mUserMaps;
        Long valueOf = Long.valueOf(j);
        concurrentHashMap.putIfAbsent(valueOf, new UserMap(groupMap, j));
        UserMap userMap = (UserMap) groupMap.mUserMaps.get(valueOf);
        C0PR.A00(userMap);
        userMap.A01(iDataSyncCapability.A3E(j));
    }

    public static void A04(DataSyncFunction dataSyncFunction, DataSyncManagerModule dataSyncManagerModule) {
        synchronized (dataSyncManagerModule.mLock) {
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                dataSyncFunction.A1F();
            } finally {
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }
    }

    public static void A05(DataSyncManagerModule dataSyncManagerModule, GroupMap groupMap, IGroup iGroup) {
        synchronized (dataSyncManagerModule.mLock) {
            IDataSyncCapability asInterface = IDataSyncCapability.Stub.asInterface(iGroup.A2A(2));
            for (User user : iGroup.A3I()) {
                A03(asInterface, groupMap, user.id);
            }
        }
    }

    public static void A06(DataSyncManagerModule dataSyncManagerModule, IModule.Status status) {
        synchronized (dataSyncManagerModule.mLock) {
            if (dataSyncManagerModule.mStatus != status) {
                dataSyncManagerModule.mStatus = status;
                Iterator it = dataSyncManagerModule.mListeners.iterator();
                while (it.hasNext()) {
                    ((IModule.IStatusListener) it.next()).A4c(dataSyncManagerModule.mStatus);
                }
            }
        }
    }

    private void A07(IGroup iGroup) {
        synchronized (this.mLock) {
            String A01 = A01();
            if (this.mStatus == IModule.Status.NOT_READY) {
                Telemetry.A02(A01, "api_not_ready");
                throw AnonymousClass000.A0Z("API is not ready.");
            }
            IBinder asBinder = iGroup.asBinder();
            C0PR.A00(asBinder);
            A02(asBinder);
            GroupMap groupMap = (GroupMap) this.mGroupMaps.get(asBinder);
            if (groupMap == null || ((Integer) groupMap.mListenersPerPackage.getOrDefault(A01, 0)).intValue() <= 0) {
                Telemetry.A02(A01, "listener_not_provided");
            }
        }
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final String A2L(IGroup iGroup, int i) {
        String str;
        synchronized (this.mLock) {
            A07(iGroup);
            GroupMap groupMap = (GroupMap) this.mGroupMaps.get(iGroup.asBinder());
            C0PR.A00(groupMap);
            str = groupMap.A00(A01(), i).mValue;
        }
        return str;
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final String A3F(IGroup iGroup, long j, int i) {
        synchronized (this.mLock) {
            UserMap A00 = A00(iGroup, j);
            if (A00 == null) {
                return "";
            }
            AppDataContainer appDataContainer = (AppDataContainer) A00.mAppDataContainers.get(A01());
            if (appDataContainer == null) {
                return "";
            }
            return (String) appDataContainer.mUserData.getOrDefault(Integer.valueOf(i), "");
        }
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final void A5D(final IGroup iGroup, IDataListener iDataListener) {
        synchronized (this.mLock) {
            synchronized (this.mLock) {
                Map map = this.mGroupMaps;
                IBinder asBinder = iGroup.asBinder();
                C0PR.A00(asBinder);
                if (!map.containsKey(asBinder)) {
                    String A01 = A01();
                    if (this.mStatus == IModule.Status.NOT_READY) {
                        Telemetry.A02(A01, "api_not_ready");
                        throw AnonymousClass000.A0Z("API is not ready.");
                    }
                    if (!iGroup.A6e(2)) {
                        Telemetry.A02(A01, "group_not_supported");
                        throw AnonymousClass000.A0X("Provided group does not support data syncing.");
                    }
                    final IDataSyncCapability asInterface = IDataSyncCapability.Stub.asInterface(iGroup.A2A(2));
                    A04(new DataSyncFunction() { // from class: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$nX0cpzXVWeX_xcc4245dfqsJ32U
                        @Override // com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule.DataSyncFunction
                        public final void A1F() {
                            DataSyncManagerModule dataSyncManagerModule = this;
                            IDataSyncCapability iDataSyncCapability = asInterface;
                            IGroup iGroup2 = iGroup;
                            GroupMap groupMap = new GroupMap(iDataSyncCapability, dataSyncManagerModule, iGroup2.getId(), dataSyncManagerModule.mCurrentUserId);
                            DataSyncManagerModule.A05(dataSyncManagerModule, groupMap, iGroup2);
                            Map map2 = dataSyncManagerModule.mGroupMaps;
                            IBinder asBinder2 = iGroup2.asBinder();
                            C0PR.A00(asBinder2);
                            map2.put(asBinder2, groupMap);
                        }
                    }, this);
                }
            }
            Map map2 = this.mGroupMaps;
            IBinder asBinder2 = iGroup.asBinder();
            C0PR.A00(asBinder2);
            GroupMap groupMap = (GroupMap) map2.get(asBinder2);
            C0PR.A00(groupMap);
            String A012 = A01();
            IBinder asBinder3 = iDataListener.asBinder();
            C0PR.A00(asBinder3);
            if (!groupMap.mListeners.containsKey(asBinder3)) {
                groupMap.mListeners.put(asBinder3, new ListenerContainer(iDataListener, new $$Lambda$GroupMap$W9nlFLC4ioFcAJxejXuQZJ3m2U(iDataListener, groupMap, A012), A012));
                int intValue = ((Integer) groupMap.mListenersPerPackage.getOrDefault(A012, 0)).intValue();
                if (intValue == 0) {
                    Telemetry.A03(groupMap.mGroupId, A012);
                }
                groupMap.mListenersPerPackage.put(A012, Integer.valueOf(intValue + 1));
                HashSet A0w = AnonymousClass002.A0w();
                Iterator A10 = AnonymousClass002.A10(groupMap.mUserMaps);
                while (A10.hasNext()) {
                    UserMap userMap = (UserMap) A10.next();
                    A0w.addAll(userMap.A00(A012).mGroupData.keySet());
                    Iterator A0z = AnonymousClass002.A0z(userMap.A00(A012).mUserData);
                    while (A0z.hasNext()) {
                        Map.Entry A17 = AnonymousClass000.A17(A0z);
                        long j = userMap.mUserId;
                        int intValue2 = ((Integer) A17.getKey()).intValue();
                        C02000zV.A0f().mWorkerExecutorService.submit(new $$Lambda$DataSyncManagerModule$vnv98ax3YBES9viBZhv5V9OEvDc(iDataListener, (String) A17.getValue(), intValue2, j));
                    }
                }
                Iterator it = A0w.iterator();
                while (it.hasNext()) {
                    int intValue3 = ((Integer) it.next()).intValue();
                    C02000zV.A0f().mWorkerExecutorService.submit(new $$Lambda$DataSyncManagerModule$T62_6uJPaLSAgBY0DwGEU9O4t0M(iDataListener, groupMap.A00(A012, intValue3), intValue3));
                }
            }
        }
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final void A5s(IGroup iGroup, int i, String str) {
        synchronized (this.mLock) {
            String A01 = A01();
            UserMap A00 = A00(iGroup, this.mCurrentUserId);
            if (A00 == null) {
                Telemetry.A02(A01(), "current_user_not_in_group");
                throw AnonymousClass000.A0Z("Current user is not in the group.");
            }
            AppDataContainer A002 = A00.A00(A01);
            String str2 = (String) A002.mUserData.getOrDefault(Integer.valueOf(i), "");
            if (str2 != str) {
                A002.A00(i, str);
                try {
                    IDataSyncCapability asInterface = IDataSyncCapability.Stub.asInterface(iGroup.A2A(2));
                    C0PR.A00(asInterface);
                    A04(new $$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A(asInterface, A00), this);
                } catch (RemoteException e) {
                    A002.A00(i, str2);
                    Telemetry.A01(e, A01);
                    ALog.A00(DataSyncManagerModule.class, "An error has occured, value reverted.", e, C02000zV.A1a());
                    throw e;
                }
            }
        }
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final void A5x(IGroup iGroup, int i, String str) {
        synchronized (this.mLock) {
            A07(iGroup);
            String A01 = A01();
            IDataSyncCapability asInterface = IDataSyncCapability.Stub.asInterface(iGroup.A2A(2));
            GroupData groupData = new GroupData(str, asInterface.A32());
            UserMap A00 = A00(iGroup, this.mCurrentUserId);
            if (A00 == null) {
                Telemetry.A02(A01(), "current_user_not_in_group");
                throw AnonymousClass000.A0Z("Current user is not in the group.");
            }
            AppDataContainer A002 = A00.A00(A01);
            GroupData groupData2 = (GroupData) A002.mGroupData.getOrDefault(Integer.valueOf(i), new GroupData("", 0L));
            A002.A01(groupData, i);
            try {
                A04(new $$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A(asInterface, A00), this);
            } catch (RemoteException e) {
                A002.A01(groupData2, i);
                Telemetry.A01(e, A01);
                ALog.A00(DataSyncManagerModule.class, "An error has occured, value set to previous group data.", e, C02000zV.A1a());
                throw e;
            }
        }
    }

    @Override // com.oculus.presence.datasync.IDataSyncManager
    public final void A6q(IGroup iGroup, IDataListener iDataListener) {
        synchronized (this.mLock) {
            A07(iGroup);
            IBinder asBinder = iGroup.asBinder();
            C0PR.A00(asBinder);
            GroupMap groupMap = (GroupMap) this.mGroupMaps.get(asBinder);
            C0PR.A00(groupMap);
            groupMap.A01(iDataListener, A01());
            A02(asBinder);
        }
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public final void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        synchronized (this.mLock) {
            this.mListeners.add(iStatusListener);
            iStatusListener.A4c(this.mStatus);
        }
    }

    public DataSyncManagerModule(Context context, CurrentUserFetcherModule currentUserFetcherModule, GroupManagerModule groupManagerModule) {
        this.mContext = context;
        this.mCurrentUserFetcherModule = currentUserFetcherModule;
        IModule.IStatusListener iStatusListener = new IModule.IStatusListener() { // from class: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$7SLUMMWjYEqQIVYKJizfzJaeWQ8
            @Override // com.oculus.presence.modules.interfaces.IModule.IStatusListener
            public final void A4c(IModule.Status status) {
                DataSyncManagerModule dataSyncManagerModule = DataSyncManagerModule.this;
                synchronized (dataSyncManagerModule.mLock) {
                    IModule.Status status2 = IModule.Status.READY;
                    if (status == status2) {
                        dataSyncManagerModule.mCurrentUserId = dataSyncManagerModule.mCurrentUserFetcherModule.getCurrentUserId();
                        DataSyncManagerModule.A06(dataSyncManagerModule, status2);
                    } else {
                        DataSyncManagerModule.A06(dataSyncManagerModule, IModule.Status.NOT_READY);
                        dataSyncManagerModule.mCurrentUserId = 0L;
                    }
                }
            }
        };
        this.mCurrentUserFetcherModuleListener = iStatusListener;
        currentUserFetcherModule.subscribeToStatus(iStatusListener);
        this.mGroupManagerModule = groupManagerModule;
        AnonymousClass1 anonymousClass1 = new AnonymousClass1();
        this.mGroupClientListener = anonymousClass1;
        try {
            this.mGroupManagerModule.A03(anonymousClass1);
        } catch (RemoteException unused) {
            throw AnonymousClass003.A0P("Failed to add Client Event Listener to group manager module.");
        }
    }
}
