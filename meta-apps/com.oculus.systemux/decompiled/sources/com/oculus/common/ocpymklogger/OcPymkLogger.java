package com.oculus.common.ocpymklogger;

import android.content.Context;
import com.facebook.common.identifiers.SafeUUIDGenerator;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.device.DeviceType;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.UUID;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: OcPymkLogger.kt */
@Metadata
/* loaded from: classes.dex */
public final class OcPymkLogger {

    @NotNull
    public static final String CALLSITE_KEY = "callsite_key";

    @NotNull
    public static final String CANDIDATE_USER_ID = "candidate_user_id";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    public static final String EVENT_NAME = "event_name";

    @NotNull
    public static final String IMPRESSION_ID = "impression_id";

    @NotNull
    public static final String INTERFACE = "interface";

    @NotNull
    public static final String IS_EMPLOYEE = "is_employee";

    @NotNull
    public static final String IS_TEST_USER = "is_test_user";

    @NotNull
    public static final String OC_PYMK_VR_EVENT = "oc_pymk_vr_event";

    @NotNull
    public static final String PLACEMENT = "placement";

    @NotNull
    public static final String POSITION_IN_FEED = "position_in_feed";

    @NotNull
    public static final String POSITION_IN_UNIT = "position_in_unit";

    @NotNull
    public static final String QE_VALUES = "qe_values";

    @NotNull
    public static final String SURFACE = "surface";

    @NotNull
    public static final String UNIT_ID = "unit_id";

    @NotNull
    public static final String USER_ID = "user_id";

    @NotNull
    private final Context context;

    @NotNull
    private final HashMap<String, UUID> impressionMap;
    private final boolean socialPlatformGkEnabled;
    private final boolean sysUxGkEnabled;

