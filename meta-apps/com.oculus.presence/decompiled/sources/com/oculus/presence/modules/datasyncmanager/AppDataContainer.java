package com.oculus.presence.modules.datasyncmanager;

import X.AnonymousClass002;
import X.C02000zV;
import com.oculus.presence.datasync.IDataListener;
import java.util.Iterator;
import java.util.Objects;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes2.dex */
public class AppDataContainer {
    public final String mPackageName;
    public final UserMap mUserMap;
    public final ConcurrentHashMap mUserData = new ConcurrentHashMap();
    public final ConcurrentHashMap mGroupData = new ConcurrentHashMap();

    public final void A00(int i, String str) {
        ConcurrentHashMap concurrentHashMap = this.mUserData;
        Integer valueOf = Integer.valueOf(i);
        if (Objects.equals(concurrentHashMap.get(valueOf), str)) {
            return;
        }
        if (str == null || str.isEmpty()) {
            this.mUserData.remove(valueOf);
        } else {
            this.mUserData.put(valueOf, str);
        }
        String str2 = (String) this.mUserData.getOrDefault(valueOf, "");
        UserMap userMap = this.mUserMap;
        String str3 = this.mPackageName;
        GroupMap groupMap = userMap.mGroupMap;
        long j = userMap.mUserId;
        Iterator A10 = AnonymousClass002.A10(groupMap.mListeners);
        while (A10.hasNext()) {
            ListenerContainer listenerContainer = (ListenerContainer) A10.next();
            if (str3.equals(listenerContainer.mPackageName)) {
                C02000zV.A0f().mWorkerExecutorService.submit(new $$Lambda$DataSyncManagerModule$vnv98ax3YBES9viBZhv5V9OEvDc((IDataListener) listenerContainer.mListener.mEventListener, str2, i, j));
            }
        }
    }

    public final void A01(GroupData groupData, int i) {
        ConcurrentHashMap concurrentHashMap = this.mGroupData;
        Integer valueOf = Integer.valueOf(i);
        if (Objects.equals(concurrentHashMap.get(valueOf), groupData)) {
            return;
        }
        ConcurrentHashMap concurrentHashMap2 = this.mGroupData;
        if (groupData == null) {
            concurrentHashMap2.remove(valueOf);
        } else {
            concurrentHashMap2.put(valueOf, groupData);
        }
        UserMap userMap = this.mUserMap;
        String str = this.mPackageName;
        GroupMap groupMap = userMap.mGroupMap;
        Iterator A10 = AnonymousClass002.A10(groupMap.mListeners);
        while (A10.hasNext()) {
            ListenerContainer listenerContainer = (ListenerContainer) A10.next();
            if (str.equals(listenerContainer.mPackageName)) {
                C02000zV.A0f().mWorkerExecutorService.submit(new $$Lambda$DataSyncManagerModule$T62_6uJPaLSAgBY0DwGEU9O4t0M((IDataListener) listenerContainer.mListener.mEventListener, groupMap.A00(str, i), i));
            }
        }
    }

    public AppDataContainer(UserMap userMap, String str) {
        this.mUserMap = userMap;
        this.mPackageName = str;
    }
}
