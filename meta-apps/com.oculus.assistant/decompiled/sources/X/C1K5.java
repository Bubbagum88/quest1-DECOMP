package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.Arrays;

/* renamed from: X.1K5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K5 implements Comparable {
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
    public C1K2[] A01 = new C1K2[16];
    public int A00 = 0;
    public int A06 = 0;

    public final void A00() {
        this.A07 = AnonymousClass001.A0K;
        this.A05 = 0;
        this.A04 = -1;
        this.A03 = -1;
        this.A02 = RecyclerView.DECELERATION_RATE;
        this.A09 = false;
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2] = null;
        }
        this.A00 = 0;
        this.A06 = 0;
        this.A08 = false;
        Arrays.fill(this.A0A, RecyclerView.DECELERATION_RATE);
    }

    public final void A01(C1K2 c1k2) {
        int i = 0;
        while (true) {
            int i2 = this.A00;
            if (i >= i2) {
                C1K2[] c1k2Arr = this.A01;
                int length = c1k2Arr.length;
                if (i2 >= length) {
                    c1k2Arr = (C1K2[]) Arrays.copyOf(c1k2Arr, length << 1);
                    this.A01 = c1k2Arr;
                }
                int i3 = this.A00;
                c1k2Arr[i3] = c1k2;
                this.A00 = i3 + 1;
                return;
            }
            if (this.A01[i] == c1k2) {
                return;
            } else {
                i++;
            }
        }
    }

    public final void A02(C1K2 c1k2) {
        int i = this.A00;
        int i2 = 0;
        while (i2 < i) {
            C1K2[] c1k2Arr = this.A01;
            if (c1k2Arr[i2] != c1k2) {
                i2++;
            } else {
                while (true) {
                    int i3 = i - 1;
                    if (i2 >= i3) {
                        this.A00 = i3;
                        return;
                    } else {
                        int i4 = i2 + 1;
                        c1k2Arr[i2] = c1k2Arr[i4];
                        i2 = i4;
                    }
                }
            }
        }
    }

    public final void A03(C1K2 c1k2, C1K1 c1k1) {
        int i = this.A00;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A03(c1k2, c1k1, false);
        }
        this.A00 = 0;
    }

    public final void A04(C1K1 c1k1, float f) {
        this.A02 = f;
        this.A09 = true;
        int i = this.A00;
        this.A03 = -1;
        for (int i2 = 0; i2 < i; i2++) {
            this.A01[i2].A04(c1k1, this, false);
        }
        this.A00 = 0;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return this.A04 - ((C1K5) obj).A04;
    }

    public final String toString() {
        return AnonymousClass002.A01(OacrConstants.AUTO_SPEECH_DOMAIN, this.A04);
    }

    public C1K5(Integer num) {
        this.A07 = num;
    }
}
