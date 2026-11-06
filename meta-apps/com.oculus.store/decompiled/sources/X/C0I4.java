package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0I4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I4 {
    public final long A00;
    public final C04580Jj A01;
    public final String A02;
    public final List<C0J8> A03;
    public final List<C04700Jv> A04;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;JLjava/util/List<LX/0J8;>;Ljava/util/List<LX/0Jv;>;LX/0Jj;)V */
    public C0I4(C04580Jj c04580Jj, String str, List list, List list2, long j) {
        this.A02 = str;
        this.A00 = j;
        this.A03 = Collections.unmodifiableList(list);
        this.A04 = Collections.unmodifiableList(list2);
        this.A01 = c04580Jj;
    }

    public static C0J8 A00(C0I4 c0i4, int i) {
        return c0i4.A03.get(i);
    }

    public static Iterator A01(C04470Iy c04470Iy, int i) {
        return c04470Iy.A0R.get(i).A03.iterator();
    }

    public static List A02(C04470Iy c04470Iy) {
        return c04470Iy.A0R.get(0).A03.get(0).A0E;
    }

    public static boolean A03(C04470Iy c04470Iy) {
        return c04470Iy.A0R.get(0).A03.isEmpty();
    }

    public final int A04(int i) {
        List<C0J8> list = this.A03;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            if (AnonymousClass001.A0R(list, i2).A06 == i) {
                return i2;
            }
        }
        return -1;
    }
}
