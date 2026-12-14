package com.oculus.presence.modules.datasyncmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.Data;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule;
import java.util.Iterator;
import java.util.Map;

/* renamed from: com.oculus.presence.modules.datasyncmanager.-$$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A implements DataSyncManagerModule.DataSyncFunction {
    public final /* synthetic */ IDataSyncCapability f$0;
    public final /* synthetic */ UserMap f$1;

    public /* synthetic */ $$Lambda$DataSyncManagerModule$KdZAislbw7Z31ozHCoK_AATBd_A(IDataSyncCapability iDataSyncCapability, UserMap userMap) {
        this.f$0 = iDataSyncCapability;
        this.f$1 = userMap;
    }

    @Override // com.oculus.presence.modules.datasyncmanager.DataSyncManagerModule.DataSyncFunction
    public final void A1F() {
        IDataSyncCapability iDataSyncCapability = this.f$0;
        UserMap userMap = this.f$1;
        AppData[] appDataArr = new AppData[userMap.mAppDataContainers.size()];
        Iterator A10 = AnonymousClass002.A10(userMap.mAppDataContainers);
        int i = 0;
        while (A10.hasNext()) {
            AppDataContainer appDataContainer = (AppDataContainer) A10.next();
            AppData appData = new AppData();
            appData.packageName = appDataContainer.mPackageName;
            if (!appDataContainer.mUserData.isEmpty() || !appDataContainer.mGroupData.isEmpty()) {
                appData.data = new Data[appDataContainer.mUserData.size() + appDataContainer.mGroupData.size()];
                int i2 = 0;
                Iterator A0z = AnonymousClass002.A0z(appDataContainer.mUserData);
                while (A0z.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A0z);
                    Data[] dataArr = appData.data;
                    dataArr[i2] = new Data();
                    dataArr[i2].key = AnonymousClass001.A07(A17.getKey());
                    appData.data[i2].value = (String) A17.getValue();
                    i2++;
                }
                Iterator A0z2 = AnonymousClass002.A0z(appDataContainer.mGroupData);
                while (A0z2.hasNext()) {
                    Map.Entry A172 = AnonymousClass000.A17(A0z2);
                    Data[] dataArr2 = appData.data;
                    dataArr2[i2] = new Data();
                    dataArr2[i2].key = AnonymousClass001.A07(A172.getKey());
                    GroupData groupData = (GroupData) A172.getValue();
                    Data data = appData.data[i2];
                    data.value = groupData.mValue;
                    data.timestamp = groupData.mTimestamp;
                    i2++;
                }
            }
            appDataArr[i] = appData;
            i++;
        }
        iDataSyncCapability.A1K(appDataArr);
    }
}
