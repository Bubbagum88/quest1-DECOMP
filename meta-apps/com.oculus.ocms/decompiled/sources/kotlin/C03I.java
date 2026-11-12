package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.03I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03I<E> implements Cloneable {
    public static final Object A03 = new Object();
    public int A00;
    public long[] A01;
    public Object[] A02;

    @Nullable
    public final E A00(long j) {
        int i;
        E e;
        long[] jArr = this.A01;
        int i2 = this.A00 - 1;
        int i3 = 0;
        while (true) {
            i = i3 ^ (-1);
            if (i3 > i2) {
                break;
            }
            i = (i3 + i2) >>> 1;
            long j2 = jArr[i];
            if (j2 >= j) {
                if (j2 <= j) {
                    break;
                }
                i2 = i - 1;
            } else {
                i3 = i + 1;
            }
        }
        if (i < 0 || (e = (E) this.A02[i]) == A03) {
            return null;
        }
        return e;
    }

    public final void A01() {
        int i = this.A00;
        Object[] objArr = this.A02;
        for (int i2 = 0; i2 < i; i2++) {
            objArr[i2] = null;
        }
        this.A00 = 0;
    }

    /* JADX WARN: Incorrect types in method signature: (JTE;)V */
    public final void A02(Object obj, long j) {
        int i;
        long[] jArr = this.A01;
        int i2 = this.A00;
        int i3 = i2 - 1;
        int i4 = 0;
        while (true) {
            i = i4 ^ (-1);
            if (i4 > i3) {
                break;
            }
            i = (i4 + i3) >>> 1;
            long j2 = jArr[i];
            if (j2 >= j) {
                if (j2 <= j) {
                    break;
                } else {
                    i3 = i - 1;
                }
            } else {
                i4 = i + 1;
            }
        }
        if (i >= 0) {
            this.A02[i] = obj;
            return;
        }
        int i5 = i ^ (-1);
        if (i5 < i2) {
            Object[] objArr = this.A02;
            if (objArr[i5] == A03) {
                jArr[i5] = j;
                objArr[i5] = obj;
                return;
            }
        }
        int length = jArr.length;
        if (i2 >= length) {
            int i6 = (i2 + 1) << 3;
            int i7 = 4;
            while (true) {
                int i8 = (1 << i7) - 12;
                if (i6 > i8) {
                    i7++;
                    if (i7 >= 32) {
                        break;
                    }
                } else {
                    i6 = i8;
                    break;
                }
            }
            int i9 = i6 >> 3;
            long[] jArr2 = new long[i9];
            Object[] objArr2 = new Object[i9];
            System.arraycopy(jArr, 0, jArr2, 0, length);
            Object[] objArr3 = this.A02;
            System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
            this.A01 = jArr2;
            jArr = jArr2;
            this.A02 = objArr2;
        }
        int i10 = this.A00 - i5;
        if (i10 != 0) {
            int i11 = i5 + 1;
            System.arraycopy(jArr, i5, jArr, i11, i10);
            Object[] objArr4 = this.A02;
            System.arraycopy(objArr4, i5, objArr4, i11, this.A00 - i5);
        }
        this.A01[i5] = j;
        this.A02[i5] = obj;
        this.A00++;
    }

    public final String toString() {
        int i = this.A00;
        if (i <= 0) {
            return "{}";
        }
        StringBuilder sbA0V = AnonymousClass000.A0V(i * 28);
        sbA0V.append('{');
        for (int i2 = 0; i2 < this.A00; i2++) {
            if (i2 > 0) {
                sbA0V.append(", ");
            }
            sbA0V.append(this.A01[i2]);
            sbA0V.append('=');
            Object obj = this.A02[i2];
            if (obj != this) {
                sbA0V.append(obj);
            } else {
                sbA0V.append("(this Map)");
            }
        }
        return AnonymousClass000.A0S(sbA0V, '}');
    }

    public C03I() {
        int i = 80;
        int i2 = 4;
        while (true) {
            int i3 = (1 << i2) - 12;
            if (80 > i3) {
                i2++;
                if (i2 >= 32) {
                    break;
                }
            } else {
                i = i3;
                break;
            }
        }
        int i4 = i >> 3;
        this.A01 = new long[i4];
        this.A02 = new Object[i4];
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        try {
            C03I c03i = (C03I) super.clone();
            c03i.A01 = (long[]) this.A01.clone();
            c03i.A02 = (Object[]) this.A02.clone();
            return c03i;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass000.A0F(e);
        }
    }
}
