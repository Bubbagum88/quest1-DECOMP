package com.oculus.common.ocpymklogger;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.HashMap;
import java.util.UUID;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C2Ii;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000  2\u00020\u0001:\u0001 B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\u000f\u001a\u00020\u0010J\u0010\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0013H\u0002J\u000e\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u0016J\u000e\u0010\u0017\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0018J\u001e\u0010\u0019\u001a\u00020\u00102\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0015\u001a\u00020\u0016J\u0016\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u0015\u001a\u00020\u0016J\u000e\u0010\u001f\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0018R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0005\u001a\u001e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006j\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b`\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006!"}, d2 = {"Lcom/oculus/common/ocpymklogger/OcPymkLogger;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "impressionMap", "Ljava/util/HashMap;", "", "Ljava/util/UUID;", "Lkotlin/collections/HashMap;", "socialPlatformGkEnabled", "", "sysUxGkEnabled", "unifiedTelemetryLogger", "Lcom/oculus/os/UnifiedTelemetryLogger;", "clearImpressionMap", "", "logEvent", "event", "Lcom/oculus/os/AnalyticsEvent;", "logPeopleTabOpened", "placement", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;", "logPymkEvent", "Lcom/oculus/common/ocpymklogger/OcPymkEventData;", "logUserEvent", "eventName", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerEventName;", "loggerData", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerData;", "logUserImpression", "maybeLogPymkImpression", "Companion", "arvr.apps.SystemUX.Common.OCPymkLogger.java.com.oculus.common.ocpymklogger.ocpymklogger"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OcPymkLogger {

    @NotNull
    public static final String CALLSITE_KEY = "callsite_key";

    @NotNull
    public static final String CANDIDATE_USER_ID = "candidate_user_id";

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
    public final Context context;

    @NotNull
    public final HashMap<String, UUID> impressionMap;
    public final boolean socialPlatformGkEnabled;
    public final boolean sysUxGkEnabled;

    @NotNull
    public final UnifiedTelemetryLogger unifiedTelemetryLogger;

    public OcPymkLogger(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        C2PO.A0E(unifiedTelemetryLogger);
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
        this.sysUxGkEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.IS_TRUSTED_USER);
        this.socialPlatformGkEnabled = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.IS_TRUSTED_USER);
        this.impressionMap = AnonymousClass001.A0p();
    }

    public final void logPymkEvent(@NotNull OcPymkEventData event) {
        C2PO.A0K(event, 0);
        maybeLogPymkImpression(event);
        logEvent(event.copy(event.eventName, event.candidateUserId, String.valueOf(this.impressionMap.get(event.candidateUserId)), event.unitId, event.placement, event.surface, event.callsiteKey, event.positionInFeed).toAnalyticsEvent());
    }

    public final void logUserImpression(@NotNull OcPymkLoggerData loggerData, @NotNull OcPymkLoggerPlacement placement) {
        C2PO.A0K(loggerData, 0);
        C2PO.A0K(placement, 1);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_pymk_vr_event");
        analyticsEvent.setExtra("event_name", OcPymkLoggerEventName.IMPRESSION.getEventName());
        analyticsEvent.setExtra("surface", loggerData.mSurface.getSurfaceType());
        analyticsEvent.setExtra("placement", placement.getPlacement());
        analyticsEvent.setExtra("callsite_key", loggerData.mCallsiteKey);
        analyticsEvent.setExtra("position_in_feed", loggerData.mPositionInFeed);
        String str = loggerData.mUserId;
        if (str != null && str.length() != 0) {
            String str2 = loggerData.mUserId;
            C2PO.A0E(str2);
            analyticsEvent.setExtra("candidate_user_id", C1Gd.A0d(str2));
        }
        analyticsEvent.setExtra("impression_id", loggerData.mImpressionId);
        analyticsEvent.setExtra("unit_id", loggerData.mUnitId);
        logEvent(analyticsEvent);
    }

    public final void maybeLogPymkImpression(@NotNull OcPymkEventData event) {
        C2PO.A0K(event, 0);
        if (this.impressionMap.containsKey(event.candidateUserId)) {
            return;
        }
        HashMap<String, UUID> hashMap = this.impressionMap;
        String str = event.candidateUserId;
        UUID A02 = C2Ii.A02();
        C2PO.A0E(A02);
        hashMap.put(str, A02);
        logEvent(event.copy(OcPymkLoggerEventName.IMPRESSION, event.candidateUserId, String.valueOf(this.impressionMap.get(event.candidateUserId)), event.unitId, event.placement, event.surface, event.callsiteKey, event.positionInFeed).toAnalyticsEvent());
    }

    public final void clearImpressionMap() {
        this.impressionMap.clear();
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0020, code lost:
    
        if (r3.sysUxGkEnabled != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void logEvent(com.oculus.os.AnalyticsEvent r4) {
        /*
            r3 = this;
            com.oculus.device.DeviceType r0 = com.oculus.device.DeviceType.current()
            java.lang.String r1 = com.oculus.common.ocpymklogger.OcPymkLoggerInterface.getInterfaceFromDeviceType(r0)
            kotlin.C2PO.A0E(r1)
            java.lang.String r0 = ""
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L18
            java.lang.String r0 = "interface"
            r4.setExtra(r0, r1)
        L18:
            boolean r0 = r3.socialPlatformGkEnabled
            r2 = 0
            if (r0 != 0) goto L22
            boolean r1 = r3.sysUxGkEnabled
            r0 = 0
            if (r1 == 0) goto L23
        L22:
            r0 = 1
        L23:
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            java.lang.String r0 = "is_employee"
            r4.setExtra(r0, r1)
            com.oculus.os.UnifiedTelemetryLogger r0 = r3.unifiedTelemetryLogger
            r0.reportEvent(r4, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.ocpymklogger.OcPymkLogger.logEvent(com.oculus.os.AnalyticsEvent):void");
    }

    public final void logPeopleTabOpened(@NotNull OcPymkLoggerPlacement placement) {
        C2PO.A0K(placement, 0);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_pymk_vr_event");
        analyticsEvent.setExtra("event_name", OcPymkLoggerEventName.OPEN_TAB.getEventName());
        analyticsEvent.setExtra("surface", OcPymkLoggerSurface.PEOPLE.getSurfaceType());
        analyticsEvent.setExtra("placement", placement.getPlacement());
        logEvent(analyticsEvent);
    }

    public final void logUserEvent(@NotNull OcPymkLoggerEventName eventName, @NotNull OcPymkLoggerData loggerData, @NotNull OcPymkLoggerPlacement placement) {
        C2PO.A0N(eventName, loggerData);
        C2PO.A0K(placement, 2);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_pymk_vr_event");
        analyticsEvent.setExtra("event_name", eventName.getEventName());
        analyticsEvent.setExtra("surface", loggerData.mSurface.getSurfaceType());
        analyticsEvent.setExtra("placement", placement.getPlacement());
        analyticsEvent.setExtra("callsite_key", loggerData.mCallsiteKey);
        analyticsEvent.setExtra("position_in_feed", loggerData.mPositionInFeed);
        String str = loggerData.mUserId;
        if (str == null || str.length() == 0) {
            String str2 = loggerData.mUserId;
            C2PO.A0E(str2);
            analyticsEvent.setExtra("candidate_user_id", C1Gd.A0d(str2));
        }
        analyticsEvent.setExtra("impression_id", loggerData.mImpressionId);
        analyticsEvent.setExtra("unit_id", loggerData.mUnitId);
        logEvent(analyticsEvent);
    }
}
