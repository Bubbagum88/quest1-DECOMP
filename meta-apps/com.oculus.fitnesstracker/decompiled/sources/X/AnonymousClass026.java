package X;

/* renamed from: X.026, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass026 implements Cloneable {
    public static final Object A03 = AnonymousClass001.A0F();
    public int A00;
    public int[] A01;
    public Object[] A02;

    public final void A00(int i, Object obj) {
        int i2;
        int i3 = this.A00;
        if (i3 != 0) {
            int[] iArr = this.A01;
            if (i <= iArr[i3 - 1]) {
                int A00 = C01w.A00(iArr, i3, i);
                if (A00 >= 0) {
                    this.A02[A00] = obj;
                    return;
                }
                int i4 = A00 ^ (-1);
                if (i4 < i3) {
                    Object[] objArr = this.A02;
                    if (objArr[i4] == A03) {
                        iArr[i4] = i;
                        objArr[i4] = obj;
                        return;
                    }
                }
                int length = iArr.length;
                if (i3 >= length) {
                    int i5 = (i3 + 1) << 2;
                    int i6 = 4;
                    while (true) {
                        int i7 = (1 << i6) - 12;
                        if (i5 > i7) {
                            i6++;
                            if (i6 >= 32) {
                                break;
                            }
                        } else {
                            i5 = i7;
                            break;
                        }
                    }
                    int i8 = i5 >> 2;
                    int[] iArr2 = new int[i8];
                    Object[] objArr2 = new Object[i8];
                    System.arraycopy(iArr, 0, iArr2, 0, length);
                    Object[] objArr3 = this.A02;
                    System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
                    this.A01 = iArr2;
                    iArr = iArr2;
                    this.A02 = objArr2;
                }
                int i9 = this.A00 - i4;
                if (i9 != 0) {
                    int i10 = i4 + 1;
                    System.arraycopy(iArr, i4, iArr, i10, i9);
                    Object[] objArr4 = this.A02;
                    System.arraycopy(objArr4, i4, objArr4, i10, this.A00 - i4);
                }
                this.A01[i4] = i;
                this.A02[i4] = obj;
                i2 = this.A00 + 1;
                this.A00 = i2;
            }
        }
        int[] iArr3 = this.A01;
        int length2 = iArr3.length;
        if (i3 >= length2) {
            int i11 = (i3 + 1) << 2;
            int i12 = 4;
            while (true) {
                int i13 = (1 << i12) - 12;
                if (i11 > i13) {
                    i12++;
                    if (i12 >= 32) {
                        break;
                    }
                } else {
                    i11 = i13;
                    break;
                }
            }
            int i14 = i11 >> 2;
            int[] iArr4 = new int[i14];
            Object[] objArr5 = new Object[i14];
            System.arraycopy(iArr3, 0, iArr4, 0, length2);
            Object[] objArr6 = this.A02;
            System.arraycopy(objArr6, 0, objArr5, 0, objArr6.length);
            this.A01 = iArr4;
            iArr3 = iArr4;
            this.A02 = objArr5;
        }
        iArr3[i3] = i;
        this.A02[i3] = obj;
        i2 = i3 + 1;
        this.A00 = i2;
    }

    public final String toString() {
        int i = this.A00;
        if (i <= 0) {
            return "{}";
        }
        StringBuilder A0N = AnonymousClass001.A0N(i * 28);
        A0N.append('{');
        for (int i2 = 0; i2 < this.A00; i2++) {
            if (i2 > 0) {
                A0N.append(", ");
            }
            A0N.append(this.A01[i2]);
            A0N.append('=');
            Object obj = this.A02[i2];
            if (obj != this) {
                A0N.append(obj);
            } else {
                A0N.append("(this Map)");
            }
        }
        return AnonymousClass000.A0S(A0N);
    }

    public AnonymousClass026() {
        int i = 40;
        int i2 = 4;
        while (true) {
            int i3 = (1 << i2) - 12;
            if (40 > i3) {
                i2++;
                if (i2 >= 32) {
                    break;
                }
            } else {
                i = i3;
                break;
            }
        }
        int i4 = i >> 2;
        this.A01 = new int[i4];
        this.A02 = new Object[i4];
    }

    public final /* bridge */ /* synthetic */ Object clone() {
        try {
            AnonymousClass026 anonymousClass026 = (AnonymousClass026) super.clone();
            anonymousClass026.A01 = (int[]) this.A01.clone();
            anonymousClass026.A02 = (Object[]) this.A02.clone();
            return anonymousClass026;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
    }
}
