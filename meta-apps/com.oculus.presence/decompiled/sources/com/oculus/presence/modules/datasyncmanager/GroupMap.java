package com.oculus.presence.modules.datasyncmanager;

import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0PR;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.datasync.Telemetry;
import java.util.Iterator;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes2.dex */
public class GroupMap {
    public final IDataSyncCapability mCapability;
    public final long mCurrentUserId;
    public final DataSyncManagerModule mDataSyncManagerModule;
    public final String mGroupId;
    public final ConcurrentHashMap mUserMaps = new ConcurrentHashMap();
    public final ConcurrentHashMap mListeners = new ConcurrentHashMap();
    public final ConcurrentHashMap mListenersPerPackage = new ConcurrentHashMap();

    public class UserUpdateListener extends IUserUpdateListener.Stub {
        public UserUpdateListener() {
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
        public final void A41(long j, AppData[] appDataArr) {
            UserMap userMap = (UserMap) GroupMap.this.mUserMaps.get(Long.valueOf(j));
            if (userMap != null) {
                userMap.A01(appDataArr);
            }
        }
    }

    public final GroupData A00(String str, int i) {
        GroupData groupData = new GroupData("", 0L);
        Iterator A10 = AnonymousClass002.A10(this.mUserMaps);
        while (A10.hasNext()) {
            AppDataContainer appDataContainer = (AppDataContainer) ((UserMap) A10.next()).mAppDataContainers.get(str);
            if (appDataContainer != null) {
                GroupData groupData2 = (GroupData) appDataContainer.mGroupData.getOrDefault(Integer.valueOf(i), new GroupData("", 0L));
                if (groupData2.mTimestamp > groupData.mTimestamp) {
                    groupData = groupData2;
                }
            }
        }
        return groupData;
    }

    public GroupMap(IDataSyncCapability iDataSyncCapability, DataSyncManagerModule dataSyncManagerModule, String str, long j) {
        this.mDataSyncManagerModule = dataSyncManagerModule;
        this.mCurrentUserId = j;
        this.mGroupId = str;
        this.mCapability = iDataSyncCapability;
        iDataSyncCapability.A1A(new UserUpdateListener());
    }

    public final void A01(IDataListener iDataListener, String str) {
        IBinder asBinder = iDataListener.asBinder();
        C0PR.A00(asBinder);
        ListenerContainer listenerContainer = (ListenerContainer) this.mListeners.remove(asBinder);
        if (listenerContainer != null) {
            listenerContainer.mListener.A00();
        }
        int A07 = AnonymousClass001.A07(this.mListenersPerPackage.getOrDefault(str, 0)) - 1;
        this.mListenersPerPackage.put(str, Integer.valueOf(A07));
        if (A07 <= 0) {
            Telemetry.A04(this.mGroupId, str);
            UserMap userMap = (UserMap) this.mUserMaps.get(Long.valueOf(this.mCurrentUserId));
            if (userMap == null || userMap.mAppDataContainers.get(str) == null) {
                return;
            }
            userMap.mAppDataContainers.remove(str);
            try {
                DataSyncManagerModule.A04(new $$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A(this.mCapability, userMap), this.mDataSyncManagerModule);
            } catch (RemoteException unused) {
                ALog.A02(DataSyncManagerModule.class, "An error has occured while broadcasting data.", new Object[0]);
            }
        }
    }
}
