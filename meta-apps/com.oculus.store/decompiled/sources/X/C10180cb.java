package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;

/* renamed from: X.0cb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10180cb {
    public static final Comparator<C10260cj> A06 = new C52462ft(10);
    public static final Comparator<C10260cj> A07 = new C52462ft(11);
    public int A01;
    public int A02;
    public int A03;
    public final C10260cj[] A05 = new C10260cj[5];
    public final ArrayList<C10260cj> A04 = new ArrayList<>();
    public int A00 = -1;

    public final float A00() {
        if (this.A00 != 0) {
            Collections.sort(this.A04, A07);
            this.A00 = 0;
        }
        float f = 0.5f * this.A02;
        int i = 0;
        int i2 = 0;
        while (true) {
            ArrayList<C10260cj> arrayList = this.A04;
            if (i >= arrayList.size()) {
                if (arrayList.isEmpty()) {
                    return Float.NaN;
                }
                return arrayList.get(arrayList.size() - 1).A00;
            }
            C10260cj c10260cj = arrayList.get(i);
            i2 += c10260cj.A02;
            if (i2 >= f) {
                return c10260cj.A00;
            }
            i++;
        }
    }

    public final void A01(int i, float f) {
        C10260cj c10260cj;
        int i2;
        C10260cj c10260cj2;
        int i3;
        if (this.A00 != 1) {
            Collections.sort(this.A04, A06);
            this.A00 = 1;
        }
        int i4 = this.A03;
        if (i4 > 0) {
            C10260cj[] c10260cjArr = this.A05;
            i4--;
            this.A03 = i4;
            c10260cj = c10260cjArr[i4];
        } else {
            c10260cj = new C10260cj();
        }
        int i5 = this.A01;
        this.A01 = i5 + 1;
        c10260cj.A01 = i5;
        c10260cj.A02 = i;
        c10260cj.A00 = f;
        ArrayList<C10260cj> arrayList = this.A04;
        arrayList.add(c10260cj);
        int i6 = this.A02 + i;
        while (true) {
            this.A02 = i6;
            while (i6 > 2000) {
                i2 = i6 - 2000;
                c10260cj2 = arrayList.get(0);
                i3 = c10260cj2.A02;
                if (i3 <= i2) {
                    i6 -= i3;
                    this.A02 = i6;
                    arrayList.remove(0);
                    int i7 = i4;
                    if (i4 < 5) {
                        C10260cj[] c10260cjArr2 = this.A05;
                        i4++;
                        this.A03 = i4;
                        c10260cjArr2[i7] = c10260cj2;
                    }
                }
            }
            return;
            c10260cj2.A02 = i3 - i2;
            i6 -= i2;
        }
    }
}
