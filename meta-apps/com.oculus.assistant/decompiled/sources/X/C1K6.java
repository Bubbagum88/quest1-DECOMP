package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.Arrays;

/* renamed from: X.1K6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1K6 implements C1KD {
    public final C1K2 A08;
    public final C1KJ A09;
    public int A01 = 0;
    public int A00 = 8;
    public int[] A06 = new int[8];
    public int[] A07 = new int[8];
    public float[] A05 = new float[8];
    public int A02 = -1;
    public int A03 = -1;
    public boolean A04 = false;

    public static int A00(C1K6 c1k6, int i, int i2) {
        if (i < i2) {
            return i;
        }
        int i3 = c1k6.A00 << 1;
        c1k6.A00 = i3;
        c1k6.A04 = false;
        c1k6.A03 = i2 - 1;
        c1k6.A05 = Arrays.copyOf(c1k6.A05, i3);
        c1k6.A06 = Arrays.copyOf(c1k6.A06, c1k6.A00);
        c1k6.A07 = Arrays.copyOf(c1k6.A07, c1k6.A00);
        return i2;
    }

    public static boolean A01(C1K6 c1k6, C1K5 c1k5, float f) {
        c1k6.A02 = 0;
        c1k6.A05[0] = f;
        c1k6.A06[0] = c1k5.A04;
        c1k6.A07[0] = -1;
        c1k5.A06++;
        c1k5.A01(c1k6.A08);
        c1k6.A01++;
        return c1k6.A04;
    }

    @Override // X.C1KD
    public final void A58(C1K5 c1k5, float f) {
        int length;
        int i;
        if (f == RecyclerView.DECELERATION_RATE) {
            A5b(c1k5, true);
            return;
        }
        int i2 = this.A02;
        if (i2 != -1) {
            int i3 = -1;
            for (int i4 = 0; i2 != -1 && i4 < this.A01; i4++) {
                int[] iArr = this.A06;
                int i5 = iArr[i2];
                int i6 = c1k5.A04;
                if (i5 == i6) {
                    this.A05[i2] = f;
                    return;
                }
                if (iArr[i2] < i6) {
                    i3 = i2;
                }
                i2 = this.A07[i2];
            }
            int i7 = this.A03;
            int i8 = i7 + 1;
            if (this.A04) {
                int[] iArr2 = this.A06;
                if (iArr2[i7] != -1) {
                    i7 = iArr2.length;
                }
            } else {
                i7 = i8;
            }
            int[] iArr3 = this.A06;
            int length2 = iArr3.length;
            if (i7 >= length2 && this.A01 < length2) {
                int i9 = 0;
                while (true) {
                    if (i9 >= length2) {
                        break;
                    }
                    if (iArr3[i9] == -1) {
                        i7 = i9;
                        break;
                    }
                    i9++;
                }
            }
            int A00 = A00(this, i7, length2);
            this.A06[A00] = c1k5.A04;
            this.A05[A00] = f;
            int[] iArr4 = this.A07;
            if (i3 != -1) {
                iArr4[A00] = iArr4[i3];
                iArr4[i3] = A00;
            } else {
                iArr4[A00] = this.A02;
                this.A02 = A00;
            }
            c1k5.A06++;
            c1k5.A01(this.A08);
            int i10 = this.A01 + 1;
            this.A01 = i10;
            if (!this.A04) {
                this.A03++;
            }
            length = this.A06.length;
            if (i10 >= length) {
                this.A04 = true;
            }
            i = this.A03;
        } else {
            if (A01(this, c1k5, f)) {
                return;
            }
            i = this.A03 + 1;
            this.A03 = i;
            length = this.A06.length;
        }
        if (i >= length) {
            this.A04 = true;
            this.A03 = length - 1;
        }
    }

    @Override // X.C1KD
    public final float A29(C1K5 c1k5) {
        int i = this.A02;
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            if (this.A06[i] == c1k5.A04) {
                return this.A05[i];
            }
            i = this.A07[i];
        }
        return RecyclerView.DECELERATION_RATE;
    }

    @Override // X.C1KD
    public final C1K5 A3G(int i) {
        int i2 = this.A02;
        for (int i3 = 0; i2 != -1 && i3 < this.A01; i3++) {
            if (i3 == i) {
                return this.A09.A03[this.A06[i2]];
            }
            i2 = this.A07[i2];
        }
        return null;
    }

    @Override // X.C1KD
    public final float A3H(int i) {
        int i2 = this.A02;
        for (int i3 = 0; i2 != -1 && i3 < this.A01; i3++) {
            if (i3 == i) {
                return this.A05[i2];
            }
            i2 = this.A07[i2];
        }
        return RecyclerView.DECELERATION_RATE;
    }

    @Override // X.C1KD
    public final float A5b(C1K5 c1k5, boolean z) {
        int i = this.A02;
        if (i != -1) {
            int i2 = 0;
            int i3 = -1;
            while (i != -1) {
                int i4 = this.A01;
                if (i2 >= i4) {
                    break;
                }
                int[] iArr = this.A06;
                if (iArr[i] == c1k5.A04) {
                    int[] iArr2 = this.A07;
                    int i5 = iArr2[i];
                    if (i == i) {
                        this.A02 = i5;
                    } else {
                        iArr2[i3] = i5;
                    }
                    if (z) {
                        c1k5.A02(this.A08);
                    }
                    c1k5.A06--;
                    this.A01 = i4 - 1;
                    iArr[i] = -1;
                    if (this.A04) {
                        this.A03 = i;
                    }
                    return this.A05[i];
                }
                i2++;
                i3 = i;
                i = this.A07[i];
            }
        }
        return RecyclerView.DECELERATION_RATE;
    }

    @Override // X.C1KD
    public final void clear() {
        int i = this.A02;
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            C1K5 c1k5 = this.A09.A03[this.A06[i]];
            if (c1k5 != null) {
                c1k5.A02(this.A08);
            }
            i = this.A07[i];
        }
        this.A02 = -1;
        this.A03 = -1;
        this.A04 = false;
        this.A01 = 0;
    }

    public final String toString() {
        int i = this.A02;
        String str = OacrConstants.AUTO_SPEECH_DOMAIN;
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            StringBuilder A0N = AnonymousClass000.A0N(AnonymousClass002.A02(str, " -> "));
            A0N.append(this.A05[i]);
            str = AnonymousClass000.A0E(this.A09.A03[this.A06[i]], AnonymousClass000.A0N(AnonymousClass000.A0G(" : ", A0N)));
            i = this.A07[i];
        }
        return str;
    }

    public C1K6(C1K2 c1k2, C1KJ c1kj) {
        this.A08 = c1k2;
        this.A09 = c1kj;
    }

    @Override // X.C1KD
    public final void A1B(C1K5 c1k5, float f, boolean z) {
        int i;
        float f2 = -0.001f;
        if (f <= f2 || f >= 0.001f) {
            int i2 = this.A02;
            if (i2 != -1) {
                int i3 = 0;
                int i4 = -1;
                while (i2 != -1) {
                    int i5 = this.A01;
                    if (i3 >= i5) {
                        break;
                    }
                    int[] iArr = this.A06;
                    int i6 = iArr[i2];
                    int i7 = c1k5.A04;
                    if (i6 == i7) {
                        float[] fArr = this.A05;
                        float f3 = fArr[i2] + f;
                        if (f3 > f2 && f3 < 0.001f) {
                            f3 = RecyclerView.DECELERATION_RATE;
                        }
                        fArr[i2] = f3;
                        if (f3 == RecyclerView.DECELERATION_RATE) {
                            int[] iArr2 = this.A07;
                            int i8 = iArr2[i2];
                            if (i2 == i2) {
                                this.A02 = i8;
                            } else {
                                iArr2[i4] = i8;
                            }
                            if (z) {
                                c1k5.A02(this.A08);
                            }
                            if (this.A04) {
                                this.A03 = i2;
                            }
                            c1k5.A06--;
                            this.A01 = i5 - 1;
                            return;
                        }
                        return;
                    }
                    if (iArr[i2] < i7) {
                        i4 = i2;
                    }
                    i2 = this.A07[i2];
                    i3++;
                }
                int i9 = this.A03;
                int i10 = i9 + 1;
                if (this.A04) {
                    int[] iArr3 = this.A06;
                    if (iArr3[i9] != -1) {
                        i9 = iArr3.length;
                    }
                } else {
                    i9 = i10;
                }
                int[] iArr4 = this.A06;
                int length = iArr4.length;
                if (i9 >= length && this.A01 < length) {
                    int i11 = 0;
                    while (true) {
                        if (i11 >= length) {
                            break;
                        }
                        if (iArr4[i11] == -1) {
                            i9 = i11;
                            break;
                        }
                        i11++;
                    }
                }
                int A00 = A00(this, i9, length);
                this.A06[A00] = c1k5.A04;
                this.A05[A00] = f;
                int[] iArr5 = this.A07;
                if (i4 != -1) {
                    iArr5[A00] = iArr5[i4];
                    iArr5[i4] = A00;
                } else {
                    iArr5[A00] = this.A02;
                    this.A02 = A00;
                }
                c1k5.A06++;
                c1k5.A01(this.A08);
                this.A01++;
                if (!this.A04) {
                    this.A03++;
                }
                i = this.A03;
            } else {
                if (A01(this, c1k5, f)) {
                    return;
                }
                i = this.A03 + 1;
                this.A03 = i;
            }
            int length2 = this.A06.length;
            if (i >= length2) {
                this.A04 = true;
                this.A03 = length2 - 1;
            }
        }
    }
}
