package com.oculus.common.ocpymklogger;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.device.DeviceType;
import com.oculus.os.AnalyticsEvent;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u001a\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0087\b\u0018\u0000 -2\u00020\u0001:\u0001-Bc\u0012\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u000eJ\u000b\u0010\u001c\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0005HÆ\u0003J\u000b\u0010\u001e\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010\u001f\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010 \u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010!\u001a\u0004\u0018\u00010\u000bHÆ\u0003J\u000b\u0010\"\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010#\u001a\u0004\u0018\u00010\u0005HÆ\u0003Jg\u0010$\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\r\u001a\u0004\u0018\u00010\u0005HÆ\u0001J\u0013\u0010%\u001a\u00020&2\b\u0010'\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010(\u001a\u00020)HÖ\u0001J\u0006\u0010*\u001a\u00020+J\t\u0010,\u001a\u00020\u0005HÖ\u0001R\u0013\u0010\f\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u000e\u0010\u0012\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0010R\u0013\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0013\u0010\r\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0010R\u0013\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u001aR\u0013\u0010\u0007\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0010¨\u0006."}, d2 = {"Lcom/oculus/common/ocpymklogger/OcPymkEventData;", "", "eventName", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerEventName;", "candidateUserId", "", "impressionId", "unitId", "placement", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;", "surface", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerSurface;", "callsiteKey", "positionInFeed", "(Lcom/oculus/common/ocpymklogger/OcPymkLoggerEventName;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;Lcom/oculus/common/ocpymklogger/OcPymkLoggerSurface;Ljava/lang/String;Ljava/lang/String;)V", "getCallsiteKey", "()Ljava/lang/String;", "getCandidateUserId", "deviceInterface", "getEventName", "()Lcom/oculus/common/ocpymklogger/OcPymkLoggerEventName;", "getImpressionId", "getPlacement", "()Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;", "getPositionInFeed", "getSurface", "()Lcom/oculus/common/ocpymklogger/OcPymkLoggerSurface;", "getUnitId", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "equals", "", "other", "hashCode", "", "toAnalyticsEvent", "Lcom/oculus/os/AnalyticsEvent;", "toString", "Companion", "arvr.apps.SystemUX.Common.OCPymkLogger.java.com.oculus.common.ocpymklogger.ocpymklogger"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class OcPymkEventData {

    @NotNull
    public static final String ANALYTICS_EVENT_NAME = "oc_pymk_vr_event";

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
    public static final String PLACEMENT = "placement";

    @NotNull
    public static final String POSITION_IN_FEED = "position_in_feed";

    @NotNull
    public static final String SURFACE = "surface";

    @NotNull
    public static final String UNIT_ID = "unit_id";

    @Nullable
    public final String callsiteKey;

    @NotNull
    public final String candidateUserId;

    @NotNull
    public final String deviceInterface;

    @Nullable
    public final OcPymkLoggerEventName eventName;

    @Nullable
    public final String impressionId;

    @Nullable
    public final OcPymkLoggerPlacement placement;

    @Nullable
    public final String positionInFeed;

    @Nullable
    public final OcPymkLoggerSurface surface;

    @Nullable
    public final String unitId;

    public static /* synthetic */ OcPymkEventData copy$default(OcPymkEventData ocPymkEventData, OcPymkLoggerEventName ocPymkLoggerEventName, String str, String str2, String str3, OcPymkLoggerPlacement ocPymkLoggerPlacement, OcPymkLoggerSurface ocPymkLoggerSurface, String str4, String str5, int i, Object obj) {
        if ((i & 1) != 0) {
            ocPymkLoggerEventName = ocPymkEventData.eventName;
        }
        if ((i & 2) != 0) {
            str = ocPymkEventData.candidateUserId;
        }
        if ((i & 4) != 0) {
            str2 = ocPymkEventData.impressionId;
        }
        if ((i & 8) != 0) {
            str3 = ocPymkEventData.unitId;
        }
        if ((i & 16) != 0) {
            ocPymkLoggerPlacement = ocPymkEventData.placement;
        }
        if ((i & 32) != 0) {
            ocPymkLoggerSurface = ocPymkEventData.surface;
        }
        if ((i & 64) != 0) {
            str4 = ocPymkEventData.callsiteKey;
        }
        if ((i & 128) != 0) {
            str5 = ocPymkEventData.positionInFeed;
        }
        return ocPymkEventData.copy(ocPymkLoggerEventName, str, str2, str3, ocPymkLoggerPlacement, ocPymkLoggerSurface, str4, str5);
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final OcPymkLoggerEventName getEventName() {
        return this.eventName;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getCandidateUserId() {
        return this.candidateUserId;
    }

    @Nullable
    /* renamed from: component3, reason: from getter */
    public final String getImpressionId() {
        return this.impressionId;
    }

    @Nullable
    /* renamed from: component4, reason: from getter */
    public final String getUnitId() {
        return this.unitId;
    }

    @Nullable
    /* renamed from: component5, reason: from getter */
    public final OcPymkLoggerPlacement getPlacement() {
        return this.placement;
    }

    @Nullable
    /* renamed from: component6, reason: from getter */
    public final OcPymkLoggerSurface getSurface() {
        return this.surface;
    }

    @Nullable
    /* renamed from: component7, reason: from getter */
    public final String getCallsiteKey() {
        return this.callsiteKey;
    }

    @Nullable
    /* renamed from: component8, reason: from getter */
    public final String getPositionInFeed() {
        return this.positionInFeed;
    }

    @NotNull
    public final OcPymkEventData copy(@Nullable OcPymkLoggerEventName eventName, @NotNull String candidateUserId, @Nullable String impressionId, @Nullable String unitId, @Nullable OcPymkLoggerPlacement placement, @Nullable OcPymkLoggerSurface surface, @Nullable String callsiteKey, @Nullable String positionInFeed) {
        C2PO.A0K(candidateUserId, 1);
        return new OcPymkEventData(eventName, candidateUserId, impressionId, unitId, placement, surface, callsiteKey, positionInFeed);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof OcPymkEventData) {
                OcPymkEventData ocPymkEventData = (OcPymkEventData) other;
                if (this.eventName != ocPymkEventData.eventName || !C2PO.A0Y(this.candidateUserId, ocPymkEventData.candidateUserId) || !C2PO.A0Y(this.impressionId, ocPymkEventData.impressionId) || !C2PO.A0Y(this.unitId, ocPymkEventData.unitId) || this.placement != ocPymkEventData.placement || this.surface != ocPymkEventData.surface || !C2PO.A0Y(this.callsiteKey, ocPymkEventData.callsiteKey) || !C2PO.A0Y(this.positionInFeed, ocPymkEventData.positionInFeed)) {
                }
            }
            return false;
        }
        return true;
    }

    public /* synthetic */ OcPymkEventData(OcPymkLoggerEventName ocPymkLoggerEventName, String str, String str2, String str3, OcPymkLoggerPlacement ocPymkLoggerPlacement, OcPymkLoggerSurface ocPymkLoggerSurface, String str4, String str5, int i, C07961lJ c07961lJ) {
        this((i & 1) != 0 ? null : ocPymkLoggerEventName, (i & 2) != 0 ? "" : str, (i & 4) != 0 ? "" : str2, (i & 8) != 0 ? "" : str3, (i & 16) != 0 ? null : ocPymkLoggerPlacement, (i & 32) == 0 ? ocPymkLoggerSurface : null, (i & 64) != 0 ? "" : str4, (i & 128) == 0 ? str5 : "");
    }

    @Nullable
    public final String getCallsiteKey() {
        return this.callsiteKey;
    }

    @NotNull
    public final String getCandidateUserId() {
        return this.candidateUserId;
    }

    @Nullable
    public final OcPymkLoggerEventName getEventName() {
        return this.eventName;
    }

    @Nullable
    public final String getImpressionId() {
        return this.impressionId;
    }

    @Nullable
    public final OcPymkLoggerPlacement getPlacement() {
        return this.placement;
    }

    @Nullable
    public final String getPositionInFeed() {
        return this.positionInFeed;
    }

    @Nullable
    public final OcPymkLoggerSurface getSurface() {
        return this.surface;
    }

    @Nullable
    public final String getUnitId() {
        return this.unitId;
    }

    public int hashCode() {
        OcPymkLoggerEventName ocPymkLoggerEventName = this.eventName;
        int A0A = (((C1Gc.A0A(this.candidateUserId, (ocPymkLoggerEventName == null ? 0 : ocPymkLoggerEventName.hashCode()) * 31) + C1Gc.A08(this.impressionId)) * 31) + C1Gc.A08(this.unitId)) * 31;
        OcPymkLoggerPlacement ocPymkLoggerPlacement = this.placement;
        int hashCode = (A0A + (ocPymkLoggerPlacement == null ? 0 : ocPymkLoggerPlacement.hashCode())) * 31;
        OcPymkLoggerSurface ocPymkLoggerSurface = this.surface;
        int hashCode2 = (((hashCode + (ocPymkLoggerSurface == null ? 0 : ocPymkLoggerSurface.hashCode())) * 31) + C1Gc.A08(this.callsiteKey)) * 31;
        String str = this.positionInFeed;
        return hashCode2 + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("OcPymkEventData(eventName=");
        A0j.append(this.eventName);
        A0j.append(", candidateUserId=");
        A0j.append(this.candidateUserId);
        A0j.append(", impressionId=");
        A0j.append(this.impressionId);
        A0j.append(", unitId=");
        A0j.append(this.unitId);
        A0j.append(", placement=");
        A0j.append(this.placement);
        A0j.append(", surface=");
        A0j.append(this.surface);
        A0j.append(", callsiteKey=");
        A0j.append(this.callsiteKey);
        A0j.append(", positionInFeed=");
        A0j.append(this.positionInFeed);
        return C1Gc.A0x(A0j);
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
        analyticsEvent.setExtra("callsite_key", this.callsiteKey);
        analyticsEvent.setExtra("interface", this.deviceInterface);
        return analyticsEvent;
    }

    public OcPymkEventData(@Nullable OcPymkLoggerEventName ocPymkLoggerEventName, @NotNull String str, @Nullable String str2, @Nullable String str3, @Nullable OcPymkLoggerPlacement ocPymkLoggerPlacement, @Nullable OcPymkLoggerSurface ocPymkLoggerSurface, @Nullable String str4, @Nullable String str5) {
        C2PO.A0K(str, 2);
        this.eventName = ocPymkLoggerEventName;
        this.candidateUserId = str;
        this.impressionId = str2;
        this.unitId = str3;
        this.placement = ocPymkLoggerPlacement;
        this.surface = ocPymkLoggerSurface;
        this.callsiteKey = str4;
        this.positionInFeed = str5;
        String interfaceFromDeviceType = OcPymkLoggerInterface.getInterfaceFromDeviceType(DeviceType.current());
        C2PO.A0E(interfaceFromDeviceType);
        this.deviceInterface = interfaceFromDeviceType;
    }

    public OcPymkEventData() {
        this(null, "", "", "", null, null, "", "");
    }
}
