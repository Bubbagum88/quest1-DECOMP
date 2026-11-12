package X;

import java.util.Arrays;

/* renamed from: X.21Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21Z<E> implements Cloneable {
    public /* synthetic */ int A00;
    public /* synthetic */ boolean A01;
    public /* synthetic */ int[] A02;
    public /* synthetic */ Object[] A03;

    public C21Z(int i) {
        int i2;
        int i3 = 4;
        while (true) {
            i2 = (1 << i3) - 12;
            if (40 <= i2) {
                break;
            }
            i3++;
            if (i3 >= 32) {
                i2 = 40;
                break;
            }
        }
        int i4 = i2 / 4;
        this.A02 = new int[i4];
        this.A03 = new Object[i4];
    }

    public static void A00(C21Z c21z) {
        if (c21z.A01) {
            AnonymousClass220.A01(c21z);
        }
    }

    public final E A01(int i) {
        A00(this);
        if (i >= this.A00 || i < 0) {
            throw new ArrayIndexOutOfBoundsException();
        }
        return (E) this.A03[i];
    }

    public final void A02(int i, E e) {
        int i2;
        int iA00 = C1JN.A00(this.A02, this.A00, i);
        if (iA00 < 0) {
            iA00 ^= -1;
            int i3 = this.A00;
            if (iA00 >= i3 || this.A03[iA00] != AnonymousClass220.A00) {
                if (this.A01) {
                    int[] iArr = this.A02;
                    if (i3 >= iArr.length) {
                        AnonymousClass220.A01(this);
                        iA00 = C1JN.A00(iArr, this.A00, i) ^ (-1);
                    }
                }
                int i4 = this.A00;
                int[] iArr2 = this.A02;
                if (i4 >= iArr2.length) {
                    int i5 = (i4 + 1) * 4;
                    int i6 = 4;
                    while (true) {
                        i2 = (1 << i6) - 12;
                        if (i5 <= i2) {
                            break;
                        }
                        i6++;
                        if (i6 >= 32) {
                            i2 = i5;
                            break;
                        }
                    }
                    int i7 = i2 / 4;
                    int[] iArrCopyOf = Arrays.copyOf(iArr2, i7);
                    C12060fs.A0L(iArrCopyOf);
                    this.A02 = iArrCopyOf;
                    Object[] objArrCopyOf = Arrays.copyOf(this.A03, i7);
                    C12060fs.A0L(objArrCopyOf);
                    this.A03 = objArrCopyOf;
                }
                int i8 = this.A00;
                if (i8 - iA00 != 0) {
                    int[] iArr3 = this.A02;
                    int i9 = iA00 + 1;
                    C12060fs.A0P(iArr3, 0);
                    System.arraycopy(iArr3, iA00, iArr3, i9, i8 - iA00);
                    Object[] objArr = this.A03;
                    AbstractC15030ls.A06(objArr, objArr, i9, iA00, this.A00);
                }
                this.A02[iA00] = i;
                this.A03[iA00] = e;
                this.A00++;
                return;
            }
            this.A02[iA00] = i;
        }
        this.A03[iA00] = e;
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        Object objClone = super.clone();
        C12060fs.A0Y(objClone, "null cannot be cast to non-null type androidx.collection.SparseArrayCompat<E of androidx.collection.SparseArrayCompat>");
        C21Z c21z = (C21Z) objClone;
        c21z.A02 = (int[]) this.A02.clone();
        c21z.A03 = (Object[]) this.A03.clone();
        return c21z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x004e, code lost:
    
        throw new java.lang.ArrayIndexOutOfBoundsException();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String toString() {
        /*
            r4 = this;
            A00(r4)
            int r3 = r4.A00
            if (r3 > 0) goto La
            java.lang.String r0 = "{}"
            return r0
        La:
            int r0 = r3 * 28
            java.lang.StringBuilder r2 = X.AnonymousClass000.A0m(r0)
            r0 = 123(0x7b, float:1.72E-43)
            r2.append(r0)
            r1 = 0
        L16:
            A00(r4)
            int r0 = r4.A00
            if (r1 >= r0) goto L49
            if (r1 < 0) goto L49
            int[] r0 = r4.A02
            r0 = r0[r1]
            r2.append(r0)
            r0 = 61
            r2.append(r0)
            java.lang.Object r0 = r4.A01(r1)
            if (r0 == r4) goto L3e
            r2.append(r0)
        L34:
            int r1 = r1 + 1
            if (r1 >= r3) goto L44
            if (r1 <= 0) goto L16
            X.AnonymousClass000.A1Q(r2)
            goto L16
        L3e:
            java.lang.String r0 = "(this Map)"
            r2.append(r0)
            goto L34
        L44:
            java.lang.String r0 = X.AnonymousClass002.A0q(r2)
            return r0
        L49:
            java.lang.ArrayIndexOutOfBoundsException r0 = new java.lang.ArrayIndexOutOfBoundsException
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21Z.toString():java.lang.String");
    }

    public C21Z() {
        this(10);
    }
}
