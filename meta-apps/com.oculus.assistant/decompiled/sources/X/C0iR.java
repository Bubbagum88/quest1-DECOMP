package X;

import java.util.Arrays;

/* renamed from: X.0iR, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0iR {
    public final Object[] A00;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C0iR) {
            return C09h.A02(this.A00, ((C0iR) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.deepHashCode(this.A00);
    }

    public final String toString() {
        Object[] objArr = this.A00;
        int length = objArr.length;
        if (length > 429496729) {
            length = 429496729;
        }
        StringBuilder sb = new StringBuilder((length * 5) + 2);
        C09h.A01(sb, AnonymousClass000.A0R(), objArr);
        String sb2 = sb.toString();
        C02940Rv.A03(sb2);
        return sb2;
    }

    public C0iR(Object[] objArr) {
        this.A00 = objArr;
    }
}
