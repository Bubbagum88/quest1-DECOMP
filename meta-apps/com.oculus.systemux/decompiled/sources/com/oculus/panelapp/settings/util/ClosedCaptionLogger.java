package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.UUID;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ClosedCaptionLogger {
    private static final String CLOSED_CAPTION_ACTION_EVENT = "oculus_closedcaption_event";
    private static final String OCULUS_AX_UNIQUE_ID = "OCULUS_AX_UNIQUE_ID";
    private static String uuid;
    private Context context;
    private final UnifiedTelemetryLogger logger;
    private int sequenceId = 1;

    public ClosedCaptionLogger(UnifiedTelemetryLogger unifiedTelemetryLogger, Context context) {
        this.logger = unifiedTelemetryLogger;
        this.context = context;
        uuid = getUuid();
    }

    public String getUuid() {
        if (uuid == null) {
            SharedPreferences sharedPreferences = this.context.getSharedPreferences(OCULUS_AX_UNIQUE_ID, 0);
            if (sharedPreferences.getString(OCULUS_AX_UNIQUE_ID, null) != null) {
                uuid = sharedPreferences.getString(OCULUS_AX_UNIQUE_ID, null);
            } else {
                uuid = UUID.randomUUID().toString();
                SharedPreferences.Editor editorEdit = sharedPreferences.edit();
                editorEdit.putString(OCULUS_AX_UNIQUE_ID, uuid);
                editorEdit.apply();
            }
        }
        return uuid;
    }

    public void logClosedCaptionAction(ClosedCaptionEventType closedCaptionEventType) {
        Preconditions.checkNotNull(uuid);
        Preconditions.checkNotNull(closedCaptionEventType);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(CLOSED_CAPTION_ACTION_EVENT);
        analyticsEvent.setExtra("oculus_ax_unique_id", uuid);
        int i = this.sequenceId;
        this.sequenceId = i + 1;
        analyticsEvent.setExtra("sequence_id", Integer.valueOf(i));
        analyticsEvent.setExtra("event_type", closedCaptionEventType.name());
        this.logger.reportEvent(analyticsEvent, false);
    }
}
