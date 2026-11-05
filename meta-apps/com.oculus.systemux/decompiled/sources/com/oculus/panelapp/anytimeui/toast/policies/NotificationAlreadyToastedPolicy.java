package com.oculus.panelapp.anytimeui.toast.policies;

import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.util.HashSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotificationAlreadyToastedPolicy implements IPerNotifPassFailPolicy {
    private static final HashSet<String> mAlreadyToastedServerNotifs = new HashSet<>();
    private static final String TAG = NotificationAlreadyToastedPolicy.class.getSimpleName();

    @Override // com.oculus.panelapp.anytimeui.toast.policies.IPerNotifPassFailPolicy
    public void destroy() {
    }

    @Override // com.oculus.panelapp.anytimeui.toast.policies.IPerNotifPassFailPolicy
    public boolean evaluate(StatusBarNotification statusBarNotification) {
        if (notifWasAlreadyToasted(statusBarNotification)) {
            Log.v(TAG, String.format("Notification %s was already toasted. Skipping toast", statusBarNotification.getNotification()));
            return false;
        }
        addToToastedSet(statusBarNotification);
        return true;
    }

    @VisibleForTesting
    public static synchronized boolean notifWasAlreadyToasted(StatusBarNotification statusBarNotification) {
        Bundle bundle = (Bundle) Preconditions.checkNotNull(statusBarNotification.getNotification().extras);
        if (!bundle.containsKey("oculus_notification_fbid")) {
            return false;
        }
        return mAlreadyToastedServerNotifs.contains(bundle.getString("oculus_notification_fbid"));
    }

    private static synchronized void addToToastedSet(StatusBarNotification statusBarNotification) {
        Bundle bundle = (Bundle) Preconditions.checkNotNull(statusBarNotification.getNotification().extras);
        if (bundle.containsKey("oculus_notification_fbid")) {
            String string = bundle.getString("oculus_notification_fbid");
            if (!TextUtils.isEmpty(string)) {
                Log.v(TAG, String.format("Adding notif with id %s to the already toasted set", bundle.getString("oculus_notification_fbid")));
                mAlreadyToastedServerNotifs.add(string);
            }
        }
    }
}
