package kotlin;

import java.io.IOException;
import java.io.OutputStream;
import java.util.Iterator;
import java.util.Stack;

/* renamed from: X.2Y7, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Y7 implements Iterable<Byte> {
    public static final C2Y7 A00 = new C2Y1(new byte[0]);

    public static C2Y7 A01(Iterator<C2Y7> it, int i) {
        if (i == 1) {
            return it.next();
        }
        int i2 = i >>> 1;
        return A01(it, i2).A04(A01(it, i - i2));
    }

    public abstract boolean equals(Object obj);

    public abstract int hashCode();

    private final void A06(byte[] bArr, int i, int i2, int i3) {
        C2Y7 c2y7;
        if (!(this instanceof C2Y6)) {
            System.arraycopy(((C2Y1) this).A01, i, bArr, i2, i3);
            return;
        }
        C2Y6 c2y6 = (C2Y6) this;
        int i4 = i + i3;
        int i5 = c2y6.A01;
        if (i4 <= i5) {
            c2y7 = c2y6.A04;
        } else {
            if (i < i5) {
                int i6 = i5 - i;
                c2y6.A04.A06(bArr, i, i2, i6);
                c2y6.A05.A06(bArr, 0, i2 + i6, i3 - i6);
                return;
            }
            c2y7 = c2y6.A05;
            i -= i5;
        }
        c2y7.A06(bArr, i, i2, i3);
    }

    public final int A02() {
        return this instanceof C2Y6 ? ((C2Y6) this).A02 : ((C2Y1) this).A01.length;
    }

    public final int A03(int i, int i2, int i3) {
        C2Y7 c2y7;
        if (!(this instanceof C2Y6)) {
            byte[] bArr = ((C2Y1) this).A01;
            for (int i4 = i2; i4 < i2 + i3; i4++) {
                i = (i * 31) + bArr[i4];
            }
            return i;
        }
        C2Y6 c2y6 = (C2Y6) this;
        int i5 = i2 + i3;
        int i6 = c2y6.A01;
        if (i5 <= i6) {
            c2y7 = c2y6.A04;
        } else {
            if (i2 < i6) {
                int i7 = i6 - i2;
                return c2y6.A05.A03(c2y6.A04.A03(i, i2, i7), 0, i3 - i7);
            }
            c2y7 = c2y6.A05;
            i2 -= i6;
        }
        return c2y7.A03(i, i2, i3);
    }

    public final void A05(OutputStream outputStream, int i, int i2) throws IOException {
        C2Y7 c2y7;
        if (!(this instanceof C2Y6)) {
            outputStream.write(((C2Y1) this).A01, i, i2);
            return;
        }
        C2Y6 c2y6 = (C2Y6) this;
        int i3 = i + i2;
        int i4 = c2y6.A01;
        if (i3 <= i4) {
            c2y7 = c2y6.A04;
        } else {
            if (i < i4) {
                int i5 = i4 - i;
                c2y6.A04.A05(outputStream, i, i5);
                c2y6.A05.A05(outputStream, 0, i2 - i5);
                return;
            }
            c2y7 = c2y6.A05;
            i -= i4;
        }
        c2y7.A05(outputStream, i, i2);
    }

    public final void A07(byte[] bArr, int i, int i2, int i3) {
        if (i < 0) {
            throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Source offset < 0: ", AnonymousClass000.A0c(30), i));
        }
        if (i2 < 0) {
            throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Target offset < 0: ", AnonymousClass000.A0c(30), i2));
        }
        if (i3 < 0) {
            throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Length < 0: ", AnonymousClass000.A0c(23), i3));
        }
        int i4 = i + i3;
        if (i4 > A02()) {
            throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Source end offset < 0: ", AnonymousClass000.A0c(34), i4));
        }
        int i5 = i2 + i3;
        if (i5 > bArr.length) {
            throw new IndexOutOfBoundsException(AnonymousClass000.A0V("Target end offset < 0: ", AnonymousClass000.A0c(34), i5));
        }
        if (i3 > 0) {
            A06(bArr, i, i2, i3);
        }
    }

    @Override // java.lang.Iterable
    public final /* bridge */ /* synthetic */ Iterator<Byte> iterator() {
        if (!(this instanceof C2Y6)) {
            return new C2Y0((C2Y1) this);
        }
        final C2Y6 c2y6 = (C2Y6) this;
        return new InterfaceC11812Ye() { // from class: X.2Y5
            public int A00;
            public InterfaceC11812Ye A01;
            public final C2YC A02;

            {
                C2YC c2yc = new C2YC(this.A03);
                this.A02 = c2yc;
                this.A01 = new C2Y0(c2yc.A00());
                this.A00 = this.A03.A02;
            }

            @Override // kotlin.InterfaceC11812Ye
            public final byte A50() {
                if (!this.A01.hasNext()) {
                    this.A01 = new C2Y0(this.A02.A00());
                }
                this.A00--;
                return this.A01.A50();
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1P(this.A00);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Byte next() {
                return Byte.valueOf(A50());
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0h();
            }
        };
    }

    public final C2Y7 A04(C2Y7 c2y7) {
        int iA02 = A02();
        int iA022 = c2y7.A02();
        if (iA02 + iA022 >= 2147483647L) {
            StringBuilder sbA0c = AnonymousClass000.A0c(53);
            sbA0c.append("ByteString would be too long: ");
            sbA0c.append(iA02);
            throw AnonymousClass000.A0H(AnonymousClass000.A0V("+", sbA0c, iA022));
        }
        boolean z = this instanceof C2Y6;
        C2Y6 c2y6 = z ? (C2Y6) this : null;
        if (iA022 == 0) {
            return this;
        }
        if (iA02 == 0) {
            return c2y7;
        }
        int i = iA02 + iA022;
        if (i < 128) {
            byte[] bArr = new byte[i];
            A07(bArr, 0, 0, iA02);
            c2y7.A07(bArr, 0, iA02, iA022);
            return new C2Y1(bArr);
        }
        if (c2y6 != null) {
            C2Y7 c2y72 = c2y6.A05;
            int iA023 = c2y72.A02();
            int i2 = iA023 + iA022;
            if (i2 < 128) {
                byte[] bArr2 = new byte[i2];
                c2y72.A07(bArr2, 0, 0, iA023);
                c2y7.A07(bArr2, 0, iA023, iA022);
                return new C2Y6(c2y6.A04, new C2Y1(bArr2));
            }
            C2Y7 c2y73 = c2y6.A04;
            if (C2Y6.A00(c2y73, c2y73) > C2Y6.A00(c2y72, c2y72) && c2y6.A03 > C2Y6.A00(c2y7, c2y7)) {
                return new C2Y6(c2y73, new C2Y6(c2y72, c2y7));
            }
        }
        if (i >= C2Y6.A06[Math.max(z ? ((C2Y6) this).A03 : 0, C2Y6.A00(c2y7, c2y7)) + 1]) {
            return new C2Y6(this, c2y7);
        }
        C2Y8 c2y8 = new C2Y8();
        C2Y8.A00(this, c2y8);
        C2Y8.A00(c2y7, c2y8);
        Stack<C2Y7> stack = c2y8.A00;
        C2Y7 c2y7Pop = stack.pop();
        while (!stack.isEmpty()) {
            c2y7Pop = new C2Y6(stack.pop(), c2y7Pop);
        }
        return c2y7Pop;
    }

    public final String toString() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = C08540qd.A0m(this);
        AnonymousClass000.A1F(objArrA1Z, A02());
        return String.format("<ByteString@%s size=%d>", objArrA1Z);
    }
}
