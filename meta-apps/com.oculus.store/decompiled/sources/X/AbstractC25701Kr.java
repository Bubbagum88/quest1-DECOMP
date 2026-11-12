package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Collections;
import java.util.Comparator;
import java.util.Set;
import java.util.TreeSet;

/* renamed from: X.1Kr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25701Kr {
    public static final C1L8 A00 = C1L6.A01("\"\\");
    public static final C1L8 A01 = C1L6.A01("\t ,=");

    public static int A00(String str, int i) throws NumberFormatException {
        try {
            long j = Long.parseLong(str);
            if (j > 2147483647L) {
                return Integer.MAX_VALUE;
            }
            if (j < 0) {
                return 0;
            }
            return (int) j;
        } catch (NumberFormatException unused) {
            return i;
        }
    }

    public static Set<String> A01(C1K1 c1k1) {
        Set<String> treeSet = Collections.EMPTY_SET;
        String[] strArr = c1k1.A00;
        int length = strArr.length / 2;
        for (int i = 0; i < length; i++) {
            if ("Vary".equalsIgnoreCase(strArr[i * 2])) {
                String str = strArr[(i * 2) + 1];
                if (treeSet.isEmpty()) {
                    treeSet = new TreeSet<>((Comparator<? super String>) String.CASE_INSENSITIVE_ORDER);
                }
                String[] strArrSplit = str.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                for (String str2 : strArrSplit) {
                    treeSet.add(str2.trim());
                }
            }
        }
        return treeSet;
    }

    /* JADX WARN: Removed duplicated region for block: B:159:0x02b1  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x02b9  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x02d1  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x0301  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x0328  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0334  */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0340  */
    /* JADX WARN: Removed duplicated region for block: B:198:0x0357  */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0215 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:214:0x0215 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0158  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01aa  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x01b4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(X.C1L1 r45, X.C1K1 r46, X.C25751Kw r47) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 891
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC25701Kr.A02(X.1L1, X.1K1, X.1Kw):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        if (r3 == (-1)) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A03(X.C1MK r7) throws java.lang.NumberFormatException {
        /*
            X.1K2 r0 = r7.A07
            java.lang.String r1 = r0.A00
            java.lang.String r0 = "HEAD"
            boolean r0 = r1.equals(r0)
            r6 = 0
            if (r0 != 0) goto L47
            int r1 = r7.A00
            r0 = 100
            r5 = 1
            if (r1 < r0) goto L20
            r0 = 200(0xc8, float:2.8E-43)
            if (r1 < r0) goto L21
            r0 = 204(0xcc, float:2.86E-43)
            if (r1 == r0) goto L21
            r0 = 304(0x130, float:4.26E-43)
            if (r1 == r0) goto L21
        L20:
            return r5
        L21:
            X.1K1 r1 = r7.A05
            java.lang.String r0 = "Content-Length"
            java.lang.String r0 = r1.A03(r0)
            r3 = -1
            if (r0 == 0) goto L37
            long r3 = java.lang.Long.parseLong(r0)     // Catch: java.lang.NumberFormatException -> L31
        L31:
            r1 = -1
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L20
        L37:
            java.lang.String r1 = "Transfer-Encoding"
            r0 = 0
            java.lang.String r1 = r7.A00(r1, r0)
            java.lang.String r0 = "chunked"
            boolean r0 = r0.equalsIgnoreCase(r1)
            if (r0 == 0) goto L47
            return r5
        L47:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC25701Kr.A03(X.1MK):boolean");
    }
}
