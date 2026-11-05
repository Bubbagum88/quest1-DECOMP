package com.oculus.metacam.common.logging;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.os.AnalyticsEvent;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VrCastHeadsetGenericEvent.kt */
@Metadata
@DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class VrCastHeadsetGenericEvent implements IMetacamAnalyticsEvent {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int REVISION = 8;

    @Nullable
    private final String dynamicMessage;

    @Nullable
    private final String eventSessionId;

    @Nullable
    private final String message;

    @Nullable
    private final String[] stack;

    @NotNull
    private final String subEventName;

    public static /* synthetic */ VrCastHeadsetGenericEvent copy$default(VrCastHeadsetGenericEvent vrCastHeadsetGenericEvent, String str, String str2, String str3, String[] strArr, String str4, int i, Object obj) {
        if ((i & 1) != 0) {
            str = vrCastHeadsetGenericEvent.subEventName;
        }
        if ((i & 2) != 0) {
            str2 = vrCastHeadsetGenericEvent.message;
        }
        String str5 = str2;
        if ((i & 4) != 0) {
            str3 = vrCastHeadsetGenericEvent.dynamicMessage;
        }
        String str6 = str3;
        if ((i & 8) != 0) {
            strArr = vrCastHeadsetGenericEvent.stack;
        }
        String[] strArr2 = strArr;
        if ((i & 16) != 0) {
            str4 = vrCastHeadsetGenericEvent.eventSessionId;
        }
        return vrCastHeadsetGenericEvent.copy(str, str5, str6, strArr2, str4);
    }

    @NotNull
    public final String component1() {
        return this.subEventName;
    }

    @Nullable
    public final String component2() {
        return this.message;
    }

    @Nullable
    public final String component3() {
        return this.dynamicMessage;
    }

    @Nullable
    public final String[] component4() {
        return this.stack;
    }

    @Nullable
    public final String component5() {
        return this.eventSessionId;
    }

    @NotNull
    public final VrCastHeadsetGenericEvent copy(@NotNull String subEventName, @Nullable String str, @Nullable String str2, @Nullable String[] strArr, @Nullable String str3) {
        Intrinsics.checkNotNullParameter(subEventName, "subEventName");
        return new VrCastHeadsetGenericEvent(subEventName, str, str2, strArr, str3);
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
        int iHashCode = this.subEventName.hashCode() * 31;
        String str = this.message;
        int iHashCode2 = (iHashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.dynamicMessage;
        int iHashCode3 = (iHashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        String[] strArr = this.stack;
        int iHashCode4 = (iHashCode3 + (strArr == null ? 0 : Arrays.hashCode(strArr))) * 31;
        String str3 = this.eventSessionId;
        return iHashCode4 + (str3 != null ? str3.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        return "VrCastHeadsetGenericEvent(subEventName=" + this.subEventName + ", message=" + this.message + ", dynamicMessage=" + this.dynamicMessage + ", stack=" + Arrays.toString(this.stack) + ", eventSessionId=" + this.eventSessionId + ')';
    }

    public VrCastHeadsetGenericEvent(@NotNull String subEventName, @Nullable String str, @Nullable String str2, @Nullable String[] strArr, @Nullable String str3) {
        Intrinsics.checkNotNullParameter(subEventName, "subEventName");
        this.subEventName = subEventName;
        this.message = str;
        this.dynamicMessage = str2;
        this.stack = strArr;
        this.eventSessionId = str3;
    }

    public /* synthetic */ VrCastHeadsetGenericEvent(String str, String str2, String str3, String[] strArr, String str4, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(str, (i & 2) != 0 ? null : str2, (i & 4) != 0 ? null : str3, (i & 8) != 0 ? null : strArr, (i & 16) != 0 ? null : str4);
    }

    @NotNull
    public final String getSubEventName() {
        return this.subEventName;
    }

    @Nullable
    public final String getMessage() {
        return this.message;
    }

    @Nullable
    public final String getDynamicMessage() {
        return this.dynamicMessage;
    }

    @Nullable
    public final String[] getStack() {
        return this.stack;
    }

    @Nullable
    public final String getEventSessionId() {
        return this.eventSessionId;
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

    /* compiled from: VrCastHeadsetGenericEvent.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
