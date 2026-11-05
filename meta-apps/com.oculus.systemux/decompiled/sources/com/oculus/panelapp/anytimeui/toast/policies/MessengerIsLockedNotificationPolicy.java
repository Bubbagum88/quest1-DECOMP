package com.oculus.panelapp.anytimeui.toast.policies;

import android.content.Context;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;

/* loaded from: classes.dex */
public class MessengerIsLockedNotificationPolicy implements IPerNotifPassFailPolicy {
    private static final String TAG = "MessengerIsLockedNotificationPolicy";
    private Context mContext;

    public MessengerIsLockedNotificationPolicy(Context context) {
        this.mContext = context.getApplicationContext();
    }

    @Override // com.oculus.panelapp.anytimeui.toast.policies.IPerNotifPassFailPolicy
    public boolean evaluate(StatusBarNotification statusBarNotification) {
        if (!NotifAttributeChecker.isFBMessengerNotification(statusBarNotification)) {
            return true;
        }
        try {
            boolean zIsMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(this.mContext);
            Log.d(TAG, String.format("Policy decision %s", Boolean.valueOf(zIsMessengerAuthenticated)));
            return zIsMessengerAuthenticated;
        } catch (Exception e) {
            Log.e(TAG, "Error retrieving authentication value", e);
            return false;
        }
    }

    @Override // com.oculus.panelapp.anytimeui.toast.policies.IPerNotifPassFailPolicy
    public void destroy() {
        this.mContext = null;
    }
}
