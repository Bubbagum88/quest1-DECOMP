package com.oculus.socialplatform.logging;

import android.annotation.SuppressLint;
import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Random;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TelemetryUtils {
    public static final String TAG = "TelemetryUtils";

    @Nullable
    public static Context sApplicationContext;

    @VisibleForTesting
    public static void destroy() {
        sApplicationContext = null;
    }

    @SuppressLint({"BadMethodUse-android.util.Log.e"})
    public static void logError(String str, String str2) {
        if (sApplicationContext == null) {
            Log.e(TAG, "TelemetryUtils.init() needs to be called first.");
            return;
        }
        if (new Random().nextInt() % 100 == 0) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
            analyticsEvent.setExtra("aloge_msg", C03K.A05(str2, " [sampled 1/100]"));
            analyticsEvent.setExtra("log_tag", str);
            analyticsEvent.setExtra("prog_name", "com.oculus.socialplatform");
            UnifiedTelemetryLogger.getInstance(sApplicationContext).reportEvent(analyticsEvent, false);
        }
    }

    public static void init(Context context) {
        sApplicationContext = context.getApplicationContext();
    }
}
