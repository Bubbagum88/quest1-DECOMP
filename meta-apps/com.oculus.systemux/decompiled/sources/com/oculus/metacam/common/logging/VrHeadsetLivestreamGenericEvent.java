package com.oculus.metacam.common.logging;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VrHeadsetLivestreamGenericEvent.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class VrHeadsetLivestreamGenericEvent implements IMetacamAnalyticsEvent {

    @Nullable
    private final String dynamicMessage;

    @Nullable
    private final String foregroundPackageName;

    @Nullable
    private final String livestreamBroadcastId;

    @Nullable
    private final String livestreamSessionId;

    @Nullable
    private final String livestreamVideoId;

    @Nullable
    private final String message;

    @NotNull
    private final String subEventName;

    public static /* synthetic */ VrHeadsetLivestreamGenericEvent copy$default(VrHeadsetLivestreamGenericEvent vrHeadsetLivestreamGenericEvent, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, Object obj) {
        if ((i & 1) != 0) {
            str = vrHeadsetLivestreamGenericEvent.subEventName;
        }
        if ((i & 2) != 0) {
            str2 = vrHeadsetLivestreamGenericEvent.livestreamSessionId;
        }
        String str8 = str2;
        if ((i & 4) != 0) {
            str3 = vrHeadsetLivestreamGenericEvent.livestreamVideoId;
        }
        String str9 = str3;
        if ((i & 8) != 0) {
            str4 = vrHeadsetLivestreamGenericEvent.livestreamBroadcastId;
        }
        String str10 = str4;
        if ((i & 16) != 0) {
            str5 = vrHeadsetLivestreamGenericEvent.foregroundPackageName;
        }
        String str11 = str5;
        if ((i & 32) != 0) {
            str6 = vrHeadsetLivestreamGenericEvent.message;
        }
        String str12 = str6;
        if ((i & 64) != 0) {
            str7 = vrHeadsetLivestreamGenericEvent.dynamicMessage;
        }
        return vrHeadsetLivestreamGenericEvent.copy(str, str8, str9, str10, str11, str12, str7);
    }

    @NotNull
    public final String component1() {
        return this.subEventName;
    }

    @Nullable
    public final String component2() {
        return this.livestreamSessionId;
    }

    @Nullable
    public final String component3() {
        return this.livestreamVideoId;
    }

    @Nullable
    public final String component4() {
        return this.livestreamBroadcastId;
    }

    @Nullable
    public final String component5() {
        return this.foregroundPackageName;
    }

    @Nullable
    public final String component6() {
        return this.message;
    }

    @Nullable
    public final String component7() {
        return this.dynamicMessage;
    }

    @NotNull
    public final VrHeadsetLivestreamGenericEvent copy(@NotNull String subEventName, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) {
        Intrinsics.checkNotNullParameter(subEventName, "subEventName");
        return new VrHeadsetLivestreamGenericEvent(subEventName, str, str2, str3, str4, str5, str6);
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof VrHeadsetLivestreamGenericEvent)) {
            return false;
        }
        VrHeadsetLivestreamGenericEvent vrHeadsetLivestreamGenericEvent = (VrHeadsetLivestreamGenericEvent) obj;
        return Intrinsics.areEqual(this.subEventName, vrHeadsetLivestreamGenericEvent.subEventName) && Intrinsics.areEqual(this.livestreamSessionId, vrHeadsetLivestreamGenericEvent.livestreamSessionId) && Intrinsics.areEqual(this.livestreamVideoId, vrHeadsetLivestreamGenericEvent.livestreamVideoId) && Intrinsics.areEqual(this.livestreamBroadcastId, vrHeadsetLivestreamGenericEvent.livestreamBroadcastId) && Intrinsics.areEqual(this.foregroundPackageName, vrHeadsetLivestreamGenericEvent.foregroundPackageName) && Intrinsics.areEqual(this.message, vrHeadsetLivestreamGenericEvent.message) && Intrinsics.areEqual(this.dynamicMessage, vrHeadsetLivestreamGenericEvent.dynamicMessage);
    }

    public int hashCode() {
        int iHashCode = this.subEventName.hashCode() * 31;
        String str = this.livestreamSessionId;
        int iHashCode2 = (iHashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.livestreamVideoId;
        int iHashCode3 = (iHashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        String str3 = this.livestreamBroadcastId;
        int iHashCode4 = (iHashCode3 + (str3 == null ? 0 : str3.hashCode())) * 31;
        String str4 = this.foregroundPackageName;
        int iHashCode5 = (iHashCode4 + (str4 == null ? 0 : str4.hashCode())) * 31;
        String str5 = this.message;
        int iHashCode6 = (iHashCode5 + (str5 == null ? 0 : str5.hashCode())) * 31;
        String str6 = this.dynamicMessage;
        return iHashCode6 + (str6 != null ? str6.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "VrHeadsetLivestreamGenericEvent(subEventName=" + this.subEventName + ", livestreamSessionId=" + this.livestreamSessionId + ", livestreamVideoId=" + this.livestreamVideoId + ", livestreamBroadcastId=" + this.livestreamBroadcastId + ", foregroundPackageName=" + this.foregroundPackageName + ", message=" + this.message + ", dynamicMessage=" + this.dynamicMessage + ')';
    }

    public VrHeadsetLivestreamGenericEvent(@NotNull String subEventName, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, @Nullable String str6) {
        Intrinsics.checkNotNullParameter(subEventName, "subEventName");
        this.subEventName = subEventName;
        this.livestreamSessionId = str;
        this.livestreamVideoId = str2;
        this.livestreamBroadcastId = str3;
        this.foregroundPackageName = str4;
        this.message = str5;
        this.dynamicMessage = str6;
    }

    public /* synthetic */ VrHeadsetLivestreamGenericEvent(String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, (i & 2) != 0 ? null : str2, (i & 4) != 0 ? null : str3, (i & 8) != 0 ? null : str4, (i & 16) != 0 ? null : str5, (i & 32) != 0 ? null : str6, (i & 64) == 0 ? str7 : null);
    }

    @NotNull
    public final String getSubEventName() {
        return this.subEventName;
    }

    @Nullable
    public final String getLivestreamSessionId() {
        return this.livestreamSessionId;
    }

    @Nullable
    public final String getLivestreamVideoId() {
        return this.livestreamVideoId;
    }

    @Nullable
    public final String getLivestreamBroadcastId() {
        return this.livestreamBroadcastId;
    }

    @Nullable
    public final String getForegroundPackageName() {
        return this.foregroundPackageName;
    }

    @Nullable
    public final String getMessage() {
        return this.message;
    }

    @Nullable
    public final String getDynamicMessage() {
        return this.dynamicMessage;
    }

    @Override // com.oculus.metacam.common.logging.IMetacamAnalyticsEvent
    @NotNull
    public AnalyticsEvent toUtEvent() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_livestream_generic_event");
        analyticsEvent.setExtra("sub_event_name", this.subEventName);
        analyticsEvent.setExtra("livestream_session_id", this.livestreamSessionId);
        analyticsEvent.setExtra("livestream_video_id", this.livestreamVideoId);
        analyticsEvent.setExtra("livestream_broadcast_id", this.livestreamBroadcastId);
        analyticsEvent.setExtra("message", this.message);
        analyticsEvent.setExtra("dynamic_message", this.dynamicMessage);
        analyticsEvent.setExtra("foreground_package_name", this.foregroundPackageName);
        return analyticsEvent;
    }
}
