package com.oculus.notifications;

import android.util.ArrayMap;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationSeenStateTracker {
    private static final ArrayMap<String, NotificationSeenState> sSeenStateStore = new ArrayMap<>();

    public static void setSeenState(String str, NotificationSeenState notificationSeenState) {
        if (!sSeenStateStore.containsKey(str) || notificationSeenState.getValue() >= sSeenStateStore.get(str).getValue()) {
            sSeenStateStore.put(str, notificationSeenState);
        }
    }

    public static void removeFromCache(String str) {
        if (sSeenStateStore.containsKey(str)) {
            sSeenStateStore.remove(str);
        }
    }

    @Nullable
    public static NotificationSeenState getSeenState(String str) {
        if (sSeenStateStore.containsKey(str)) {
            return sSeenStateStore.get(str);
        }
        return null;
    }
}
