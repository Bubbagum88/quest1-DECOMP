package com.oculus.presence.modules.datasyncmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0PR;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.Data;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.concurrent.ConcurrentHashMap;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class UserMap {
    public final ConcurrentHashMap mAppDataContainers = new ConcurrentHashMap();
    public final GroupMap mGroupMap;
    public final long mUserId;

    public final AppDataContainer A00(String str) {
        Object computeIfAbsent = this.mAppDataContainers.computeIfAbsent(str, new Function() { // from class: com.oculus.presence.modules.datasyncmanager.-$$Lambda$UserMap$ihmWwO6sMCle5aa2sCvVnJg85jI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new AppDataContainer(UserMap.this, (String) obj);
            }
        });
        C0PR.A00(computeIfAbsent);
        return (AppDataContainer) computeIfAbsent;
    }

    public UserMap(GroupMap groupMap, long j) {
        this.mGroupMap = groupMap;
        this.mUserId = j;
    }

    public final void A01(AppData[] appDataArr) {
        HashSet A0w = AnonymousClass002.A0w();
        if (appDataArr != null) {
            for (AppData appData : appDataArr) {
                AppDataContainer A00 = A00(appData.packageName);
                A0w.add(appData.packageName);
                HashSet A0w2 = AnonymousClass002.A0w();
                HashSet A0w3 = AnonymousClass002.A0w();
                Data[] dataArr = appData.data;
                if (dataArr != null) {
                    for (Data data : dataArr) {
                        Integer valueOf = Integer.valueOf(data.key);
                        String str = data.value;
                        long j = data.timestamp;
                        if (j == 0) {
                            A0w2.add(valueOf);
                            if (!Objects.equals(A00.mUserData.get(valueOf), str)) {
                                A00.A00(valueOf.intValue(), str);
                            }
                        } else {
                            A0w3.add(valueOf);
                            GroupData groupData = new GroupData(str, j);
                            if (!Objects.equals(A00.mGroupData.get(valueOf), groupData)) {
                                A00.A01(groupData, valueOf.intValue());
                            }
                        }
                    }
                }
                for (Number number : A00.mUserData.keySet()) {
                    int intValue = number.intValue();
                    if (!A0w2.contains(number)) {
                        A00.A00(intValue, null);
                    }
                }
                for (Number number2 : A00.mGroupData.keySet()) {
                    int intValue2 = number2.intValue();
                    if (!A0w3.contains(number2)) {
                        A00.A01(null, intValue2);
                    }
                }
            }
        }
        Iterator A0z = AnonymousClass002.A0z(this.mAppDataContainers);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            if (!A0w.contains(A17.getKey())) {
                AppDataContainer appDataContainer = (AppDataContainer) A17.getValue();
                Iterator it = appDataContainer.mUserData.keySet().iterator();
                while (it.hasNext()) {
                    appDataContainer.A00(AnonymousClass001.A07(it.next()), null);
                }
                Iterator it2 = appDataContainer.mGroupData.keySet().iterator();
                while (it2.hasNext()) {
                    appDataContainer.A01(null, AnonymousClass001.A07(it2.next()));
                }
            }
        }
        this.mAppDataContainers.keySet().retainAll(A0w);
    }
}
