package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.Arrays;

/* renamed from: X.19q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C151519q implements InterfaceC152119w {
    public final C151219n A08;
    public final C152419z A09;
    public int A01 = 0;
    public int A00 = 8;
    public int[] A06 = new int[8];
    public int[] A07 = new int[8];
    public float[] A05 = new float[8];
    public int A02 = -1;
    public int A03 = -1;
    public boolean A04 = false;

    public static int A00(C151519q c151519q, int i, int i2) {
        if (i < i2) {
            return i;
        }
        int i3 = c151519q.A00 << 1;
        c151519q.A00 = i3;
        c151519q.A04 = false;
        c151519q.A03 = i2 - 1;
        c151519q.A05 = Arrays.copyOf(c151519q.A05, i3);
        c151519q.A06 = Arrays.copyOf(c151519q.A06, c151519q.A00);
        c151519q.A07 = Arrays.copyOf(c151519q.A07, c151519q.A00);
        return i2;
    }

    public static boolean A01(C151519q c151519q, C151419p c151419p, float f) {
        c151519q.A02 = 0;
        c151519q.A05[0] = f;
        c151519q.A06[0] = c151419p.A04;
        c151519q.A07[0] = -1;
        c151419p.A06++;
        c151419p.A01(c151519q.A08);
        c151519q.A01++;
        return c151519q.A04;
    }

    @Override // X.InterfaceC152119w
    public final void A6n(C151419p c151419p, float f) {
        int length;
        int i;
        if (f == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            A6z(c151419p, true);
            return;
        }
        int i2 = this.A02;
        if (i2 != -1) {
            int i3 = -1;
            for (int i4 = 0; i2 != -1 && i4 < this.A01; i4++) {
                int[] iArr = this.A06;
                int i5 = iArr[i2];
                int i6 = c151419p.A04;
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
            this.A06[A00] = c151419p.A04;
            this.A05[A00] = f;
            int[] iArr4 = this.A07;
            if (i3 != -1) {
                iArr4[A00] = iArr4[i3];
                iArr4[i3] = A00;
            } else {
                iArr4[A00] = this.A02;
                this.A02 = A00;
            }
            c151419p.A06++;
            c151419p.A01(this.A08);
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
            if (A01(this, c151419p, f)) {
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

    @Override // X.InterfaceC152119w
    public final float A2Y(C151419p c151419p) {
        int i = this.A02;
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            if (this.A06[i] == c151419p.A04) {
                return this.A05[i];
            }
            i = this.A07[i];
        }
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.InterfaceC152119w
    public final C151419p A42(int i) {
        int i2 = this.A02;
        for (int i3 = 0; i2 != -1 && i3 < this.A01; i3++) {
            if (i3 == i) {
                return this.A09.A03[this.A06[i2]];
            }
            i2 = this.A07[i2];
        }
        return null;
    }

    @Override // X.InterfaceC152119w
    public final float A43(int i) {
        int i2 = this.A02;
        for (int i3 = 0; i2 != -1 && i3 < this.A01; i3++) {
            if (i3 == i) {
                return this.A05[i2];
            }
            i2 = this.A07[i2];
        }
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.InterfaceC152119w
    public final float A6z(C151419p c151419p, boolean z) {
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
                if (iArr[i] == c151419p.A04) {
                    int[] iArr2 = this.A07;
                    int i5 = iArr2[i];
                    if (i == i) {
                        this.A02 = i5;
                    } else {
                        iArr2[i3] = i5;
                    }
                    if (z) {
                        c151419p.A02(this.A08);
                    }
                    c151419p.A06--;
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
        return BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.InterfaceC152119w
    public final void clear() {
        int i = this.A02;
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            C151419p c151419p = this.A09.A03[this.A06[i]];
            if (c151419p != null) {
                c151419p.A02(this.A08);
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
        String str = "";
        for (int i2 = 0; i != -1 && i2 < this.A01; i2++) {
            StringBuilder A0g = AnonymousClass000.A0g(C000200j.A0E(str, " -> "));
            A0g.append(this.A05[i]);
            str = AnonymousClass000.A0M(this.A09.A03[this.A06[i]], AnonymousClass000.A0g(AnonymousClass000.A0P(" : ", A0g)));
            i = this.A07[i];
        }
        return str;
    }

    public C151519q(C151219n c151219n, C152419z c152419z) {
        this.A08 = c151219n;
        this.A09 = c152419z;
    }

    @Override // X.InterfaceC152119w
    public final void A1A(C151419p c151419p, float f, boolean z) {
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
                    int i7 = c151419p.A04;
                    if (i6 == i7) {
                        float[] fArr = this.A05;
                        float f3 = fArr[i2] + f;
                        if (f3 > f2 && f3 < 0.001f) {
                            f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                        }
                        fArr[i2] = f3;
                        if (f3 == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                            int[] iArr2 = this.A07;
                            int i8 = iArr2[i2];
                            if (i2 == i2) {
                                this.A02 = i8;
                            } else {
                                iArr2[i4] = i8;
                            }
                            if (z) {
                                c151419p.A02(this.A08);
                            }
                            if (this.A04) {
                                this.A03 = i2;
                            }
                            c151419p.A06--;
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
                this.A06[A00] = c151419p.A04;
                this.A05[A00] = f;
                int[] iArr5 = this.A07;
                if (i4 != -1) {
                    iArr5[A00] = iArr5[i4];
                    iArr5[i4] = A00;
                } else {
                    iArr5[A00] = this.A02;
                    this.A02 = A00;
                }
                c151419p.A06++;
                c151419p.A01(this.A08);
                this.A01++;
                if (!this.A04) {
                    this.A03++;
                }
                i = this.A03;
            } else {
                if (A01(this, c151419p, f)) {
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