    @NotNull
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    public OcPymkLogger(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        Intrinsics.checkNotNullExpressionValue(unifiedTelemetryLogger, "getInstance(context)");
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
        this.sysUxGkEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.IS_TRUSTED_USER);
        this.socialPlatformGkEnabled = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.IS_TRUSTED_USER);
        this.impressionMap = new HashMap<>();
    }

    public final void logPeopleTabOpened(@NotNull OcPymkLoggerPlacement placement) {
        Intrinsics.checkNotNullParameter(placement, "placement");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OC_PYMK_VR_EVENT);
        analyticsEvent.setExtra("event_name", OcPymkLoggerEventName.OPEN_TAB.getEventName());
        analyticsEvent.setExtra("surface", OcPymkLoggerSurface.PEOPLE.getSurfaceType());
        analyticsEvent.setExtra(PLACEMENT, placement.getPlacement());
        logEvent(analyticsEvent);
    }

    public final void logUserImpression(@NotNull OcPymkLoggerData loggerData, @NotNull OcPymkLoggerPlacement placement) {
        Intrinsics.checkNotNullParameter(loggerData, "loggerData");
        Intrinsics.checkNotNullParameter(placement, "placement");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OC_PYMK_VR_EVENT);
        analyticsEvent.setExtra("event_name", OcPymkLoggerEventName.IMPRESSION.getEventName());
        analyticsEvent.setExtra("surface", loggerData.getSurface().getSurfaceType());
        analyticsEvent.setExtra(PLACEMENT, placement.getPlacement());
        analyticsEvent.setExtra(CALLSITE_KEY, loggerData.getCallsiteKey());
        analyticsEvent.setExtra(POSITION_IN_FEED, loggerData.getPositionInFeedId());
        String userId = loggerData.getUserId();
        if (!(userId == null || userId.length() == 0)) {
            String userId2 = loggerData.getUserId();
            Intrinsics.checkNotNullExpressionValue(userId2, "loggerData.userId");
            analyticsEvent.setExtra(CANDIDATE_USER_ID, Long.valueOf(Long.parseLong(userId2)));
        }
        analyticsEvent.setExtra(IMPRESSION_ID, loggerData.getImpressionId());
        analyticsEvent.setExtra(UNIT_ID, loggerData.getUnitId());
        logEvent(analyticsEvent);
    }

    public final void logUserEvent(@NotNull OcPymkLoggerEventName eventName, @NotNull OcPymkLoggerData loggerData, @NotNull OcPymkLoggerPlacement placement) {
        Intrinsics.checkNotNullParameter(eventName, "eventName");
        Intrinsics.checkNotNullParameter(loggerData, "loggerData");
        Intrinsics.checkNotNullParameter(placement, "placement");
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(OC_PYMK_VR_EVENT);
        analyticsEvent.setExtra("event_name", eventName.getEventName());
        analyticsEvent.setExtra("surface", loggerData.getSurface().getSurfaceType());
        analyticsEvent.setExtra(PLACEMENT, placement.getPlacement());
        analyticsEvent.setExtra(CALLSITE_KEY, loggerData.getCallsiteKey());
        analyticsEvent.setExtra(POSITION_IN_FEED, loggerData.getPositionInFeedId());
        String userId = loggerData.getUserId();
        if (userId == null || userId.length() == 0) {
            String userId2 = loggerData.getUserId();
            Intrinsics.checkNotNullExpressionValue(userId2, "loggerData.userId");
            analyticsEvent.setExtra(CANDIDATE_USER_ID, Long.valueOf(Long.parseLong(userId2)));
        }
        analyticsEvent.setExtra(IMPRESSION_ID, loggerData.getImpressionId());
        analyticsEvent.setExtra(UNIT_ID, loggerData.getUnitId());
        logEvent(analyticsEvent);
    }

    public final void logPymkEvent(@NotNull OcPymkEventData event) {
        Intrinsics.checkNotNullParameter(event, "event");
        maybeLogPymkImpression(event);
        logEvent(event.copy((507 & 1) != 0 ? event.eventName : null, (507 & 2) != 0 ? event.candidateUserId : null, (507 & 4) != 0 ? event.impressionId : String.valueOf(this.impressionMap.get(event.getCandidateUserId())), (507 & 8) != 0 ? event.unitId : null, (507 & 16) != 0 ? event.placement : null, (507 & 32) != 0 ? event.surface : null, (507 & 64) != 0 ? event.callsiteKey : null, (507 & 128) != 0 ? event.positionInUnit : null, (507 & 256) != 0 ? event.positionInFeed : null).toAnalyticsEvent());
    }

    public final void maybeLogPymkImpression(@NotNull OcPymkEventData event) {
        Intrinsics.checkNotNullParameter(event, "event");
        if (this.impressionMap.containsKey(event.getCandidateUserId())) {
            return;
        }
        HashMap<String, UUID> map = this.impressionMap;
        String candidateUserId = event.getCandidateUserId();
        UUID uuidRandomUUID = SafeUUIDGenerator.randomUUID();
        Intrinsics.checkNotNullExpressionValue(uuidRandomUUID, "randomUUID()");
        map.put(candidateUserId, uuidRandomUUID);
        logEvent(event.copy((507 & 1) != 0 ? event.eventName : OcPymkLoggerEventName.IMPRESSION, (507 & 2) != 0 ? event.candidateUserId : null, (507 & 4) != 0 ? event.impressionId : String.valueOf(this.impressionMap.get(event.getCandidateUserId())), (507 & 8) != 0 ? event.unitId : null, (507 & 16) != 0 ? event.placement : null, (507 & 32) != 0 ? event.surface : null, (507 & 64) != 0 ? event.callsiteKey : null, (507 & 128) != 0 ? event.positionInUnit : null, (507 & 256) != 0 ? event.positionInFeed : null).toAnalyticsEvent());
    }

    public final void clearImpressionMap() {
        this.impressionMap.clear();
    }

    private final void logEvent(AnalyticsEvent analyticsEvent) {
        String interfaceFromDeviceType = OcPymkLoggerInterface.getInterfaceFromDeviceType(DeviceType.current());
        Intrinsics.checkNotNullExpressionValue(interfaceFromDeviceType, "getInterfaceFromDeviceType(DeviceType.current())");
        if (!Intrinsics.areEqual(interfaceFromDeviceType, "")) {
            analyticsEvent.setExtra(INTERFACE, interfaceFromDeviceType);
        }
        analyticsEvent.setExtra(IS_EMPLOYEE, Boolean.valueOf(this.socialPlatformGkEnabled || this.sysUxGkEnabled));
        this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    /* compiled from: OcPymkLogger.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
