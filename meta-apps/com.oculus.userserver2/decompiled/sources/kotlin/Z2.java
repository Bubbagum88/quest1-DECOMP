package kotlin;

import com.facebook.acra.LogCatCollector;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public final class Z2 {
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
        return (obj instanceof Z2) && Arrays.equals(((Z2) obj).A00, this.A00);
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public Z2(C0128Yt c0128Yt) {
        List<String> list = c0128Yt.A00;
        this.A00 = (String[]) list.toArray(new String[list.size()]);
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        String[] strArr = this.A00;
        int length = strArr.length >> 1;
        for (int i = 0; i < length; i++) {
            int i2 = i << 1;
            A0K.append(strArr[i2]);
            A0K.append(": ");
            A0K.append(strArr[i2 + 1]);
            A0K.append(LogCatCollector.NEWLINE);
        }
        return A0K.toString();
    }
}
