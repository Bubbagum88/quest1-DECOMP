package com.oculus.panelapp.messengercall.receivers;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.orcainvrutils.OrcaInVRHelper;
import com.oculus.panelapp.messengercall.service.MessengerCallNotificationService;

@RequiresApi(api = 26)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IncomingMessengerCallReceiver extends BroadcastReceiver {
    public static final String TAG = "IncomingMessengerCallReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        intent.getAction();
        boolean isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(context);
        if (OrcaInVRHelper.shouldUseOrca(context) || !isMessengerAuthenticated) {
            return;
        }
        Intent intent2 = new Intent(context, (Class<?>) MessengerCallNotificationService.class);
        intent2.setAction(MessengerCallNotificationService.NOTIFICATION_REQUEST_ACTION);
        intent2.putExtra("CALL_TRANSFER", intent.getBooleanExtra("CALL_TRANSFER", false));
        context.startService(intent2);
    }
}
