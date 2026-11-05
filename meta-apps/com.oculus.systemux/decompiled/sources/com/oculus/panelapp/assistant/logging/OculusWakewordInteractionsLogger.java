package com.oculus.panelapp.assistant.logging;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;

/* loaded from: classes.dex */
public class OculusWakewordInteractionsLogger {
    private static final int ASSINSTANT_DISPLAYED = 10;
    private static final String TAG = "OculusWakewordInteractionsLogger";
    private static final int VRSHELL_INTENT_RECEIVED = 9;
    private static final String eventTypeKey = "event_type";
    private static final String interactionIdKey = "interaction_id";
    private static final String wakewordInteractionsEventName = "oculus_wakeword_interactions";
    private static final String wwEventTimestampKey = "ww_event_timestamp";
    private final Map<Integer, String> mLastInteractionIdMap = new HashMap();
    private final UnifiedTelemetryLogger mLogger;

    public OculusWakewordInteractionsLogger(Context context) {
        this.mLogger = UnifiedTelemetryLogger.getInstance(context);
        if (this.mLogger == null) {
            Log.e(TAG, "UnifiedTelemetryLogger is not available. Won't log any events");
        }
    }

    public void logIntentReceivedAndDisplayedEvents(@Nullable String str, long j, long j2) {
        log(str, 9, j);
        log(str, 10, j2);
    }

    private synchronized void log(@Nullable String str, int i, long j) {
        if (this.mLogger != null && str != null && j > 0) {
            if (Objects.equals(str, this.mLastInteractionIdMap.get(Integer.valueOf(i)))) {
                return;
            }
            this.mLastInteractionIdMap.put(Integer.valueOf(i), str);
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(wakewordInteractionsEventName);
            analyticsEvent.setExtra("interaction_id", str);
            analyticsEvent.setExtra("event_type", Integer.valueOf(i));
            analyticsEvent.setExtra(wwEventTimestampKey, Long.valueOf(j));
            this.mLogger.reportEvent(analyticsEvent, false);
            Log.d(TAG, "WakeWord interaction. interaction id: " + str + " type: " + i + " timestamp: " + j);
        }
    }
}
