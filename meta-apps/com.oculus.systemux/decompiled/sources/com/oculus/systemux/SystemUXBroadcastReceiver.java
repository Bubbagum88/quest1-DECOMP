package com.oculus.systemux;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.captureutil.CaptureStateUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.sharing.graphql.action.UpdateAutoSyncTimestampAction;
import com.oculus.common.sharing.utils.VrMediaAutoSyncUtils;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import java.util.Locale;
import java.util.Optional;
import java.util.function.Consumer;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXBroadcastReceiver extends BroadcastReceiver {
    private static final String ACTION_CAPTURE_STATE_UPDATE = "com.oculus.systemactivities.CAPTURE_STATE_UPDATE";
    private static final String ACTION_GET_CAPTURE_STATE = "com.oculus.horizon.GET_CAPTURE_STATE_ACTION";
    private static final String ACTION_LOCAL_STREAM_STATE_UPDATE = "com.oculus.systemactivities.LOCAL_STREAM_STATE_UPDATE";
    private static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private static final String ACTION_TOGGLE_AIRLINK = "com.oculus.systemux.action.TOGGLE_AIRLINK";
    private static final String ACTION_UPDATE_MEDIA_AUTO_SYNC_TIME = "com.oculus.systemutilities.intent.action.AUTO_SYNC_COMPLETE";
    private static final String AIRLINK_ENABLE_KEY = "enable_airlink";
    private static final String HORIZON_ABUSE_RECORDING_ELAPSED_TIME = "abuse_recording_elapsed_time";
    private static final String HORIZON_ABUSE_RECORDING_UUID = "abuse_recording_uuid";
    private static final String HORIZON_CAPTURE_MODE_KEY = "capture_mode";
    private static final String HORIZON_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String HORIZON_IS_CAPTURE_RUNNING_KEY = "is_capture_running";
    private static final String HORIZON_MESSAGE_TYPE_KEY = "message_type";
    private static final String HORIZON_PACKAGE_NAME_KEY = "package_name";
    private static final String TAG = LoggingUtil.tag(SystemUXBroadcastReceiver.class);
    private static final CaptionUtil captionUtil = new CaptionUtil();

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        String action = intent.getAction();
        if (action == null) {
            Log.w(TAG, "Received an intent with no action.");
            return;
        }
        Log.d(TAG, "action: " + action);
        char c = 65535;
        switch (action.hashCode()) {
            case -1542846910:
                if (action.equals(ACTION_MOUNT_STATE_CHANGED)) {
                    c = 1;
                    break;
                }
                break;
            case -218510198:
                if (action.equals(ACTION_CAPTURE_STATE_UPDATE)) {
                    c = 0;
                    break;
                }
                break;
            case 1440207390:
                if (action.equals(ACTION_UPDATE_MEDIA_AUTO_SYNC_TIME)) {
                    c = 4;
                    break;
                }
                break;
            case 1627679816:
                if (action.equals(ACTION_LOCAL_STREAM_STATE_UPDATE)) {
                    c = 2;
                    break;
                }
                break;
            case 1676845485:
                if (action.equals(ACTION_TOGGLE_AIRLINK)) {
                    c = 3;
                    break;
                }
                break;
        }
        if (c == 0) {
            handleCaptureStateUpdate(context, intent);
            return;
        }
        if (c == 1) {
            handleMountStateChanged(context, intent);
            return;
        }
        if (c == 2) {
            handleLocalStreamStateUpdate(context, intent);
            return;
        }
        if (c == 3) {
            handleEnableAirLinkAction(context, intent);
            return;
        }
        if (c == 4) {
            handleMediaAutoSync(context);
            return;
        }
        Log.w(TAG, "Received unknown action: " + action);
    }

    private static void handleMediaAutoSync(final Context context) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.systemux.-$$Lambda$SystemUXBroadcastReceiver$ZDLMJLLAAVbQ04o_fYw8CFve_5o
            @Override // java.lang.Runnable
            public final void run() {
                SystemUXBroadcastReceiver.lambda$handleMediaAutoSync$1(context);
            }
        });
    }

    static /* synthetic */ void lambda$handleMediaAutoSync$1(Context context) {
        final VrMediaAutoSyncUtils vrMediaAutoSyncUtils = VrMediaAutoSyncUtils.getInstance((SystemUXApplication) context.getApplicationContext());
        vrMediaAutoSyncUtils.getDeviceManifestFetcher().fetchDeviceManifestId(new Consumer() { // from class: com.oculus.systemux.-$$Lambda$SystemUXBroadcastReceiver$Wo1Yy2VdHV84ZXgA8-TGy3Wy5Vo
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                new UpdateAutoSyncTimestampAction((String) obj).performAction(vrMediaAutoSyncUtils, null);
            }
        });
    }

    private static void handleEnableAirLinkAction(Context context, Intent intent) {
        Bundle extras = intent.getExtras();
        if (extras != null) {
            boolean z = extras.getBoolean(AIRLINK_ENABLE_KEY);
            AirlinkUtils airlinkUtils = new AirlinkUtils(context);
            airlinkUtils.tryEnableAirlink(Boolean.valueOf(z));
            airlinkUtils.destroy();
        }
    }

    private static void handleCaptureStateUpdate(Context context, Intent intent) {
        Optional optionalEmpty;
        Bundle extras = intent.getExtras();
        if (extras != null) {
            boolean z = extras.getInt(HORIZON_CAPTURE_MODE_KEY) == 0;
            boolean z2 = extras.getBoolean(HORIZON_IS_CAPTURE_RUNNING_KEY);
            boolean z3 = extras.getInt(HORIZON_CAPTURE_MODE_KEY) == 1;
            String string = extras.containsKey(HORIZON_ABUSE_RECORDING_UUID) ? extras.getString(HORIZON_ABUSE_RECORDING_UUID) : null;
            if (extras.containsKey(HORIZON_ABUSE_RECORDING_ELAPSED_TIME)) {
                optionalEmpty = Optional.of(Long.valueOf(extras.getLong(HORIZON_ABUSE_RECORDING_ELAPSED_TIME)));
            } else {
                optionalEmpty = Optional.empty();
            }
            Log.i(TAG, String.format(Locale.ROOT, "handleCaptureStateUpdate: captureToDisk %b, captureEnabled %b, isCapturingAbuseReport %b, abuseRecordingUUID %s", Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(z3), string));
            CaptureStateUtil.onCaptureStateChanged(z, z2, z3, string, optionalEmpty);
        }
    }

    private static void handleMountStateChanged(Context context, Intent intent) {
        boolean booleanExtra = intent.getBooleanExtra("state", true);
        if (captionUtil.isCaptionOn()) {
            if (booleanExtra) {
                captionUtil.startCaption(context);
            } else {
                captionUtil.stopCaption(context);
            }
        }
        ((SystemUXApplication) context.getApplicationContext()).onMountStateChange(booleanExtra);
    }

    private static void handleLocalStreamStateUpdate(Context context, Intent intent) {
        Bundle extras = intent.getExtras();
        if (extras != null && extras.containsKey(HORIZON_IS_CAPTURE_RUNNING_KEY)) {
            CaptureStateUtil.onLocalStreamStateUpdate(extras.getInt(HORIZON_IS_CAPTURE_RUNNING_KEY) == 1);
        } else {
            Log.w(TAG, "Malformed extras payload in broadcast com.oculus.systemactivities.LOCAL_STREAM_STATE_UPDATE");
        }
    }

    public static void requestCaptureState(final Context context) {
        Log.d(TAG, "requestCaptureState being sent");
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_CAPTURE__VR_CAPTURE_METACAM_APK)) {
            Log.d(TAG, "broadCaptureState MetaCam Record.");
            MetaCamClientHolder.INSTANCE.getInstance(context).waitForCaptureServiceConnected(new OnServiceConnected() { // from class: com.oculus.systemux.-$$Lambda$SystemUXBroadcastReceiver$3_c-8SgLLjjI5C-WYAUjI35sCL4
                @Override // com.oculus.metacam.client.OnServiceConnected
                public final void onConnected() {
                    SystemUXBroadcastReceiver.lambda$requestCaptureState$2(context);
                }
            });
        } else {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_COMPONENT_NAME));
            intent.putExtra(HORIZON_MESSAGE_TYPE_KEY, ACTION_GET_CAPTURE_STATE);
            context.startService(intent);
        }
    }

    static /* synthetic */ void lambda$requestCaptureState$2(Context context) {
        Log.d(TAG, "Metacam capture connected.");
        MetaCamClientHolder.INSTANCE.getInstance(context).broadcastCaptureState();
    }
}
