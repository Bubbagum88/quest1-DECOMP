package com.oculus.platform.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.platform.OVR;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class SocialPlatformBroadcastReceiver extends BroadcastReceiver {
    public static final String MICROPHONE_AVAILABILITY_STATE_UPDATE = "com.oculus.microphone_availability_state_update";
    public static final String MULTIPLAYER_DIALOG_DISMISS_ACTION = "com.oculus.multiplayer_error_dialog_dismiss";
    public static final String MULTIPLAYER_REJOIN_RESULT = "com.oculus.multiplayer_rejoin_result";
    public static final String SESSION_INVITATIONS_RESULT = "com.oculus.session_invitations_result";
    public static final String SYSTEM_VOIP_STATE_ACTION = "com.oculus.system_voip_state";
    public static final String TAG = "SocialPlatformBroadcastReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (SESSION_INVITATIONS_RESULT.equals(action)) {
            OVR.nativeLaunchInvitePanelResult(intent.getLongExtra("platform_request_id", 0L), intent.getBooleanExtra(OVR.SEND_INVITE_SUCCESS_KEY, false), intent.getStringExtra(OVR.SEND_INVITE_RESULT_KEY));
            return;
        }
        if (MULTIPLAYER_REJOIN_RESULT.equals(action)) {
            OVR.nativeLaunchRejoinDialogResult(intent.getLongExtra("platform_request_id", 0L), intent.getBooleanExtra(OVR.REJOIN_KEY, false));
            return;
        }
        if (MULTIPLAYER_DIALOG_DISMISS_ACTION.equals(action)) {
            OVR.nativeLaunchMultiplayerErrorDialogResult(intent.getLongExtra("platform_request_id", 0L), intent.getBooleanExtra("is_successful", true));
        } else if (MICROPHONE_AVAILABILITY_STATE_UPDATE.equals(action)) {
            OVR.nativeMicrophoneAvailabilityNotification();
        } else if (!SYSTEM_VOIP_STATE_ACTION.equals(action)) {
            C08540qd.A1N("Error logging unhandled broadcast action:", action, TAG);
        } else if (intent.hasExtra("system_voip_state")) {
            OVR.nativeSystemVoipStateNotification(intent.getStringExtra("system_voip_state"));
        }
    }
}
