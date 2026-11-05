package kotlin;

import com.facebook.acra.LogCatCollector;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0ey, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04560ey {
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

    public final C04540ew A01() {
        C04540ew c04540ew = new C04540ew();
        Collections.addAll(c04540ew.A00, this.A00);
        return c04540ew;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C04560ey) && Arrays.equals(((C04560ey) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public C04560ey(C04540ew c04540ew) {
        List<String> list = c04540ew.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        String[] strArr = this.A00;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            sbA0b.append(strArr[i2]);
            sbA0b.append(": ");
            sbA0b.append(strArr[i2 + 1]);
            sbA0b.append(LogCatCollector.NEWLINE);
        }
        return sbA0b.toString();
    }
}
