package com.oculus.common.ocpymklogger;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.device.DeviceType;
import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: OcPymkEventData.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.KEEP, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class OcPymkEventData {

    @NotNull
    private static final String ANALYTICS_EVENT_NAME = "oc_pymk_vr_event";

    @NotNull
    private static final String CALLSITE_KEY = "callsite_key";

    @NotNull
    private static final String CANDIDATE_USER_ID = "candidate_user_id";

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private static final String EVENT_NAME = "event_name";

    @NotNull
    private static final String IMPRESSION_ID = "impression_id";

    @NotNull
    private static final String INTERFACE = "interface";

    @NotNull
    private static final String PLACEMENT = "placement";

    @NotNull
    private static final String POSITION_IN_FEED = "position_in_feed";

    @NotNull
    private static final String POSITION_IN_UNIT = "position_in_unit";

    @NotNull
    private static final String SURFACE = "surface";

    @NotNull
    private static final String UNIT_ID = "unit_id";

    @Nullable
    private final String callsiteKey;

    @NotNull
    private final String candidateUserId;

    @NotNull
    private final String deviceInterface;

    @Nullable
    private final OcPymkLoggerEventName eventName;

    @Nullable
    private final String impressionId;

    @Nullable
    private final OcPymkLoggerPlacement placement;

    @Nullable
    private final String positionInFeed;

    @Nullable
    private final String positionInUnit;

    @Nullable
    private final OcPymkLoggerSurface surface;

    @Nullable
    private final String unitId;

    public OcPymkEventData() {
        this(null, null, null, null, null, null, null, null, null, 511, null);
    }

    @Nullable
    public final OcPymkLoggerEventName component1() {
        return this.eventName;
    }

    @NotNull
    public final String component2() {
        return this.candidateUserId;
    }

    @Nullable
    public final String component3() {
        return this.impressionId;
    }

    @Nullable
    public final String component4() {
        return this.unitId;
    }

    @Nullable
    public final OcPymkLoggerPlacement component5() {
        return this.placement;
    }

    @Nullable
    public final OcPymkLoggerSurface component6() {
        return this.surface;
    }

    @Nullable
    public final String component7() {
        return this.callsiteKey;
    }

    @Nullable
    public final String component8() {
        return this.positionInUnit;
    }

    @Nullable
    public final String component9() {
        return this.positionInFeed;
    }

    @NotNull
    public final OcPymkEventData copy(@Nullable OcPymkLoggerEventName ocPymkLoggerEventName, @NotNull String candidateUserId, @Nullable String str, @Nullable String str2, @Nullable OcPymkLoggerPlacement ocPymkLoggerPlacement, @Nullable OcPymkLoggerSurface ocPymkLoggerSurface, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        Intrinsics.checkNotNullParameter(candidateUserId, "candidateUserId");
        return new OcPymkEventData(ocPymkLoggerEventName, candidateUserId, str, str2, ocPymkLoggerPlacement, ocPymkLoggerSurface, str3, str4, str5);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof OcPymkEventData)) {
            return false;
        }
        OcPymkEventData ocPymkEventData = (OcPymkEventData) obj;
        return this.eventName == ocPymkEventData.eventName && Intrinsics.areEqual(this.candidateUserId, ocPymkEventData.candidateUserId) && Intrinsics.areEqual(this.impressionId, ocPymkEventData.impressionId) && Intrinsics.areEqual(this.unitId, ocPymkEventData.unitId) && this.placement == ocPymkEventData.placement && this.surface == ocPymkEventData.surface && Intrinsics.areEqual(this.callsiteKey, ocPymkEventData.callsiteKey) && Intrinsics.areEqual(this.positionInUnit, ocPymkEventData.positionInUnit) && Intrinsics.areEqual(this.positionInFeed, ocPymkEventData.positionInFeed);
    }

    public int hashCode() {
        OcPymkLoggerEventName ocPymkLoggerEventName = this.eventName;
        int iHashCode = (((ocPymkLoggerEventName == null ? 0 : ocPymkLoggerEventName.hashCode()) * 31) + this.candidateUserId.hashCode()) * 31;
        String str = this.impressionId;
        int iHashCode2 = (iHashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.unitId;
        int iHashCode3 = (iHashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        OcPymkLoggerPlacement ocPymkLoggerPlacement = this.placement;
        int iHashCode4 = (iHashCode3 + (ocPymkLoggerPlacement == null ? 0 : ocPymkLoggerPlacement.hashCode())) * 31;
        OcPymkLoggerSurface ocPymkLoggerSurface = this.surface;
        int iHashCode5 = (iHashCode4 + (ocPymkLoggerSurface == null ? 0 : ocPymkLoggerSurface.hashCode())) * 31;
        String str3 = this.callsiteKey;
        int iHashCode6 = (iHashCode5 + (str3 == null ? 0 : str3.hashCode())) * 31;
        String str4 = this.positionInUnit;
        int iHashCode7 = (iHashCode6 + (str4 == null ? 0 : str4.hashCode())) * 31;
        String str5 = this.positionInFeed;
        return iHashCode7 + (str5 != null ? str5.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "OcPymkEventData(eventName=" + this.eventName + ", candidateUserId=" + this.candidateUserId + ", impressionId=" + this.impressionId + ", unitId=" + this.unitId + ", placement=" + this.placement + ", surface=" + this.surface + ", callsiteKey=" + this.callsiteKey + ", positionInUnit=" + this.positionInUnit + ", positionInFeed=" + this.positionInFeed + ')';
    }

    public OcPymkEventData(@Nullable OcPymkLoggerEventName ocPymkLoggerEventName, @NotNull String candidateUserId, @Nullable String str, @Nullable String str2, @Nullable OcPymkLoggerPlacement ocPymkLoggerPlacement, @Nullable OcPymkLoggerSurface ocPymkLoggerSurface, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        Intrinsics.checkNotNullParameter(candidateUserId, "candidateUserId");
        this.eventName = ocPymkLoggerEventName;
        this.candidateUserId = candidateUserId;
        this.impressionId = str;
        this.unitId = str2;
        this.placement = ocPymkLoggerPlacement;
        this.surface = ocPymkLoggerSurface;
        this.callsiteKey = str3;
        this.positionInUnit = str4;
        this.positionInFeed = str5;
        String interfaceFromDeviceType = OcPymkLoggerInterface.getInterfaceFromDeviceType(DeviceType.current());
        Intrinsics.checkNotNullExpressionValue(interfaceFromDeviceType, "getInterfaceFromDeviceType(DeviceType.current())");
        this.deviceInterface = interfaceFromDeviceType;
    }

    public /* synthetic */ OcPymkEventData(OcPymkLoggerEventName ocPymkLoggerEventName, String str, String str2, String str3, OcPymkLoggerPlacement ocPymkLoggerPlacement, OcPymkLoggerSurface ocPymkLoggerSurface, String str4, String str5, String str6, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? null : ocPymkLoggerEventName, (i & 2) != 0 ? "" : str, (i & 4) != 0 ? "" : str2, (i & 8) != 0 ? "" : str3, (i & 16) != 0 ? null : ocPymkLoggerPlacement, (i & 32) == 0 ? ocPymkLoggerSurface : null, (i & 64) != 0 ? "" : str4, (i & 128) != 0 ? "" : str5, (i & 256) == 0 ? str6 : "");
    }

    @Nullable
    public final OcPymkLoggerEventName getEventName() {
        return this.eventName;
    }

    @NotNull
    public final String getCandidateUserId() {
        return this.candidateUserId;
    }

    @Nullable
    public final String getImpressionId() {
        return this.impressionId;
    }

    @Nullable
    public final String getUnitId() {
        return this.unitId;
    }

    @Nullable
    public final OcPymkLoggerPlacement getPlacement() {
        return this.placement;
    }

    @Nullable
    public final OcPymkLoggerSurface getSurface() {
        return this.surface;
    }

    @Nullable
    public final String getCallsiteKey() {
        return this.callsiteKey;
    }

    @Nullable
    public final String getPositionInUnit() {
        return this.positionInUnit;
    }

    @Nullable
    public final String getPositionInFeed() {
        return this.positionInFeed;
    }

    @NotNull
    public final AnalyticsEvent toAnalyticsEvent() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oc_pymk_vr_event");
        OcPymkLoggerEventName ocPymkLoggerEventName = this.eventName;
        analyticsEvent.setExtra("event_name", String.valueOf(ocPymkLoggerEventName != null ? ocPymkLoggerEventName.getEventName() : null));
        analyticsEvent.setExtra("candidate_user_id", this.candidateUserId);
        analyticsEvent.setExtra("impression_id", this.impressionId);
        analyticsEvent.setExtra("unit_id", this.unitId);
        OcPymkLoggerSurface ocPymkLoggerSurface = this.surface;
        analyticsEvent.setExtra("surface", String.valueOf(ocPymkLoggerSurface != null ? ocPymkLoggerSurface.getSurfaceType() : null));
        OcPymkLoggerPlacement ocPymkLoggerPlacement = this.placement;
        analyticsEvent.setExtra("placement", String.valueOf(ocPymkLoggerPlacement != null ? ocPymkLoggerPlacement.getPlacement() : null));
        analyticsEvent.setExtra("position_in_feed", this.positionInFeed);
        analyticsEvent.setExtra("position_in_unit", this.positionInUnit);
        analyticsEvent.setExtra("callsite_key", this.callsiteKey);
        analyticsEvent.setExtra("interface", this.deviceInterface);
        return analyticsEvent;
    }

    /* compiled from: OcPymkEventData.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
