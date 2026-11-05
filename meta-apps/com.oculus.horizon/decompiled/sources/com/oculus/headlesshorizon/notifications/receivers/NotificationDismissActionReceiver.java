package com.oculus.headlesshorizon.notifications.receivers;

import android.content.Context;
import android.content.Intent;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import kotlin.InterfaceC06560ly;

/* loaded from: classes2.dex */
public class NotificationDismissActionReceiver extends OculusPublicBroadcastReceiver {
    public static final String TAG = "NotificationDismissActionReceiver";

    public NotificationDismissActionReceiver() {
        super(NotificationActionConstants.DISMISS_RECEIVER_ACTION);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
    }
}
