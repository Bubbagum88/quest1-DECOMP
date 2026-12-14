package X;

import java.util.HashSet;
import java.util.Map;

/* renamed from: X.0vs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11750vs {
    public static Map A03 = AnonymousClass000.A0T();
    public static final char[][] A04;
    public double A00;
    public double A01;
    public double A02;

    static {
        char[][] cArr = {new char[]{'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p'}, new char[]{'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l', ';'}, new char[]{'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/'}};
        A04 = cArr;
        int length = cArr[0].length;
        int i = 0;
        do {
            int i2 = 0;
            while (i2 < cArr[0].length) {
                if (!A03.containsKey(Character.valueOf(cArr[i][i2]))) {
                    A03.put(Character.valueOf(cArr[i][i2]), C0S9.A0n());
                }
                HashSet hashSet = (HashSet) A03.get(Character.valueOf(cArr[i][i2]));
                int i3 = i2 - 1;
                if (i3 >= 0) {
                    A00(hashSet, cArr, i, i3);
                }
                int i4 = i2 + 1;
                if (i4 < length) {
                    A00(hashSet, cArr, i, i4);
                }
                int i5 = i - 1;
                if (i5 >= 0) {
                    A00(hashSet, cArr, i5, i2);
                }
                int i6 = i + 1;
                if (i6 < 3) {
                    A00(hashSet, cArr, i6, i2);
                    if (i3 >= 0) {
                        A00(hashSet, cArr, i6, i3);
                    }
                }
                if (i5 >= 0 && i4 < length) {
                    A00(hashSet, cArr, i5, i4);
                }
                i2 = i4;
            }
            i++;
        } while (i < 3);
    }

    public static void A00(HashSet hashSet, char[][] cArr, int i, int i2) {
        char c = cArr[i][i2];
        if (hashSet != null) {
            hashSet.add(Character.valueOf(c));
        }
    }

    public C11750vs(double d, double d2, double d3) {
        this.A01 = d;
        this.A02 = d2;
        this.A00 = d3;
    }
}
