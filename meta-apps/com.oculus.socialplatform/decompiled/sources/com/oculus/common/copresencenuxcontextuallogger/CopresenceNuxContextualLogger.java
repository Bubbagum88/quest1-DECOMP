package com.oculus.common.copresencenuxcontextuallogger;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.FunnelLogServerLogger;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CopresenceNuxContextualLogger {
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @VisibleForTesting
    public final String CLICK_FALCO_EVENT = "oculus_copresence_nux_contextual_click";

    @VisibleForTesting
    public final String IMPRESSION_FALCO_EVENT = "oculus_copresence_nux_contextual_impression";

    @VisibleForTesting
    public final String ERROR_FALCO_EVENT = "oculus_copresence_nux_contextual_error";

    @VisibleForTesting
    public final String CLICK_EVENT_NAME_COLUMN = "click_event_name";

    @VisibleForTesting
    public final String IMPRESSION_EVENT_NAME_COLUMN = "impression_event_name";

    @VisibleForTesting
    public final String CONTENT_ID_COLUMN = FunnelLogServerLogger.EVENT_PARAM_CONTENT_ID;

    @VisibleForTesting
    public final String ERROR_TYPE_COLUMN = "error_type";

    @VisibleForTesting
    public final String ERROR_DESCRIPTION_COLUMN = "error_description";

    public CopresenceNuxContextualLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void logClickEvent(String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_copresence_nux_contextual_click");
        analyticsEvent.setExtra("click_event_name", str);
        if (str2 != null) {
            analyticsEvent.setExtra(FunnelLogServerLogger.EVENT_PARAM_CONTENT_ID, str2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logErrorEvent(String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_copresence_nux_contextual_error");
        analyticsEvent.setExtra("error_type", str);
        if (str2 != null) {
            analyticsEvent.setExtra("error_description", str2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logImpressionEvent(String str, @Nullable String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_copresence_nux_contextual_impression");
        analyticsEvent.setExtra("impression_event_name", str);
        if (str2 != null) {
            analyticsEvent.setExtra(FunnelLogServerLogger.EVENT_PARAM_CONTENT_ID, str2);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logClickEvent(String str) {
        logClickEvent(str, null);
    }

    public void logErrorEvent(String str) {
        logErrorEvent(str, null);
    }

    public void logImpressionEvent(String str) {
        logImpressionEvent(str, null);
    }
}
