package com.oculus.metacam.common.logging;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.os.AnalyticsEvent;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class VrCastHeadsetGenericEvent implements IMetacamAnalyticsEvent {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public final String dynamicMessage;

    @Nullable
    public final String eventSessionId;

    @Nullable
    public final String message;

    @Nullable
    public final String[] stack;

    @NotNull
    public final String subEventName;

    @Metadata
    public static final class Companion {
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof VrCastHeadsetGenericEvent)) {
            return false;
        }
        VrCastHeadsetGenericEvent vrCastHeadsetGenericEvent = (VrCastHeadsetGenericEvent) obj;
        return Intrinsics.areEqual(this.subEventName, vrCastHeadsetGenericEvent.subEventName) && Intrinsics.areEqual(this.message, vrCastHeadsetGenericEvent.message) && Intrinsics.areEqual(this.dynamicMessage, vrCastHeadsetGenericEvent.dynamicMessage) && Intrinsics.areEqual(this.stack, vrCastHeadsetGenericEvent.stack) && Intrinsics.areEqual(this.eventSessionId, vrCastHeadsetGenericEvent.eventSessionId);
    }

    public int hashCode() {
        int hashCode = this.subEventName.hashCode() * 31;
        String str = this.message;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.dynamicMessage;
        int hashCode3 = (hashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        String[] strArr = this.stack;
        int hashCode4 = (hashCode3 + (strArr == null ? 0 : Arrays.hashCode(strArr))) * 31;
        String str3 = this.eventSessionId;
        return hashCode4 + (str3 != null ? str3.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "VrCastHeadsetGenericEvent(subEventName=" + this.subEventName + ", message=" + this.message + ", dynamicMessage=" + this.dynamicMessage + ", stack=" + Arrays.toString(this.stack) + ", eventSessionId=" + this.eventSessionId + ')';
    }

    public VrCastHeadsetGenericEvent(@NotNull String str, @Nullable String str2, @Nullable String str3, @Nullable String[] strArr, @Nullable String str4) {
        Intrinsics.$WrCheckParameter_V1_4(str, 1);
        this.subEventName = str;
        this.message = str2;
        this.dynamicMessage = str3;
        this.stack = strArr;
        this.eventSessionId = str4;
    }

    @Override // com.oculus.metacam.common.logging.IMetacamAnalyticsEvent
    @NotNull
    public AnalyticsEvent toUtEvent() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_cast_headset_generic");
        analyticsEvent.setExtra("sub_event_name", this.subEventName);
        analyticsEvent.setExtra("message", this.message);
        analyticsEvent.setExtra("dynamic_message", this.dynamicMessage);
        analyticsEvent.setExtra("stack", this.stack);
        analyticsEvent.setExtra("event_session_id", this.eventSessionId);
        analyticsEvent.setExtra("revision", 8);
        return analyticsEvent;
    }
}
