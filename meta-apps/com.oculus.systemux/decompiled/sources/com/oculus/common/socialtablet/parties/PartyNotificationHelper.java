package com.oculus.common.socialtablet.parties;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.notif.R;
import com.oculus.vrnotificationslib.VrNotifBuilder;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyNotificationHelper {
    private static final String TAG = LoggingUtil.tag(PartyNotificationHelper.class);
    private static PartyNotificationHelper sPartyNotificationHelper;

    private PartyNotificationHelper() {
    }

    public static PartyNotificationHelper getSingleton() {
        if (sPartyNotificationHelper == null) {
            sPartyNotificationHelper = new PartyNotificationHelper();
        }
        return sPartyNotificationHelper;
    }

    public void sendLinkSharingOffToast(Context context, String str) {
        Log.d(TAG, "Sending toast for: link sharing is off");
        sendInternalNotification(context, context.getResources().getString(R.string.party_notification_link_sharing_off_message), str);
    }

    public void sendViewerPartyFullToast(Context context, String str) {
        Log.d(TAG, "Sending toast for: viewer party is full");
        sendInternalNotification(context, context.getResources().getString(R.string.party_notification_viewer_party_full_message), str);
    }

    public void sendViewerInPartyToast(Context context, String str) {
        Log.d(TAG, "Sending toast for: viewer is already in a party");
        sendInternalNotification(context, context.getResources().getString(R.string.party_notification_viewer_already_in_party_message), str);
    }

    public void sendGenericErrorToast(Context context, String str) {
        Log.d(TAG, "Sending toast for: something went wrong");
        sendInternalNotification(context, context.getResources().getString(R.string.party_notification_generic_error_message), str);
    }

    public void sendFBInviteSharedConfirmationToast(Context context, String str, String str2) {
        Log.d(TAG, "Sending toast for: fb party link shared");
        sendInternalNotification(context, context.getResources().getString(R.string.party_notification_fb_link_shared_message, str2), str);
    }

    private void sendInternalNotification(Context context, String str, String str2) {
        new VrNotifBuilder(context).withTag(str2).withTitle(str).withToast().withNoFeed().withSystemIconResourceId(com.oculus.common.ocui.R.drawable.oc_icon_info_filled_24).withSound().show();
    }
}
