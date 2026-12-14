package com.oculus.metacam.common.logging;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class VrHeadsetLivestreamGenericEvent implements IMetacamAnalyticsEvent {

    @Nullable
    public final String dynamicMessage;

    @Nullable
    public final String foregroundPackageName;

    @Nullable
    public final String livestreamBroadcastId;

    @Nullable
    public final String livestreamSessionId;

    @Nullable
    public final String livestreamVideoId;

    @Nullable
    public final String message;

    @NotNull
    public final String subEventName;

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
        int hashCode = this.subEventName.hashCode() * 31;
        String str = this.livestreamSessionId;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.livestreamVideoId;
        int hashCode3 = (hashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        String str3 = this.livestreamBroadcastId;
        int hashCode4 = (hashCode3 + (str3 == null ? 0 : str3.hashCode())) * 31;
        String str4 = this.foregroundPackageName;
        int hashCode5 = (hashCode4 + (str4 == null ? 0 : str4.hashCode())) * 31;
        String str5 = this.message;
        int hashCode6 = (hashCode5 + (str5 == null ? 0 : str5.hashCode())) * 31;
        String str6 = this.dynamicMessage;
        return hashCode6 + (str6 != null ? str6.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "VrHeadsetLivestreamGenericEvent(subEventName=" + this.subEventName + ", livestreamSessionId=" + this.livestreamSessionId + ", livestreamVideoId=" + this.livestreamVideoId + ", livestreamBroadcastId=" + this.livestreamBroadcastId + ", foregroundPackageName=" + this.foregroundPackageName + ", message=" + this.message + ", dynamicMessage=" + this.dynamicMessage + ')';
    }

    public /* synthetic */ VrHeadsetLivestreamGenericEvent(String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, DefaultConstructorMarker defaultConstructorMarker) {
        str2 = (i & 2) != 0 ? null : str2;
        str3 = (i & 4) != 0 ? null : str3;
        str4 = (i & 8) != 0 ? null : str4;
        str5 = (i & 16) != 0 ? null : str5;
        str6 = (i & 32) != 0 ? null : str6;
        String str8 = (i & 64) == 0 ? str7 : null;
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        this.subEventName = str;
        this.livestreamSessionId = str2;
        this.livestreamVideoId = str3;
        this.livestreamBroadcastId = str4;
        this.foregroundPackageName = str5;
        this.message = str6;
        this.dynamicMessage = str8;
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
