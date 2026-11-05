package com.oculus.platform.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Process;
import android.view.Surface;
import com.oculus.platform.OVR;
import com.oculus.platform.OVRServiceManager;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class OVRPlatformBroadcastReceiver extends BroadcastReceiver {
    public static final String ASSET_FILE_DOWNLOAD_UPDATE = "com.oculus.asset_file_download_update";
    public static final String DUMP_THREADS = "com.oculus.dump_threads";
    public static final String INTENT_KEY_METADATA = "vrcamera_metadata";
    public static final String INTENT_KEY_VR_CAMERA_METHOD_ID = "vrcamera_method_id";
    public static final String INVITE_ACTION = "com.oculus.invite_accepted";
    public static final String LAUNCH_INTENT_CHANGED = "com.oculus.launch_intent_changed";
    public static final String LEAVE_INTENT_CHANGED = "com.oculus.leave_intent_changed";
    public static final String LIVESTREAMING_STATUS_CHANGE = "com.oculus.livestreaming_status_change";
    public static final String REPORT_UI_BUTTON_PRESSED_ACTION = "com.oculus.aui_report_pressed";
    public static final String TAG = "OVRPlatformBroadcastReceiver";
    public static final String VRCAMERA_CASTING_STATUS_CHANGE = "com.oculus.vrcamera_casting_status_change";
    public static final String VRCAMERA_METADATA_CHANGE = "com.oculus.vrcamera_metadata_change";
    public static final String VRCAMERA_SURFACE_CHANGE = "com.oculus.vrcamera_surface_change";
    public static final int VR_CAMERA_METADATA = 30001;
    public static final int VR_CAMERA_UPDATE_CURRENT_MODE_REQ = 30007;
    public static final int VR_CAMERA_UPDATE_VR_CAMERA_EXTRINSICS_CMD = 30006;
    public static final int VR_CAMERA_UPDATE_VR_CAMERA_INTRINSICS_CMD = 30005;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (INVITE_ACTION.equals(action)) {
            if (intent.hasExtra("ovr_room_id")) {
                OVR.nativeJoinRoomNotification(intent.getStringExtra("ovr_room_id"));
                return;
            }
            return;
        }
        if ("com.oculus.livestreaming_status_change".equals(action)) {
            OVR.nativeLivestreamingStatusUpdate(OVRServiceManager.getJsonStringFromBundle(intent.getExtras()));
            return;
        }
        if (DUMP_THREADS.equals(action)) {
            Process.sendSignal(Process.myPid(), 3);
            return;
        }
        if ("com.oculus.asset_file_download_update".equals(action)) {
            OVR.nativeAssetFileDownloadUpdate(OVRServiceManager.getJsonStringFromBundle(intent.getExtras()));
            return;
        }
        if (LAUNCH_INTENT_CHANGED.equals(action)) {
            if (intent.hasExtra("intent_cmd")) {
                OVR.mLatestIntent = intent;
                OVR.nativeOnLaunchIntentChanged();
                return;
            }
            return;
        }
        if (LEAVE_INTENT_CHANGED.equals(action)) {
            OVR.nativeOnLeaveIntentChanged(OVRServiceManager.getJsonStringFromBundle(intent.getExtras()));
            return;
        }
        if ("com.oculus.vrcamera_surface_change".equals(action)) {
            OVR.setLatestVrcameraSurface((Surface) intent.getParcelableExtra("surface"), OVRServiceManager.getJsonStringFromBundle(intent.getExtras()));
            return;
        }
        if ("com.oculus.vrcamera_metadata_change".equals(action)) {
            int intExtra = intent.getIntExtra("vrcamera_method_id", 0);
            byte[] byteArrayExtra = intent.getByteArrayExtra("vrcamera_metadata");
            if (intExtra == 30001 || intExtra == 30005 || intExtra == 30006) {
                OVR.setLatestVRCameraMetadata(intExtra, byteArrayExtra);
                return;
            } else {
                OVR.enqueueVRCameraDataChannelMessage(intExtra, byteArrayExtra);
                return;
            }
        }
        if ("com.oculus.vrcamera_casting_status_change".equals(action)) {
            boolean booleanExtra = intent.getBooleanExtra("status", false);
            boolean booleanExtra2 = intent.getBooleanExtra("vr_camera_allowed", false);
            OVR.setLatestVRCameraCastingStatus(booleanExtra);
            OVR.setLatestVRCameraAllowed(booleanExtra2);
            return;
        }
        if (!REPORT_UI_BUTTON_PRESSED_ACTION.equals(action)) {
            C08540qd.A1N("Error logging unhandled broadcast action:", action, TAG);
        } else {
            OVR.mReportCallbackResultReceiver = C08540qd.A0G(intent, "result_receiver");
            OVR.nativeOnAUIReportButtonPressed();
        }
    }
}
