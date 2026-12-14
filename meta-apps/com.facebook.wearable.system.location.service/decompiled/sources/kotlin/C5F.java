package kotlin;

import java.io.IOException;
import java.io.InvalidObjectException;
import java.io.ObjectInputStream;

/* renamed from: X.5F, reason: invalid class name */
/* loaded from: classes.dex */
public class C5F extends AbstractC00788h {
    public static final long serialVersionUID = 1;
    public final byte[] bytes;

    public static AbstractC0141Ll A00(C5F c5f, int i) {
        final int A01 = AbstractC0141Ll.A01(0, i, c5f.A05());
        if (A01 == 0) {
            return AbstractC0141Ll.A00;
        }
        final byte[] bArr = c5f.bytes;
        final int A08 = c5f.A08();
        return new C5F(bArr, A08, A01) { // from class: X.4G
            public static final long serialVersionUID = 1;
            public final int bytesLength;
            public final int bytesOffset;

            private void readObject(ObjectInputStream objectInputStream) throws IOException {
                throw new InvalidObjectException("BoundedByteStream instances are not to be serialized directly");
            }

            @Override // kotlin.C5F, kotlin.AbstractC0141Ll
            public final byte A03(int i2) {
                int i3 = this.bytesLength;
                if (((i3 - (i2 + 1)) | i2) >= 0) {
                    return this.bytes[this.bytesOffset + i2];
                }
                if (i2 < 0) {
                    throw new ArrayIndexOutOfBoundsException(AnonymousClass08.A01("Index < 0: ", i2));
                }
                StringBuilder A0B = AnonymousClass00.A0B("Index > length: ");
                A0B.append(i2);
                throw new ArrayIndexOutOfBoundsException(AnonymousClass00.A09(", ", A0B, i3));
            }

            @Override // kotlin.C5F, kotlin.AbstractC0141Ll
            public final byte A04(int i2) {
                return this.bytes[this.bytesOffset + i2];
            }

            @Override // kotlin.C5F, kotlin.AbstractC0141Ll
            public final void A06(int i2, byte[] bArr2, int i3, int i4) {
                System.arraycopy(this.bytes, this.bytesOffset + i2, bArr2, i3, i4);
            }

            {
                super(bArr);
                AbstractC0141Ll.A01(A08, A08 + A01, bArr.length);
                this.bytesOffset = A08;
                this.bytesLength = A01;
            }

            public Object writeReplace() {
                return new C5F(A07());
            }

            @Override // kotlin.C5F, kotlin.AbstractC0141Ll
            public final int A05() {
                return this.bytesLength;
            }

            @Override // kotlin.C5F
            public final int A08() {
                return this.bytesOffset;
            }
        };
    }

    public int A08() {
        return 0;
    }

    @Override // kotlin.AbstractC0141Ll
    public final boolean equals(Object obj) {
        int A05;
        AbstractC0141Ll abstractC0141Ll;
        int A052;
        String sb;
        if (obj == this) {
            return true;
        }
        if ((obj instanceof AbstractC0141Ll) && (A05 = A05()) == (A052 = (abstractC0141Ll = (AbstractC0141Ll) obj).A05())) {
            if (A05 == 0) {
                return true;
            }
            if (!(obj instanceof C5F)) {
                return obj.equals(this);
            }
            int i = this.hash;
            int i2 = abstractC0141Ll.hash;
            if (i == 0 || i2 == 0 || i == i2) {
                if (A05 > A052) {
                    StringBuilder A0C = AnonymousClass00.A0C("Length too large: ");
                    A0C.append(A05);
                    A0C.append(A05);
                    sb = A0C.toString();
                } else {
                    if (A05 <= A052) {
                        boolean z = abstractC0141Ll instanceof C5F;
                        C5F c5f = (C5F) abstractC0141Ll;
                        if (!z) {
                            return A00(c5f, A05).equals(A00(this, A05));
                        }
                        byte[] bArr = this.bytes;
                        byte[] bArr2 = c5f.bytes;
                        int A08 = A08();
                        int i3 = A08 + A05;
                        int A082 = c5f.A08();
                        while (A08 < i3) {
                            if (bArr[A08] != bArr2[A082]) {
                                return false;
                            }
                            A08++;
                            A082++;
                        }
                        return true;
                    }
                    StringBuilder A0C2 = AnonymousClass00.A0C("Ran off end of other: ");
                    A0C2.append(0);
                    A0C2.append(", ");
                    A0C2.append(A05);
                    sb = AnonymousClass00.A09(", ", A0C2, A052);
                }
                throw AnonymousClass00.A04(sb);
            }
        }
        return false;
    }

    @Override // kotlin.AbstractC0141Ll
    public byte A03(int i) {
        return this.bytes[i];
    }

    @Override // kotlin.AbstractC0141Ll
    public byte A04(int i) {
        return this.bytes[i];
    }

    @Override // kotlin.AbstractC0141Ll
    public int A05() {
        return this.bytes.length;
    }

    @Override // kotlin.AbstractC0141Ll
    public void A06(int i, byte[] bArr, int i2, int i3) {
        System.arraycopy(this.bytes, i, bArr, i2, i3);
    }

    public C5F(byte[] bArr) {
        if (bArr == null) {
            throw null;
        }
        this.bytes = bArr;
    }
}
