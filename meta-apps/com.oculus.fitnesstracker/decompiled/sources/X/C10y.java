package X;

import android.util.SparseIntArray;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.10y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10y {
    public final C10V A00;
    public final C10U A01;
    public final C10U A02;
    public final C10U A03;
    public final C10U A04;
    public final C14O A05;
    public final C14O A06;
    public final C14O A07;
    public final String A08;
    public final boolean A09;

    public static AnonymousClass110 A00() {
        return new AnonymousClass110();
    }

    public C10y(AnonymousClass110 anonymousClass110) {
        int i;
        AnonymousClass148.A00();
        int A0G = (int) C06910gm.A0G();
        this.A01 = new C10U(C140510z.A00, 0, A0G > 16777216 ? (A0G >> 2) * 3 : A0G >> 1, -1);
        this.A05 = AnonymousClass114.A00();
        int i2 = AnonymousClass113.A00;
        int i3 = i2 * 4194304;
        int i4 = 131072;
        SparseIntArray sparseIntArray = new SparseIntArray();
        do {
            sparseIntArray.put(i4, i2);
            i4 <<= 1;
        } while (i4 <= 4194304);
        this.A02 = new C10U(sparseIntArray, 4194304, i3, i2);
        C10V c10v = anonymousClass110.A00;
        if (c10v == null) {
            synchronized (AnonymousClass111.class) {
                AnonymousClass111 anonymousClass111 = AnonymousClass111.A00;
                c10v = anonymousClass111;
                if (anonymousClass111 == null) {
                    AnonymousClass111 anonymousClass1112 = new AnonymousClass111();
                    AnonymousClass111.A00 = anonymousClass1112;
                    c10v = anonymousClass1112;
                }
            }
        }
        this.A00 = c10v;
        SparseIntArray sparseIntArray2 = new SparseIntArray();
        sparseIntArray2.put(1024, 5);
        sparseIntArray2.put(AbstractC06960gs.FLAG_MOVED, 5);
        sparseIntArray2.put(4096, 5);
        sparseIntArray2.put(8192, 5);
        sparseIntArray2.put(16384, 5);
        sparseIntArray2.put(32768, 5);
        sparseIntArray2.put(65536, 5);
        sparseIntArray2.put(131072, 5);
        sparseIntArray2.put(262144, 2);
        sparseIntArray2.put(ApkUpdateInfoContract.STATE_TYPE_CANCELABLE, 2);
        sparseIntArray2.put(ApkUpdateInfoContract.UPDATE_TYPE_FULL, 2);
        int min = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        if (min < 16777216) {
            i = 3145728;
        } else {
            i = 12582912;
            if (min < 33554432) {
                i = 6291456;
            }
        }
        int min2 = (int) Math.min(Runtime.getRuntime().maxMemory(), 2147483647L);
        this.A03 = new C10U(sparseIntArray2, i, min2 >= 16777216 ? (min2 >> 2) * 3 : min2 >> 1, -1);
        this.A06 = AnonymousClass114.A00();
        SparseIntArray sparseIntArray3 = new SparseIntArray();
        sparseIntArray3.put(16384, 5);
        this.A04 = new C10U(sparseIntArray3, 81920, ApkUpdateInfoContract.UPDATE_TYPE_FULL, -1);
        this.A07 = AnonymousClass114.A00();
        String str = anonymousClass110.A01;
        this.A08 = str == null ? "legacy" : str;
        this.A09 = anonymousClass110.A02;
        AnonymousClass148.A00();
    }
}
