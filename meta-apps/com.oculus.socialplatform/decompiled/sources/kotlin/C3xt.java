package kotlin;

/* renamed from: X.3xt, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xt {
    public final int[][] A00;
    public final int[][] A01;
    public final String[][] A02;

    public final void A00(int[] iArr, int[] iArr2, String[] strArr, int i) {
        this.A02[i] = strArr;
        this.A00[i] = iArr;
        this.A01[i] = iArr2;
    }

    public C3xt(int i) {
        this.A02 = new String[i][];
        this.A00 = new int[i][];
        this.A01 = new int[i][];
    }
}
