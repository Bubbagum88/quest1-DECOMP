package X;

import java.util.ArrayList;

/* renamed from: X.2dC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51302dC extends C51202d2 {
    public int A01;
    public C51342dG A04;
    public boolean A05;
    public float A00 = -1.0f;
    public int A02 = -1;
    public int A03 = -1;

    public C51302dC() {
        C51342dG c51342dG = this.A0g;
        this.A04 = c51342dG;
        this.A01 = 0;
        ArrayList<C51342dG> arrayList = this.A0p;
        arrayList.clear();
        arrayList.add(c51342dG);
        C51342dG[] c51342dGArr = this.A0z;
        int length = c51342dGArr.length;
        for (int i = 0; i < length; i++) {
            c51342dGArr[i] = c51342dG;
        }
    }

    public final void A0Z(int i) {
        if (this.A01 != i) {
            this.A01 = i;
            ArrayList<C51342dG> arrayList = this.A0p;
            arrayList.clear();
            C51342dG c51342dG = i == 1 ? this.A0e : this.A0g;
            this.A04 = c51342dG;
            arrayList.add(c51342dG);
            C51342dG[] c51342dGArr = this.A0z;
            int length = c51342dGArr.length;
            for (int i2 = 0; i2 < length; i2++) {
                c51342dGArr[i2] = c51342dG;
            }
        }
    }
}
