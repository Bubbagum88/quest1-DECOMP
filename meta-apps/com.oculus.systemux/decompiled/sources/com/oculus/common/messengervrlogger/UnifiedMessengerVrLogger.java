package com.oculus.common.messengervrlogger;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.OculusEngagementConstants;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnifiedMessengerVrLogger implements MessengerVrLogger {
    private final String EMPTY_ERROR_MESSAGE = "Failure logged without error message";
    private String mActionLog = LoggingConstants.ACTION_LOG;

    @Nullable
    private MemoryGating mMemoryGating;
    private final TabletType mTabletType;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public UnifiedMessengerVrLogger(Context context, TabletType tabletType) {
        this.mTabletType = tabletType;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void setMemoryGating(MemoryGating memoryGating) {
        this.mMemoryGating = memoryGating;
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void setActionLogToTravel() {
        this.mActionLog = LoggingConstants.TRAVEL_ACTION_LOG;
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, z);
    }

    public void reportEvent(AnalyticsEvent analyticsEvent, boolean z, @Nullable Map<String, String> map, @Nullable String... strArr) {
        if (map != null) {
            mapArgsToAnalyticsEvent(map, analyticsEvent);
        }
        if (strArr != null) {
            varArgsToAnalyticsEvent(strArr, analyticsEvent);
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, z);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        logButtonClick(clickEventButtonId, surfaceType, null, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        logButtonClick(clickEventButtonId, surfaceType, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        logButtonClick(clickEventButtonId, surfaceType, null, null);
    }

    private void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent analyticsEventCreateBasicEvent = createBasicEvent(LoggingConstants.BUTTON_CLICK_LOG, surfaceType);
        analyticsEventCreateBasicEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        reportEvent(analyticsEventCreateBasicEvent, false, map, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType) {
        logImpression(surfaceType, null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String validateErrorMessage(@Nullable String str) {
        return TextUtils.isEmpty(str) ? "Failure logged without error message" : str;
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, final String str) {
        logImpression(surfaceType, new HashMap<String, String>() { // from class: com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger.1
            {
                put("error_message", UnifiedMessengerVrLogger.this.validateErrorMessage(str));
            }
        });
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, String str, @Nullable Map<String, String> map) {
        HashMap map2 = new HashMap();
        if (map != null) {
            map2.putAll(map);
        }
        map2.put("error_message", validateErrorMessage(str));
        logImpression(surfaceType, map2);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType, @Nullable Map<String, String> map) {
        reportEvent(createBasicEvent(LoggingConstants.IMPRESSION_LOG, surfaceType), false, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType) {
        logMultiplayerImpression(str, surfaceType, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LoggingConstants.MULTIPLAYER_IMPRESSION_LOG);
        analyticsEvent.setExtra("name", str);
        analyticsEvent.setExtra("surface", surfaceType.getTelemetrySurfaceType());
        addMemoryEventIdToEvent(analyticsEvent);
        reportEvent(analyticsEvent, false, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logOculusEngagementClickEvent(String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OculusEngagementConstants.OCULUS_ENGAGEMENT_LOG);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.EVENT_NAME, str);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.SURFACE, OculusEngagementConstants.EventValues.PEOPLE);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.SUBSURFACE, str2);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.EVENT_TYPE, OculusEngagementConstants.EventValues.CLICK);
        reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMemoryEvent(MemoryEventId memoryEventId) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LoggingConstants.MEMORY_EVENT_LOG);
        analyticsEvent.setExtra(LoggingConstants.TABLET, this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra("surface", this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra(LoggingConstants.MEMORY_EVENT_ID, memoryEventId.getMemoryEventId());
        analyticsEvent.setExtra(LoggingConstants.CLIENT_TIME, Long.valueOf(System.currentTimeMillis()));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, null, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String... strArr) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, null, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, map, null);
    }

    private void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent analyticsEventCreateBasicEvent = createBasicEvent(this.mActionLog, surfaceType);
        analyticsEventCreateBasicEvent.setExtra(LoggingConstants.ACTION_ID, actionId.getTelemetryActionId());
        if (clickEventButtonId != null) {
            analyticsEventCreateBasicEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        }
        reportEvent(analyticsEventCreateBasicEvent, false, map, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, null, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, Throwable th, Map<String, String> map) {
        String message = th.getMessage();
        String str = message;
        for (StackTraceElement stackTraceElement : th.getStackTrace()) {
            str = String.format("%s\n  at %s", str, stackTraceElement);
        }
        if (str != null) {
            logActionFailure(actionId, clickEventButtonId, surfaceType, str, map);
        }
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable String... strArr) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, null, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable Map<String, String> map) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, map, null);
    }

    private void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent analyticsEventCreateBasicEvent = createBasicEvent(this.mActionLog, surfaceType);
        analyticsEventCreateBasicEvent.setExtra(LoggingConstants.ACTION_ID, actionId.getTelemetryActionId());
        if (clickEventButtonId != null) {
            analyticsEventCreateBasicEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        }
        analyticsEventCreateBasicEvent.setExtra("error_message", validateErrorMessage(str));
        reportEvent(analyticsEventCreateBasicEvent, false, map, strArr);
    }

    private AnalyticsEvent createBasicEvent(String str, SurfaceType surfaceType) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra(LoggingConstants.TABLET, this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra("surface", surfaceType.getTelemetrySurfaceType());
        analyticsEvent.setExtra(LoggingConstants.CLIENT_TIME, Long.valueOf(System.currentTimeMillis()));
        addMemoryEventIdToEvent(analyticsEvent);
        return analyticsEvent;
    }

    private void addMemoryEventIdToEvent(AnalyticsEvent analyticsEvent) {
        MemoryGating memoryGating = this.mMemoryGating;
        if (memoryGating != null) {
            analyticsEvent.setExtra(LoggingConstants.MEMORY_EVENT_ID, (memoryGating.shouldGate() ? MemoryEventId.GATES_ENABLED : MemoryEventId.GATES_DISABLED).getMemoryEventId());
        }
    }

    private static void varArgsToAnalyticsEvent(String[] strArr, AnalyticsEvent analyticsEvent) {
        if (strArr == null) {
            return;
        }
        if (strArr.length % 2 != 0) {
            throw new IllegalArgumentException("Invalid count of pairs in MessengerVrLogger.");
        }
        for (int i = 0; i < strArr.length - 1; i += 2) {
            String str = strArr[i + 1];
            if (!TextUtils.isEmpty(str)) {
                analyticsEvent.setExtra(strArr[i], str);
            }
        }
    }

    private static void mapArgsToAnalyticsEvent(Map<String, String> map, AnalyticsEvent analyticsEvent) {
        if (map == null) {
            return;
        }
        for (Map.Entry<String, String> entry : map.entrySet()) {
            String value = entry.getValue();
            if (!TextUtils.isEmpty(value)) {
                analyticsEvent.setExtra(entry.getKey(), value);
            }
        }
    }
}
