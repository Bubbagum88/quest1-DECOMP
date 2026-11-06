package X;

import java.util.Arrays;

/* renamed from: X.2dL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51392dL implements InterfaceC51472dT {
    public final C51322dE A08;
    public final C51502dW A09;
    public int A00 = 0;
    public int A06 = 8;
    public int[] A03 = new int[8];
    public int[] A04 = new int[8];
    public float[] A02 = new float[8];
    public int A01 = -1;
    public int A05 = -1;
    public boolean A07 = false;

    public C51392dL(C51322dE c51322dE, C51502dW c51502dW) {
        this.A08 = c51322dE;
        this.A09 = c51502dW;
    }

    @Override // X.InterfaceC51472dT
    public final void A1R(C51382dK c51382dK, float f, boolean z) {
        int i;
        if (f <= -0.001f || f >= 0.001f) {
            int i2 = this.A01;
            if (i2 == -1) {
                this.A01 = 0;
                this.A02[0] = f;
                this.A03[0] = c51382dK.A01;
                this.A04[0] = -1;
                c51382dK.A05++;
                c51382dK.A01(this.A08);
                this.A00++;
                if (this.A07) {
                    return;
                }
                i = this.A05 + 1;
                this.A05 = i;
            } else {
                int i3 = 0;
                int i4 = -1;
                while (i2 != -1) {
                    int i5 = this.A00;
                    if (i3 >= i5) {
                        break;
                    }
                    int[] iArr = this.A03;
                    int i6 = iArr[i2];
                    int i7 = c51382dK.A01;
                    if (i6 == i7) {
                        float[] fArr = this.A02;
                        float f2 = fArr[i2] + f;
                        if (f2 > -0.001f && f2 < 0.001f) {
                            f2 = 0.0f;
                        }
                        fArr[i2] = f2;
                        if (f2 == 0.0f) {
                            int[] iArr2 = this.A04;
                            int i8 = iArr2[i2];
                            if (i2 == i2) {
                                this.A01 = i8;
                            } else {
                                iArr2[i4] = i8;
                            }
                            if (z) {
                                c51382dK.A02(this.A08);
                            }
                            if (this.A07) {
                                this.A05 = i2;
                            }
                            c51382dK.A05--;
                            this.A00 = i5 - 1;
                            return;
                        }
                        return;
                    }
                    if (iArr[i2] < i7) {
                        i4 = i2;
                    }
                    i2 = this.A04[i2];
                    i3++;
                }
                int length = this.A05;
                int i9 = length + 1;
                if (this.A07) {
                    int[] iArr3 = this.A03;
                    if (iArr3[length] != -1) {
                        length = iArr3.length;
                    }
                } else {
                    length = i9;
                }
                int[] iArr4 = this.A03;
                int length2 = iArr4.length;
                if (length >= length2 && this.A00 < length2) {
                    int i10 = 0;
                    while (true) {
                        if (i10 >= length2) {
                            break;
                        }
                        if (iArr4[i10] == -1) {
                            length = i10;
                            break;
                        }
                        i10++;
                    }
                }
                if (length >= length2) {
                    length = length2;
                    int i11 = this.A06 * 2;
                    this.A06 = i11;
                    this.A07 = false;
                    this.A05 = length2 - 1;
                    this.A02 = Arrays.copyOf(this.A02, i11);
                    this.A03 = Arrays.copyOf(this.A03, this.A06);
                    this.A04 = Arrays.copyOf(this.A04, this.A06);
                }
                this.A03[length] = c51382dK.A01;
                this.A02[length] = f;
                int[] iArr5 = this.A04;
                if (i4 != -1) {
                    iArr5[length] = iArr5[i4];
                    iArr5[i4] = length;
                } else {
                    iArr5[length] = this.A01;
                    this.A01 = length;
                }
                c51382dK.A05++;
                c51382dK.A01(this.A08);
                this.A00++;
                if (!this.A07) {
                    this.A05++;
                }
                i = this.A05;
            }
            int length3 = this.A03.length;
            if (i >= length3) {
                this.A07 = true;
                this.A05 = length3 - 1;
            }
        }
    }

    @Override // X.InterfaceC51472dT
    public final float A5C(C51382dK c51382dK) {
        int i = this.A01;
        for (int i2 = 0; i != -1 && i2 < this.A00; i2++) {
            if (this.A03[i] == c51382dK.A01) {
                return this.A02[i];
            }
            i = this.A04[i];
        }
        return 0.0f;
    }

    @Override // X.InterfaceC51472dT
    public final C51382dK AAQ(int i) {
        int i2 = this.A01;
        for (int i3 = 0; i2 != -1 && i3 < this.A00; i3++) {
            if (i3 == i) {
                return this.A09.A03[this.A03[i2]];
            }
            i2 = this.A04[i2];
        }
        return null;
    }

    @Override // X.InterfaceC51472dT
    public final float AAR(int i) {
        int i2 = this.A01;
        for (int i3 = 0; i2 != -1 && i3 < this.A00; i3++) {
            if (i3 == i) {
                return this.A02[i2];
            }
            i2 = this.A04[i2];
        }
        return 0.0f;
    }

    @Override // X.InterfaceC51472dT
    public final void AJ1(C51382dK c51382dK, float f) {
        int length;
        int i;
        if (f == 0.0f) {
            AKA(c51382dK, true);
            return;
        }
        int i2 = this.A01;
        if (i2 == -1) {
            this.A01 = 0;
            this.A02[0] = f;
            this.A03[0] = c51382dK.A01;
            this.A04[0] = -1;
            c51382dK.A05++;
            c51382dK.A01(this.A08);
            this.A00++;
            if (this.A07) {
                return;
            }
            i = this.A05 + 1;
            this.A05 = i;
            length = this.A03.length;
        } else {
            int i3 = -1;
            for (int i4 = 0; i2 != -1 && i4 < this.A00; i4++) {
                int[] iArr = this.A03;
                int i5 = iArr[i2];
                int i6 = c51382dK.A01;
                if (i5 == i6) {
                    this.A02[i2] = f;
                    return;
                }
                if (iArr[i2] < i6) {
                    i3 = i2;
                }
                i2 = this.A04[i2];
            }
            int length2 = this.A05;
            int i7 = length2 + 1;
            if (this.A07) {
                int[] iArr2 = this.A03;
                if (iArr2[length2] != -1) {
                    length2 = iArr2.length;
                }
            } else {
                length2 = i7;
            }
            int[] iArr3 = this.A03;
            int length3 = iArr3.length;
            if (length2 >= length3 && this.A00 < length3) {
                int i8 = 0;
                while (true) {
                    if (i8 >= length3) {
                        break;
                    }
                    if (iArr3[i8] == -1) {
                        length2 = i8;
                        break;
                    }
                    i8++;
                }
            }
            if (length2 >= length3) {
                length2 = length3;
                int i9 = this.A06 * 2;
                this.A06 = i9;
                this.A07 = false;
                this.A05 = length3 - 1;
                this.A02 = Arrays.copyOf(this.A02, i9);
                this.A03 = Arrays.copyOf(this.A03, this.A06);
                this.A04 = Arrays.copyOf(this.A04, this.A06);
            }
            this.A03[length2] = c51382dK.A01;
            this.A02[length2] = f;
            int[] iArr4 = this.A04;
            if (i3 != -1) {
                iArr4[length2] = iArr4[i3];
                iArr4[i3] = length2;
            } else {
                iArr4[length2] = this.A01;
                this.A01 = length2;
            }
            c51382dK.A05++;
            c51382dK.A01(this.A08);
            int i10 = this.A00 + 1;
            this.A00 = i10;
            if (!this.A07) {
                this.A05++;
            }
            length = this.A03.length;
            if (i10 >= length) {
                this.A07 = true;
            }
            i = this.A05;
        }
        if (i >= length) {
            this.A07 = true;
            this.A05 = length - 1;
        }
    }

    @Override // X.InterfaceC51472dT
    public final float AKA(C51382dK c51382dK, boolean z) {
        int i = this.A01;
        if (i != -1) {
            int i2 = 0;
            int i3 = -1;
            while (i != -1) {
                int i4 = this.A00;
                if (i2 >= i4) {
                    break;
                }
                int[] iArr = this.A03;
                if (iArr[i] == c51382dK.A01) {
                    int[] iArr2 = this.A04;
                    int i5 = iArr2[i];
                    if (i == i) {
                        this.A01 = i5;
                    } else {
                        iArr2[i3] = i5;
                    }
                    if (z) {
                        c51382dK.A02(this.A08);
                    }
                    c51382dK.A05--;
                    this.A00 = i4 - 1;
                    iArr[i] = -1;
                    if (this.A07) {
                        this.A05 = i;
                    }
                    return this.A02[i];
                }
                i2++;
                i3 = i;
                i = this.A04[i];
            }
        }
        return 0.0f;
    }

    @Override // X.InterfaceC51472dT
    public final void clear() {
        int i = this.A01;
        for (int i2 = 0; i != -1 && i2 < this.A00; i2++) {
            C51382dK c51382dK = this.A09.A03[this.A03[i]];
            if (c51382dK != null) {
                c51382dK.A02(this.A08);
            }
            i = this.A04[i];
        }
        this.A01 = -1;
        this.A05 = -1;
        this.A07 = false;
        this.A00 = 0;
    }

    public final String toString() {
        int i = this.A01;
        String strA0f = "";
        for (int i2 = 0; i != -1 && i2 < this.A00; i2++) {
            String strA0G = AbstractC10410d4.A0G(strA0f, " -> ");
            float f = this.A02[i];
            StringBuilder sbA0u = AnonymousClass002.A0u(strA0G);
            sbA0u.append(f);
            strA0f = AnonymousClass001.A0f(this.A09.A03[this.A03[i]], AnonymousClass002.A0u(AnonymousClass000.A0i(" : ", sbA0u)));
            i = this.A04[i];
        }
        return strA0f;
    }
}
