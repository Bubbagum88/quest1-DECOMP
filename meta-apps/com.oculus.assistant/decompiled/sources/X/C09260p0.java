package X;

import com.oculus.os.AnalyticsEvent;
import java.util.Arrays;

/* renamed from: X.0p0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09260p0 {
    public final String A00;
    public final String A01;
    public final String A02;
    public final String[] A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C09260p0) {
                C09260p0 c09260p0 = (C09260p0) obj;
                if (!C02940Rv.A0D(this.A02, c09260p0.A02) || !C02940Rv.A0D(this.A01, c09260p0.A01) || !C02940Rv.A0D(this.A00, c09260p0.A00) || !C02940Rv.A0D(this.A03, c09260p0.A03) || !C02940Rv.A0D(null, null)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int hashCode = this.A02.hashCode() * 31;
        String str = this.A01;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.A00;
        int hashCode3 = (hashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        String[] strArr = this.A03;
        return (hashCode3 + (strArr == null ? 0 : Arrays.hashCode(strArr))) * 31;
    }

    public /* synthetic */ C09260p0(String str, String str2, String str3, String[] strArr, int i) {
        str2 = (i & 2) != 0 ? null : str2;
        str3 = (i & 4) != 0 ? null : str3;
        strArr = (i & 8) != 0 ? null : strArr;
        this.A02 = str;
        this.A01 = str2;
        this.A00 = str3;
        this.A03 = strArr;
    }

    public final AnalyticsEvent A00() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_cast_headset_generic");
        analyticsEvent.setExtra("sub_event_name", this.A02);
        analyticsEvent.setExtra("message", this.A01);
        analyticsEvent.setExtra("dynamic_message", this.A00);
        analyticsEvent.setExtra("stack", this.A03);
        analyticsEvent.setExtra("event_session_id", (Object) null);
        analyticsEvent.setExtra("revision", 9);
        return analyticsEvent;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("VrCastHeadsetGenericEvent(subEventName=");
        A0O.append(this.A02);
        A0O.append(", message=");
        A0O.append(this.A01);
        A0O.append(", dynamicMessage=");
        A0O.append(this.A00);
        A0O.append(", stack=");
        A0O.append(Arrays.toString(this.A03));
        A0O.append(", eventSessionId=");
        A0O.append((String) null);
        return AnonymousClass000.A0J(A0O, ')');
    }
}
