package kotlin;

import com.oculus.qplclient.Utils;
import java.util.Arrays;

/* renamed from: X.4h2, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4h2 implements Comparable<C4h2> {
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
    public C4h3[] A01 = new C4h3[16];
    public int A00 = 0;
    public int A06 = 0;

    public final void A00() {
        this.A07 = AnonymousClass004.A05;
        this.A05 = 0;
        this.A04 = -1;
        this.A03 = -1;
        this.A02 = Utils.MEMORY_PRESSURE_0;
        this.A09 = false;
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2] = null;
        }
        this.A00 = 0;
        this.A06 = 0;
        this.A08 = false;
        Arrays.fill(this.A0A, Utils.MEMORY_PRESSURE_0);
    }

    public final void A01(C4h3 c4h3) {
        int i = 0;
        while (true) {
            int i2 = this.A00;
            if (i >= i2) {
                C4h3[] c4h3Arr = this.A01;
                int length = c4h3Arr.length;
                if (i2 >= length) {
                    c4h3Arr = (C4h3[]) Arrays.copyOf(c4h3Arr, length << 1);
                    this.A01 = c4h3Arr;
                }
                int i3 = this.A00;
                c4h3Arr[i3] = c4h3;
                this.A00 = i3 + 1;
                return;
            }
            if (this.A01[i] == c4h3) {
                return;
            } else {
                i++;
            }
        }
    }

    public final void A02(C4h3 c4h3) {
        int i = this.A00;
        int i2 = 0;
        while (i2 < i) {
            C4h3[] c4h3Arr = this.A01;
            if (c4h3Arr[i2] != c4h3) {
                i2++;
            } else {
                while (true) {
                    int i3 = i - 1;
                    if (i2 >= i3) {
                        this.A00 = i3;
                        return;
                    } else {
                        int i4 = i2 + 1;
                        c4h3Arr[i2] = c4h3Arr[i4];
                        i2 = i4;
                    }
                }
            }
        }
    }

    public final void A03(C4h3 c4h3, C4h4 c4h4) {
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A03(c4h3, c4h4, false);
        }
        this.A00 = 0;
    }

    public final void A04(C4h4 c4h4, float f) {
        this.A02 = f;
        this.A09 = true;
        int i = this.A00;
        this.A03 = -1;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A04(c4h4, this, false);
        }
        this.A00 = 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C4h2 c4h2) {
        return this.A04 - c4h2.A04;
    }

    public final String toString() {
        return C03K.A03("", this.A04);
    }

    public C4h2(Integer num) {
        this.A07 = num;
    }
}
