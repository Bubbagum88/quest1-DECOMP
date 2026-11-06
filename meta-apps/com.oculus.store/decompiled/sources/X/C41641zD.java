package X;

/* renamed from: X.1zD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C41641zD extends AbstractC41161xP {
    public static final long serialVersionUID = 1;
    public final byte[] bytes;

    public C41641zD(byte[] bytes) {
        bytes.getClass();
        this.bytes = bytes;
    }

    public final int A02() {
        if (this instanceof C41631zC) {
            return ((C41631zC) this).bytesOffset;
        }
        return 0;
    }

    @Override // X.AbstractC41591z8
    public final boolean equals(Object other) {
        int iA00;
        AbstractC41591z8 abstractC41591z8;
        int iA002;
        if (other == this) {
            return true;
        }
        if ((other instanceof AbstractC41591z8) && (iA00 = A00()) == (iA002 = (abstractC41591z8 = (AbstractC41591z8) other).A00())) {
            if (iA00 == 0) {
                return true;
            }
            if (!(other instanceof C41641zD)) {
                return other.equals(this);
            }
            int i = this.hash;
            int i2 = abstractC41591z8.hash;
            if (i == 0 || i2 == 0 || i == i2) {
                if (iA00 > iA002) {
                    StringBuilder sbA0p = AnonymousClass001.A0p("Length too large: ", iA00);
                    sbA0p.append(iA00);
                    throw AnonymousClass000.A0V(sbA0p.toString());
                }
                if (!(abstractC41591z8 instanceof C41641zD)) {
                    return abstractC41591z8.A01(iA00).equals(A01(iA00));
                }
                C41641zD c41641zD = (C41641zD) abstractC41591z8;
                byte[] bArr = this.bytes;
                byte[] bArr2 = c41641zD.bytes;
                int iA02 = A02();
                int i3 = iA00 + iA02;
                int iA022 = c41641zD.A02();
                while (iA02 < i3) {
                    if (bArr[iA02] != bArr2[iA022]) {
                        return false;
                    }
                    iA02++;
                    iA022++;
                }
                return true;
            }
        }
        return false;
    }
}
