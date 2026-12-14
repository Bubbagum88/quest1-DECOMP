package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.19p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C151419p implements Comparable {
    public static int A0C = 1;
    public float A02;
    public Integer A07;
    public boolean A08;
    public int A04 = -1;
    public int A03 = -1;
    public int A05 = 0;
    public boolean A09 = false;
    public float[] A0B = new float[9];
    public float[] A0A = new float[9];
    public C151219n[] A01 = new C151219n[16];
    public int A00 = 0;
    public int A06 = 0;

    public final void A00() {
        this.A07 = AnonymousClass003.A0N;
        this.A05 = 0;
        this.A04 = -1;
        this.A03 = -1;
        this.A02 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        this.A09 = false;
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2] = null;
        }
        this.A00 = 0;
        this.A06 = 0;
        this.A08 = false;
        Arrays.fill(this.A0A, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }

    public final void A01(C151219n c151219n) {
        int i = 0;
        while (true) {
            int i2 = this.A00;
            if (i >= i2) {
                C151219n[] c151219nArr = this.A01;
                int length = c151219nArr.length;
                if (i2 >= length) {
                    c151219nArr = (C151219n[]) Arrays.copyOf(c151219nArr, length << 1);
                    this.A01 = c151219nArr;
                }
                int i3 = this.A00;
                c151219nArr[i3] = c151219n;
                this.A00 = i3 + 1;
                return;
            }
            if (this.A01[i] == c151219n) {
                return;
            } else {
                i++;
            }
        }
    }

    public final void A02(C151219n c151219n) {
        int i = this.A00;
        int i2 = 0;
        while (i2 < i) {
            C151219n[] c151219nArr = this.A01;
            if (c151219nArr[i2] != c151219n) {
                i2++;
            } else {
                while (true) {
                    int i3 = i - 1;
                    if (i2 >= i3) {
                        this.A00 = i3;
                        return;
                    } else {
                        int i4 = i2 + 1;
                        c151219nArr[i2] = c151219nArr[i4];
                        i2 = i4;
                    }
                }
            }
        }
    }

    public final void A03(C151219n c151219n, C151119m c151119m) {
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A03(c151219n, c151119m, false);
        }
        this.A00 = 0;
    }

    public final void A04(C151119m c151119m, float f) {
        this.A02 = f;
        this.A09 = true;
        int i = this.A00;
        this.A03 = -1;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A04(c151119m, this, false);
        }
        this.A00 = 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return this.A04 - ((C151419p) obj).A04;
    }

    public final String toString() {
        return C000200j.A0C("", this.A04);
    }

    public C151419p(Integer num) {
        this.A07 = num;
    }
}
