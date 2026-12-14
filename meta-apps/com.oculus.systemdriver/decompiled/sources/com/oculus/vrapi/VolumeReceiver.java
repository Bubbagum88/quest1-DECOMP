package com.oculus.vrapi;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.media.AudioManager;
import android.util.Log;
import com.meta.xr.audio.VolumeTelemetry;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Optional;

/* loaded from: classes.dex */
class VolumeReceiver extends BroadcastReceiver {
    private static final String STREAM_TYPE = "android.media.EXTRA_VOLUME_STREAM_TYPE";
    private static final String STREAM_VALUE = "android.media.EXTRA_VOLUME_STREAM_VALUE";
    private static final String TAG = "VolumeReceiver";
    private static final String VOLUME_CHANGED_ACTION = "android.media.VOLUME_CHANGED_ACTION";
    private boolean started = false;
    private static VolumeReceiver receiver = null;
    private static UnifiedTelemetryLogger telemetry = null;
    private static AudioManager audioManager = null;

    private static native boolean isOverlayInhibited();

    private static native void volumeChanged(int i);

    VolumeReceiver() {
    }

    private static void startReceiver(Context context) {
        synchronized (VolumeReceiver.class) {
            Log.d(TAG, "Registering volume receiver");
            telemetry = UnifiedTelemetryLogger.getInstance(context);
            if (receiver == null) {
                audioManager = (AudioManager) context.getSystemService("audio");
                IntentFilter filter = new IntentFilter();
                filter.addAction(VOLUME_CHANGED_ACTION);
                filter.addAction("android.intent.action.SCREEN_ON");
                filter.addAction("android.intent.action.SCREEN_OFF");
                receiver = new VolumeReceiver();
                context.registerReceiver(receiver, filter);
                receiver.logCurrentVolumeEvent(VolumeTelemetry.Context.BOOT);
            }
            receiver.started = true;
        }
    }

    private static void stopReceiver(Context context) {
        synchronized (VolumeReceiver.class) {
            Log.d(TAG, "Unregistering volume receiver");
            receiver.started = false;
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        char c;
        VolumeTelemetry.Context context2;
        VolumeTelemetry.Context context3;
        String action = intent.getAction();
        int hashCode = action.hashCode();
        if (hashCode == -2128145023) {
            if (action.equals("android.intent.action.SCREEN_OFF")) {
                c = 2;
            }
            c = 65535;
        } else if (hashCode != -1940635523) {
            if (hashCode == -1454123155 && action.equals("android.intent.action.SCREEN_ON")) {
                c = 1;
            }
            c = 65535;
        } else {
            if (action.equals(VOLUME_CHANGED_ACTION)) {
                c = 0;
            }
            c = 65535;
        }
        if (c != 0) {
            if (c == 1 || c == 2) {
                if (action.equals("android.intent.action.SCREEN_ON")) {
                    context3 = VolumeTelemetry.Context.DON;
                } else {
                    context3 = VolumeTelemetry.Context.DOFF;
                }
                logCurrentVolumeEvent(context3);
                return;
            }
            return;
        }
        if (this.started) {
            int stream = ((Integer) intent.getExtras().get(STREAM_TYPE)).intValue();
            if (stream == 3) {
                int volume = ((Integer) intent.getExtras().get(STREAM_VALUE)).intValue();
                volumeChanged(volume);
                if (isOverlayInhibited()) {
                    context2 = VolumeTelemetry.Context.UI_SETTING_CHANGE;
                } else {
                    context2 = VolumeTelemetry.Context.HEADSET_VOLUME_BUTTON_PRESS;
                }
                logVolumeEvent(volume, context2);
            }
        }
    }

    private void logVolumeEvent(int volumeIdx, VolumeTelemetry.Context ctx) {
        int maxVolume = audioManager.getStreamMaxVolume(3);
        Integer normalizedVolume = VolumeTelemetry.normalizeVolumeFromIndex(volumeIdx, maxVolume);
        Optional<Integer> volumeDb = Optional.of(Integer.valueOf((int) audioManager.getStreamVolumeDb(3, volumeIdx, 2)));
        Optional<VolumeTelemetry.Output> output = Optional.empty();
        VolumeTelemetry.logEvent(telemetry, normalizedVolume, ctx, volumeDb, output);
    }

    private void logCurrentVolumeEvent(VolumeTelemetry.Context ctx) {
        logVolumeEvent(audioManager.getStreamVolume(3), ctx);
    }
}
