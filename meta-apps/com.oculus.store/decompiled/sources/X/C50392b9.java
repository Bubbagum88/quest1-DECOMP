package X;

/* renamed from: X.2b9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50392b9 {
    public C50402bA[] A00;
    public final int A01;
    public final int A02;
    public final /* synthetic */ C50352b5 A03;
    public final /* synthetic */ C50352b5 A04;

    public C50392b9(C50352b5 c50352b5, int i, int i2) {
        this.A03 = c50352b5;
        this.A04 = c50352b5;
        this.A01 = i;
        this.A02 = (1 << i2) - 1;
        int i3 = 1 << (i + i2);
        C50402bA[] c50402bAArr = new C50402bA[i3];
        this.A00 = c50402bAArr;
        for (int i4 = 0; i4 < i3; i4++) {
            c50402bAArr[i4] = new C50402bA(this);
        }
    }
}
