package X;

import com.google.common.base.Preconditions;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Yv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08490Yv {
    public final Map<Long, C05330Mh> A00 = AnonymousClass000.A0y();

    public static long[] A00(long[]... arrays) {
        long length = 0;
        for (long[] jArr : arrays) {
            length += jArr.length;
        }
        int i = (int) length;
        Preconditions.checkArgument(AnonymousClass000.A1U((length > i ? 1 : (length == i ? 0 : -1))), "the total number of elements (%s) in the arrays must fit in an int", length);
        long[] jArr2 = new long[i];
        int length2 = 0;
        for (long[] jArr3 : arrays) {
            System.arraycopy(jArr3, 0, jArr2, length2, jArr3.length);
            length2 += jArr3.length;
        }
        return jArr2;
    }

    public final C05330Mh A01() {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        ArrayList arrayListA0t3 = AnonymousClass000.A0t();
        ArrayList arrayListA0t4 = AnonymousClass000.A0t();
        Iterator itA11 = AnonymousClass002.A11(this.A00);
        while (itA11.hasNext()) {
            C05330Mh c05330Mh = (C05330Mh) itA11.next();
            arrayListA0t.add(c05330Mh.A01);
            arrayListA0t2.add(c05330Mh.A03);
            arrayListA0t3.add(c05330Mh.A02);
            arrayListA0t4.add(c05330Mh.A04);
        }
        int[][] iArr = (int[][]) arrayListA0t.toArray(new int[arrayListA0t.size()][]);
        long length = 0;
        for (int[] iArr2 : iArr) {
            length += iArr2.length;
        }
        int i = (int) length;
        Preconditions.checkArgument(AnonymousClass000.A1U((length > i ? 1 : (length == i ? 0 : -1))), "the total number of elements (%s) in the arrays must fit in an int", length);
        int[] iArr3 = new int[i];
        int length2 = 0;
        for (int[] iArr4 : iArr) {
            System.arraycopy(iArr4, 0, iArr3, length2, iArr4.length);
            length2 += iArr4.length;
        }
        return new C05330Mh(iArr3, A00((long[][]) arrayListA0t2.toArray(new long[arrayListA0t2.size()][])), A00((long[][]) arrayListA0t3.toArray(new long[arrayListA0t3.size()][])), A00((long[][]) arrayListA0t4.toArray(new long[arrayListA0t4.size()][])));
    }

    public final void A02(C05330Mh c05330Mh) {
        long[] jArr = c05330Mh.A04;
        if (jArr.length > 0) {
            Map<Long, C05330Mh> map = this.A00;
            if (map.containsKey(Long.valueOf(jArr[0]))) {
                return;
            }
            map.put(Long.valueOf(jArr[0]), c05330Mh);
        }
    }
}
