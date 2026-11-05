package com.oculus.common.captureutil;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Optional;
import java.util.Set;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CaptureStateUtil {
    private static final String ACTION_GET_CAPTURE_STATE = "com.oculus.horizon.GET_CAPTURE_STATE_ACTION";
    private static final String HORIZON_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String HORIZON_MESSAGE_TYPE_KEY = "message_type";
    private static final String TAG = LoggingUtil.tag(CaptureStateUtil.class);
    private static final Set<CaptureStateObserver> sCaptureStateObservers = new HashSet();

    public interface CaptureStateObserver {
        void onCaptureStateChanged(boolean z, boolean z2, boolean z3, @Nullable String str, Optional<Long> optional);

        void onLocalStreamStateUpdate(boolean z);
    }

    public static void onCaptureStateChanged(boolean z, boolean z2, boolean z3, @Nullable String str, Optional<Long> optional) {
        Iterator<CaptureStateObserver> it = sCaptureStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onCaptureStateChanged(z, z2, z3, str, optional);
        }
    }

    public static void onLocalStreamStateUpdate(boolean z) {
        Iterator<CaptureStateObserver> it = sCaptureStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onLocalStreamStateUpdate(z);
        }
    }

    public static void addCaptureStateObserver(final Context context, CaptureStateObserver captureStateObserver) {
        sCaptureStateObservers.add(captureStateObserver);
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_CAPTURE__VR_CAPTURE_METACAM_APK)) {
            Log.d(TAG, "broadCaptureState MetaCam Record.");
            MetaCamClientHolder.INSTANCE.getInstance(context).waitForCaptureServiceConnected(new OnServiceConnected() { // from class: com.oculus.common.captureutil.-$$Lambda$CaptureStateUtil$k3vw_x76mDXTm9U9wdle0AG2Kh0
                @Override // com.oculus.metacam.client.OnServiceConnected
                public final void onConnected() {
                    CaptureStateUtil.lambda$addCaptureStateObserver$0(context);
                }
            });
        } else {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_COMPONENT_NAME));
            intent.putExtra(HORIZON_MESSAGE_TYPE_KEY, ACTION_GET_CAPTURE_STATE);
            context.startService(intent);
        }
    }

    static /* synthetic */ void lambda$addCaptureStateObserver$0(Context context) {
        Log.d(TAG, "Metacam capture connected.");
        MetaCamClientHolder.INSTANCE.getInstance(context).broadcastCaptureState();
    }

    public static void removeCaptureStateObserver(CaptureStateObserver captureStateObserver) {
        sCaptureStateObservers.remove(captureStateObserver);
    }
}
