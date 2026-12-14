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
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UnifiedMessengerVrLogger implements MessengerVrLogger {
    public final String EMPTY_ERROR_MESSAGE = "Failure logged without error message";
    public String mActionLog = LoggingConstants.ACTION_LOG;

    @Nullable
    public MemoryGating mMemoryGating;
    public final TabletType mTabletType;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, null, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, map, null);
    }

    private void addMemoryEventIdToEvent(AnalyticsEvent analyticsEvent) {
        MemoryGating memoryGating = this.mMemoryGating;
        if (memoryGating != null) {
            analyticsEvent.setExtra(LoggingConstants.MEMORY_EVENT_ID, (memoryGating.shouldGate() ? MemoryEventId.GATES_ENABLED : MemoryEventId.GATES_DISABLED).getMemoryEventId());
        }
    }

    private AnalyticsEvent createBasicEvent(String str, SurfaceType surfaceType) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(str);
        analyticsEvent.setExtra(LoggingConstants.TABLET, this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra("surface", surfaceType.getTelemetrySurfaceType());
        analyticsEvent.setExtra(LoggingConstants.CLIENT_TIME, C1Gf.A0E());
        addMemoryEventIdToEvent(analyticsEvent);
        return analyticsEvent;
    }

    private void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent createBasicEvent = createBasicEvent(LoggingConstants.BUTTON_CLICK_LOG, surfaceType);
        createBasicEvent.setExtra(LoggingConstants.BUTTON_ID, clickEventButtonId.getTelemetryButtonId());
        reportEvent(createBasicEvent, false, map, strArr);
    }

    public static void mapArgsToAnalyticsEvent(Map<String, String> map, AnalyticsEvent analyticsEvent) {
        if (map != null) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                String A0o = C1Ge.A0o(A0w);
                if (!TextUtils.isEmpty(A0o)) {
                    analyticsEvent.setExtra(AnonymousClass001.A0f(A0w), A0o);
                }
            }
        }
    }

    public static void varArgsToAnalyticsEvent(String[] strArr, AnalyticsEvent analyticsEvent) {
        if (strArr != null) {
            int length = strArr.length;
            if (length % 2 != 0) {
                throw AnonymousClass001.A0M("Invalid count of pairs in MessengerVrLogger.");
            }
            for (int i = 0; i < length - 1; i += 2) {
                String str = strArr[i + 1];
                if (!TextUtils.isEmpty(str)) {
                    analyticsEvent.setExtra(strArr[i], str);
                }
            }
        }
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType, @Nullable Map<String, String> map) {
        reportEvent(createBasicEvent(LoggingConstants.IMPRESSION_LOG, surfaceType), false, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMemoryEvent(MemoryEventId memoryEventId) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LoggingConstants.MEMORY_EVENT_LOG);
        analyticsEvent.setExtra(LoggingConstants.TABLET, this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra("surface", this.mTabletType.getTelemetryTabletType());
        analyticsEvent.setExtra(LoggingConstants.MEMORY_EVENT_ID, memoryEventId.getMemoryEventId());
        analyticsEvent.setExtra(LoggingConstants.CLIENT_TIME, C1Gf.A0E());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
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
    public void setMemoryGating(MemoryGating memoryGating) {
        this.mMemoryGating = memoryGating;
    }

    public UnifiedMessengerVrLogger(Context context, TabletType tabletType) {
        this.mTabletType = tabletType;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public static /* synthetic */ String access$000(UnifiedMessengerVrLogger unifiedMessengerVrLogger, String str) {
        return TextUtils.isEmpty(str) ? "Failure logged without error message" : str;
    }

    private String validateErrorMessage(@Nullable String str) {
        return TextUtils.isEmpty(str) ? "Failure logged without error message" : str;
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, String str, @Nullable Map<String, String> map) {
        HashMap A0p = AnonymousClass001.A0p();
        if (map != null) {
            A0p.putAll(map);
        }
        if (TextUtils.isEmpty(str)) {
            str = "Failure logged without error message";
        }
        A0p.put("error_message", str);
        logImpression(surfaceType, A0p);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_multiplayer_impression");
        analyticsEvent.setExtra("name", str);
        analyticsEvent.setExtra("surface", surfaceType.getTelemetrySurfaceType());
        addMemoryEventIdToEvent(analyticsEvent);
        reportEvent(analyticsEvent, false, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logOculusEngagementClickEvent(String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_engagement_events");
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.EVENT_NAME, str);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.SURFACE, OculusEngagementConstants.EventValues.PEOPLE);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.SUBSURFACE, str2);
        analyticsEvent.setExtra(OculusEngagementConstants.Columns.EVENT_TYPE, OculusEngagementConstants.EventValues.CLICK);
        reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void setActionLogToTravel() {
        this.mActionLog = LoggingConstants.TRAVEL_ACTION_LOG;
    }

    private void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent createBasicEvent = createBasicEvent(this.mActionLog, surfaceType);
        createBasicEvent.setExtra(LoggingConstants.ACTION_ID, actionId.getTelemetryActionId());
        if (clickEventButtonId != null) {
            createBasicEvent.setExtra(LoggingConstants.BUTTON_ID, clickEventButtonId.getTelemetryButtonId());
        }
        if (TextUtils.isEmpty(str)) {
            str = "Failure logged without error message";
        }
        createBasicEvent.setExtra("error_message", str);
        reportEvent(createBasicEvent, false, map, strArr);
    }

    private void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map, @Nullable String... strArr) {
        AnalyticsEvent createBasicEvent = createBasicEvent(this.mActionLog, surfaceType);
        createBasicEvent.setExtra(LoggingConstants.ACTION_ID, actionId.getTelemetryActionId());
        if (clickEventButtonId != null) {
            createBasicEvent.setExtra(LoggingConstants.BUTTON_ID, clickEventButtonId.getTelemetryButtonId());
        }
        reportEvent(createBasicEvent, false, map, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        logButtonClick(clickEventButtonId, surfaceType, null, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpression(SurfaceType surfaceType) {
        logImpression(surfaceType, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logImpressionFailure(SurfaceType surfaceType, String str) {
        logImpression(surfaceType, new HashMap<String, String>(str) { // from class: com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger.1
            public final /* synthetic */ String val$error;

            {
                this.val$error = str;
                put("error_message", TextUtils.isEmpty(str) ? "Failure logged without error message" : str);
            }
        });
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logMultiplayerImpression(String str, SurfaceType surfaceType) {
        logMultiplayerImpression(str, surfaceType, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void reportEvent(AnalyticsEvent analyticsEvent, boolean z) {
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, z);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, Throwable th, Map<String, String> map) {
        String message = th.getMessage();
        for (StackTraceElement stackTraceElement : th.getStackTrace()) {
            message = String.format("%s\n  at %s", message, stackTraceElement);
        }
        if (message != null) {
            logActionFailure(actionId, clickEventButtonId, surfaceType, message, map);
        }
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String... strArr) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, null, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable Map<String, String> map) {
        logButtonClick(clickEventButtonId, surfaceType, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable Map<String, String> map) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, map, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionSuccess(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        logActionSuccess(actionId, clickEventButtonId, surfaceType, null, null);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        logButtonClick(clickEventButtonId, surfaceType, null, strArr);
    }

    @Override // com.oculus.common.messengervrlogger.MessengerVrLogger
    public void logActionFailure(ActionId actionId, @Nullable ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, @Nullable String str, @Nullable String... strArr) {
        logActionFailure(actionId, clickEventButtonId, surfaceType, str, null, strArr);
    }
}
