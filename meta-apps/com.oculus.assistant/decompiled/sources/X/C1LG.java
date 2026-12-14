package X;

import java.util.Arrays;

/* renamed from: X.1LG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LG implements C1MB {
    public int A00;
    public int A01;
    public int A02;
    public int[] A03;

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        if (r0 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0082, code lost:
    
        if (r0 < r9) goto L45;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(androidx.recyclerview.widget.RecyclerView r12, boolean r13) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1LG.A00(androidx.recyclerview.widget.RecyclerView, boolean):void");
    }

    @Override // X.C1MB
    public final void A1H(int i, int i2) {
        String str;
        if (i < 0) {
            str = "Layout positions must be non-negative";
        } else {
            if (i2 >= 0) {
                int i3 = this.A00 << 1;
                int[] iArr = this.A03;
                if (iArr == null) {
                    int[] iArr2 = new int[4];
                    this.A03 = iArr2;
                    Arrays.fill(iArr2, -1);
                } else if (i3 >= iArr.length) {
                    int[] iArr3 = new int[i3 << 1];
                    this.A03 = iArr3;
                    System.arraycopy(iArr, 0, iArr3, 0, iArr.length);
                }
                int[] iArr4 = this.A03;
                iArr4[i3] = i;
                iArr4[i3 + 1] = i2;
                this.A00++;
                return;
            }
            str = "Pixel distance must be non-negative";
        }
        throw AnonymousClass000.A09(str);
    }
}
