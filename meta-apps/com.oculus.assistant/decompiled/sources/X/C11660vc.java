package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0vc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11660vc {
    public final String[] A00;

    public final String A00(String str) {
        String[] strArr = this.A00;
        int length = strArr.length;
        do {
            length -= 2;
            if (length < 0) {
                return null;
            }
        } while (!str.equalsIgnoreCase(strArr[length]));
        return strArr[length + 1];
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C11660vc) && Arrays.equals(((C11660vc) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public C11660vc(C11650vb c11650vb) {
        List list = c11650vb.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        String[] strArr = this.A00;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            A0L.append(strArr[i2]);
            A0L.append(": ");
            A0L.append(strArr[i2 + 1]);
            A0L.append("\n");
        }
        return A0L.toString();
    }
}
