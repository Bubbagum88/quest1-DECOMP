package com.oculus.panelapp.notifications;

import android.util.Log;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.time.Instant;
import java.time.LocalDate;
import java.time.ZoneId;
import java.time.format.DateTimeFormatter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public class NotifAutoGroupHelper {
    private static final String TAG = "NotifAutoGroupHelper";
    private final int mAutoGroupAtCount;
    private final Map<String, ArrayList<NativeNotification>> mNotAppGroupedNotifs = new HashMap();

    public NotifAutoGroupHelper(int i) {
        this.mAutoGroupAtCount = i;
    }

    public void onNotifAdded(NativeNotification nativeNotification) {
        if (isValid(nativeNotification)) {
            Log.v(TAG, "onNotifAdded() - Notif: key = " + nativeNotification.getKey() + " type = " + nativeNotification.getNotificationType());
            if (!nativeNotification.getRaw().isAppGroup()) {
                String autoGroupKey = getAutoGroupKey(nativeNotification);
                Log.v(TAG, "autoGroupKey for Notif key = " + nativeNotification.getKey() + " type = " + nativeNotification.getNotificationType() + " is " + autoGroupKey);
                ArrayList<NativeNotification> arrayList = this.mNotAppGroupedNotifs.get(autoGroupKey);
                if (arrayList == null) {
                    arrayList = new ArrayList<>();
                }
                arrayList.add(nativeNotification);
                this.mNotAppGroupedNotifs.put(autoGroupKey, arrayList);
                if (arrayList.size() >= this.mAutoGroupAtCount) {
                    addAutoGroupKey(arrayList, autoGroupKey);
                    return;
                }
                return;
            }
            maybeUngroup(nativeNotification, false);
        }
    }

    public void onNotifRemoved(NativeNotification nativeNotification) {
        if (isValid(nativeNotification)) {
            maybeUngroup(nativeNotification, true);
        }
    }

    public void onNotifUpdated(NativeNotification nativeNotification, NativeNotification nativeNotification2) {
        Log.v(TAG, "onNotifUpdated() - oldNotif: " + nativeNotification + " newNotif " + nativeNotification2);
        onNotifRemoved(nativeNotification);
        onNotifAdded(nativeNotification2);
    }

    private void maybeUngroup(NativeNotification nativeNotification, boolean z) {
        String autoGroupKey;
        ArrayList<NativeNotification> arrayList;
        if (this.mNotAppGroupedNotifs.isEmpty() || (arrayList = this.mNotAppGroupedNotifs.get((autoGroupKey = getAutoGroupKey(nativeNotification)))) == null || arrayList.isEmpty() || !arrayList.contains(nativeNotification)) {
            return;
        }
        arrayList.remove(nativeNotification);
        if (!z) {
            lambda$removeAutoGroupKey$1$NotifAutoGroupHelper(nativeNotification);
        }
        if (arrayList.isEmpty()) {
            this.mNotAppGroupedNotifs.remove(autoGroupKey);
        } else if (arrayList.size() < this.mAutoGroupAtCount) {
            removeAutoGroupKey(arrayList);
        }
    }

    private void addAutoGroupKey(List<NativeNotification> list, final String str) {
        list.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotifAutoGroupHelper$k5XqGD7nG2TaD8lu3az6e2SmyBU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                NotifAutoGroupHelper.lambda$addAutoGroupKey$0(str, (NativeNotification) obj);
            }
        });
    }

    static /* synthetic */ void lambda$addAutoGroupKey$0(String str, NativeNotification nativeNotification) {
        if (nativeNotification.getRaw().getOverrideGroupKey() == null) {
            nativeNotification.getRaw().setOverrideGroupKey(str);
            Log.v(TAG, "AutoGroupKey " + str + " added for Notif - key = " + nativeNotification.getKey() + " type = " + nativeNotification.getNotificationType());
        }
    }

    private String getAutoGroupKey(NativeNotification nativeNotification) {
        LocalDate localDate = Instant.ofEpochMilli(nativeNotification.getPostedTimeMillis()).atZone(ZoneId.systemDefault()).toLocalDate();
        return nativeNotification.getAppPackageName() + "_" + localDate.format(DateTimeFormatter.BASIC_ISO_DATE);
    }

    private void removeAutoGroupKey(List<NativeNotification> list) {
        list.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotifAutoGroupHelper$ERNKT74qMsR7HHLTCTMHta1wzDU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$removeAutoGroupKey$1$NotifAutoGroupHelper((NativeNotification) obj);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: removeAutoGroupKey, reason: merged with bridge method [inline-methods] */
    public void lambda$removeAutoGroupKey$1$NotifAutoGroupHelper(NativeNotification nativeNotification) {
        if (nativeNotification.getRaw().getOverrideGroupKey() != null) {
            nativeNotification.getRaw().setOverrideGroupKey(null);
            Log.v(TAG, "removeAutoGroupKey() - AutoGroupKey removed for Notif - key = " + nativeNotification.getKey() + " type = " + nativeNotification.getNotificationType());
        }
    }

    private boolean isValid(NativeNotification nativeNotification) {
        return (NotifAttributeChecker.isPhoneNotification(nativeNotification.getRaw()) || NotifAttributeChecker.isFollowRequestNotification(nativeNotification.getRaw()) || nativeNotification.isDownloadInProgressNotification()) ? false : true;
    }
}
