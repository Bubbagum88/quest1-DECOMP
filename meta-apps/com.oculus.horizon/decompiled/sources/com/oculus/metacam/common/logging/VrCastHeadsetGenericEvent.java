package com.oculus.metacam.common.logging;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.os.AnalyticsEvent;
import java.util.Arrays;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0V8;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0087\b\u0018\u0000 \"2\u00020\u0001:\u0001\"BC\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0003\u0012\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\tJ\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0014\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0016\u0010\u0015\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0007HÆ\u0003¢\u0006\u0002\u0010\u000fJ\u000b\u0010\u0016\u001a\u0004\u0018\u00010\u0003HÆ\u0003JN\u0010\u0017\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u00032\u0010\b\u0002\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0001¢\u0006\u0002\u0010\u0018J\u0013\u0010\u0019\u001a\u00020\u001a2\b\u0010\u001b\u001a\u0004\u0018\u00010\u001cHÖ\u0003J\t\u0010\u001d\u001a\u00020\u001eHÖ\u0001J\t\u0010\u001f\u001a\u00020\u0003HÖ\u0001J\b\u0010 \u001a\u00020!H\u0016R\u0013\u0010\u0005\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\b\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000bR\u001b\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\u0003\u0018\u00010\u0007¢\u0006\n\n\u0002\u0010\u0010\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u000b¨\u0006#"}, d2 = {"Lcom/oculus/metacam/common/logging/VrCastHeadsetGenericEvent;", "Lcom/oculus/metacam/common/logging/IMetacamAnalyticsEvent;", "subEventName", "", "message", "dynamicMessage", "stack", "", "eventSessionId", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)V", "getDynamicMessage", "()Ljava/lang/String;", "getEventSessionId", "getMessage", "getStack", "()[Ljava/lang/String;", "[Ljava/lang/String;", "getSubEventName", "component1", "component2", "component3", "component4", "component5", "copy", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Lcom/oculus/metacam/common/logging/VrCastHeadsetGenericEvent;", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "", "hashCode", "", "toString", "toUtEvent", "Lcom/oculus/os/AnalyticsEvent;", "Companion", "arvr.projects.metacam.java.com.oculus.metacam.common.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate(equalsHashCode = C0V8.OMIT, toString_uniqueJvmName = C0V8.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class VrCastHeadsetGenericEvent implements IMetacamAnalyticsEvent {
    public static final int REVISION = 8;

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

    public /* synthetic */ VrCastHeadsetGenericEvent(String str, String str2, String str3, String[] strArr, int i) {
        str2 = (i & 2) != 0 ? null : str2;
        str3 = (i & 4) != 0 ? null : str3;
        strArr = (i & 8) != 0 ? null : strArr;
        this.subEventName = str;
        this.message = str2;
        this.dynamicMessage = str3;
        this.stack = strArr;
        this.eventSessionId = null;
    }

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof VrCastHeadsetGenericEvent) {
                VrCastHeadsetGenericEvent vrCastHeadsetGenericEvent = (VrCastHeadsetGenericEvent) other;
                if (!C03900dT.A0C(this.subEventName, vrCastHeadsetGenericEvent.subEventName) || !C03900dT.A0C(this.message, vrCastHeadsetGenericEvent.message) || !C03900dT.A0C(this.dynamicMessage, vrCastHeadsetGenericEvent.dynamicMessage) || !C03900dT.A0C(this.stack, vrCastHeadsetGenericEvent.stack) || !C03900dT.A0C(this.eventSessionId, vrCastHeadsetGenericEvent.eventSessionId)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // com.oculus.metacam.common.logging.IMetacamAnalyticsEvent
    @NotNull
    public final AnalyticsEvent A8d() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_cast_headset_generic");
        analyticsEvent.setExtra("sub_event_name", this.subEventName);
        analyticsEvent.setExtra("message", this.message);
        analyticsEvent.setExtra("dynamic_message", this.dynamicMessage);
        analyticsEvent.setExtra("stack", this.stack);
        analyticsEvent.setExtra("event_session_id", this.eventSessionId);
        analyticsEvent.setExtra("revision", 8);
        return analyticsEvent;
    }

    public final int hashCode() {
        int iA06 = (((C08540qd.A06(this.subEventName) + C08520qb.A06(this.message)) * 31) + C08520qb.A06(this.dynamicMessage)) * 31;
        String[] strArr = this.stack;
        int iHashCode = (iA06 + (strArr == null ? 0 : Arrays.hashCode(strArr))) * 31;
        String str = this.eventSessionId;
        return iHashCode + (str != null ? str.hashCode() : 0);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("VrCastHeadsetGenericEvent(subEventName=");
        sbA0f.append(this.subEventName);
        sbA0f.append(", message=");
        sbA0f.append(this.message);
        sbA0f.append(", dynamicMessage=");
        sbA0f.append(this.dynamicMessage);
        sbA0f.append(", stack=");
        sbA0f.append(Arrays.toString(this.stack));
        sbA0f.append(", eventSessionId=");
        sbA0f.append(this.eventSessionId);
        return C08520qb.A0l(sbA0f);
    }
}
