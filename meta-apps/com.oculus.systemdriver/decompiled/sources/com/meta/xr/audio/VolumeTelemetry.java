package com.meta.xr.audio;

import android.util.Log;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Optional;

/* loaded from: classes.dex */
public class VolumeTelemetry {
    private static final String TAG = "VolumeTelemetry";

    public enum Output {
        JACK,
        USB,
        BLUETOOTH,
        BUILT_IN_SPEAKERS;

        @Override // java.lang.Enum
        public String toString() {
            return name();
        }
    }

    public enum Context {
        BOOT,
        DON,
        DOFF,
        OUTPUT_CHANGE,
        HEADSET_VOLUME_BUTTON_PRESS,
        UI_SETTING_CHANGE;

        @Override // java.lang.Enum
        public String toString() {
            return name();
        }
    }

    public static Integer normalizeVolumeFromIndex(int volumeIdx, int maxIdx) {
        return Integer.valueOf((int) ((volumeIdx / maxIdx) * 100.0f));
    }

    public static void logEvent(UnifiedTelemetryLogger telemetry, Integer volumeNormalized, Context context) {
        logEvent(telemetry, volumeNormalized, context, Optional.empty(), Optional.empty());
    }

    public static void logEvent(UnifiedTelemetryLogger telemetry, Integer volumeNormalized, Context context, Optional<Integer> volumeDb, Optional<Output> output) throws IllegalArgumentException {
        if (volumeNormalized.intValue() < 0 || volumeNormalized.intValue() > 100) {
            throw new IllegalArgumentException("volumeNormalized must be within 0-100 range");
        }
        Log.d(TAG, "[vros_audio_volume]");
        AnalyticsEvent logEvent = new AnalyticsEvent("vros_audio_volume");
        if (volumeDb.isPresent()) {
            logEvent.setExtra("level_db", volumeDb.get());
            Log.d(TAG, "-level_db=" + volumeDb.get());
        } else {
            logEvent.setExtra("level_db", (Object) null);
            Log.d(TAG, "-level_db=null");
        }
        logEvent.setExtra("level_normalized", volumeNormalized);
        Log.d(TAG, "-level_normalized=" + volumeNormalized);
        if (output.isPresent()) {
            logEvent.setExtra("output", output.get().toString());
            Log.d(TAG, "-output=" + output.get());
        } else {
            logEvent.setExtra("output", (Object) null);
            Log.d(TAG, "-output=null");
        }
        logEvent.setExtra("context", context.toString());
        Log.d(TAG, "-context=" + context);
        telemetry.reportEvent(logEvent, false);
        Log.d(TAG, "[/vros_audio_volume]");
    }
}
