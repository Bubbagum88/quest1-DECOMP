package com.oculus.notifications;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationUtil {
    public static boolean isPersistByDefaultEnabled(PreferencesManager preferencesManager) {
        Pair pair = preferencesManager.getBoolean(NotificationConstants.PERSIST_NOTIFICATIONS_BY_DEFAULT);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }
}
