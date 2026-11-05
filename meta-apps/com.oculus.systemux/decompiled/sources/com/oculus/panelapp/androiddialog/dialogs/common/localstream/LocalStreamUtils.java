package com.oculus.panelapp.androiddialog.dialogs.common.localstream;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.vrcast.VrCastController;
import com.oculus.vrshell.util.CallerInfoHelper;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalStreamUtils {
    private static final String HORIZON_CAST_TO_BROWSER_KEY = "cast_option_www";
    private static final String HORIZON_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String HORIZON_DEVICE_ID_KEY = "deviceid";
    private static final String HORIZON_MESSAGE_TYPE_KEY = "message_type";
    private static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    private static final String HORIZON_START_LOCAL_STREAM_ACTION = "com.oculus.horizon.START_LOCAL_STREAM";
    private static final String HORIZON_STOP_LOCAL_STREAM_ACTION = "com.oculus.horizon.STOP_LOCAL_STREAM";
    private static final String HORIZON_VRCAST_START_FROM_AUI_ACTION = "com.oculus.horizon.VRCAST_START_FROM_AUI";
    private static final String TAG = LoggingUtil.tag(LocalStreamUtils.class);

    public static void broadcastLocalStreamStopIntent(Context context) {
        context.startService(createLocalStreamIntent(context, HORIZON_STOP_LOCAL_STREAM_ACTION, ":stopCasting()"));
    }

    public static void startCastingToTwilight(Context context) {
        Log.i(TAG, "startCastingToTwilight()");
        context.startService(createLocalStreamIntent(context, HORIZON_START_LOCAL_STREAM_ACTION, ":startTwilightCasting()"));
    }

    public static void startCastingToBrowser(Context context) {
        Log.i(TAG, "startCastingToBrowser()");
        Intent intentCreateLocalStreamIntent = createLocalStreamIntent(context, HORIZON_START_LOCAL_STREAM_ACTION, ":startBrowserCasting()");
        intentCreateLocalStreamIntent.putExtra(HORIZON_CAST_TO_BROWSER_KEY, true);
        context.startService(intentCreateLocalStreamIntent);
    }

    public static void startCastingToDevice(Context context, String str) {
        Log.i(TAG, String.format("startCastingToDevice(%s)", str));
        Intent intentCreateLocalStreamIntent = createLocalStreamIntent(context, HORIZON_VRCAST_START_FROM_AUI_ACTION, ":startDeviceCasting()");
        intentCreateLocalStreamIntent.putExtra(HORIZON_DEVICE_ID_KEY, str);
        context.startService(intentCreateLocalStreamIntent);
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrcast$VrCastController$DeviceType = new int[VrCastController.DeviceType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$DeviceType[VrCastController.DeviceType.Chromecast.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrcast$VrCastController$DeviceType[VrCastController.DeviceType.Miracast.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static String getIconAssetPathForDevice(VrCastController.VrShellCastDevice vrShellCastDevice) {
        return AnonymousClass1.$SwitchMap$com$oculus$vrcast$VrCastController$DeviceType[vrShellCastDevice.type.ordinal()] != 1 ? "apk://com.oculus.systemux/assets/oc_icon_headset_casting_filled_24_dadada.png" : "apk://com.oculus.systemux/assets/ic_chromecast.png";
    }

    public static String getDeviceTypeText(VrCastController.VrShellCastDevice vrShellCastDevice, Resources resources) {
        if (AnonymousClass1.$SwitchMap$com$oculus$vrcast$VrCastController$DeviceType[vrShellCastDevice.type.ordinal()] == 1) {
            return resources.getString(R.string.local_stream_dialog_device_type_chromecast);
        }
        return resources.getString(R.string.local_stream_dialog_device_type_miracast);
    }

    private static Intent createLocalStreamIntent(Context context, String str, String str2) {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_COMPONENT_NAME));
        intent.putExtra(HORIZON_MESSAGE_TYPE_KEY, str);
        CallerInfoHelper.attachCallerInfo(intent, context, LocalStreamUtils.class.getSimpleName() + str2);
        return intent;
    }
}
