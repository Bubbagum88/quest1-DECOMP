package X;

/* renamed from: X.2Hm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45712Hm<E> implements Cloneable {
    public /* synthetic */ int A00;
    public /* synthetic */ boolean A01;
    public /* synthetic */ long[] A02;
    public /* synthetic */ Object[] A03;

    public C45712Hm() {
        int i;
        int i2 = 4;
        while (true) {
            i = (1 << i2) - 12;
            if (80 <= i) {
                break;
            }
            i2++;
            if (i2 >= 32) {
                i = 80;
                break;
            }
        }
        int i3 = i / 8;
        this.A02 = new long[i3];
        this.A03 = new Object[i3];
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        Object objClone = super.clone();
        C12060fs.A0Y(objClone, "null cannot be cast to non-null type androidx.collection.LongSparseArray<E of androidx.collection.LongSparseArray>");
        C45712Hm c45712Hm = (C45712Hm) objClone;
        c45712Hm.A02 = (long[]) this.A02.clone();
        c45712Hm.A03 = (Object[]) this.A03.clone();
        return c45712Hm;
    }

    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c4, code lost:
    
        throw X.AbstractC10410d4.A00("Expected index to be within 0..size()-1, but was ", r5);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            Method dump skipped, instructions count: 197
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45712Hm.toString():java.lang.String");
    }
}
