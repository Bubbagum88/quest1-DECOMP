package kotlin;

import com.facebook.acra.LogCatCollector;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.1FN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FN {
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
        return (obj instanceof C1FN) && Arrays.equals(((C1FN) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public C1FN(C1FM c1fm) {
        List<String> list = c1fm.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        String[] strArr = this.A00;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            sbA0U.append(strArr[i2]);
            sbA0U.append(": ");
            sbA0U.append(strArr[i2 + 1]);
            sbA0U.append(LogCatCollector.NEWLINE);
        }
        return sbA0U.toString();
    }
}
