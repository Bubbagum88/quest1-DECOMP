package X;

import java.util.Map;

/* renamed from: X.1cQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29981cQ {
    public final String A00;
    public final Map<String, Object> A01;

    public C29981cQ(String str, Map map) {
        this.A00 = str;
        this.A01 = map;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C29981cQ) {
                C29981cQ c29981cQ = (C29981cQ) obj;
                if (!C12060fs.areEqual(this.A00, c29981cQ.A00) || !C12060fs.areEqual(this.A01, c29981cQ.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((AnonymousClass002.A0F(this.A00) * 31 * 31) + AnonymousClass002.A0A(this.A01)) * 31 * 31) + 1237;
    }

    public final String toString() {
        String str = this.A00;
        Map<String, Object> map = this.A01;
        StringBuilder sbA0r = AnonymousClass001.A0r("PttRequestParams(paymentAccountId=", null);
        sbA0r.append(", paymentOtcSessionId=");
        sbA0r.append((String) null);
        sbA0r.append(", paymentOtcType=");
        sbA0r.append((String) null);
        sbA0r.append(", paymentType=");
        sbA0r.append(str);
        sbA0r.append(", receiverId=");
        sbA0r.append((String) null);
        sbA0r.append(", loggingData=");
        sbA0r.append(map);
        sbA0r.append(", id=");
        sbA0r.append((String) null);
        return AnonymousClass003.A0g(", enforceOptionalServerKey=", sbA0r, false);
    }

    public C29981cQ() {
        this(null, null);
    }
}
