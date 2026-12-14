package X;

import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0pq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pq {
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

    public final C00950pr A01() {
        C00950pr c00950pr = new C00950pr();
        Collections.addAll(c00950pr.A00, this.A00);
        return c00950pr;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0pq) && Arrays.equals(((C0pq) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public C0pq(C00950pr c00950pr) {
        List list = c00950pr.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        String[] strArr = this.A00;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            A0z.append(strArr[i2]);
            A0z.append(": ");
            A0z.append(strArr[i2 + 1]);
            A0z.append(DirectReportInternal.LINE_BREAK);
        }
        return A0z.toString();
    }
}
