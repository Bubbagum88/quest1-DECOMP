package kotlin;

/* renamed from: X.2Y1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Y1 extends C2Y7 {
    public int A00 = 0;
    public final byte[] A01;

    @Override // kotlin.C2Y7
    public final boolean equals(Object obj) {
        int iA02;
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C2Y7) || (iA02 = A02()) != ((C2Y7) obj).A02()) {
            return false;
        }
        if (iA02 == 0) {
            return true;
        }
        if (obj instanceof C2Y1) {
            return A08((C2Y1) obj, 0, iA02);
        }
        if (obj instanceof C2Y6) {
            return obj.equals(this);
        }
        String strValueOf = String.valueOf(obj.getClass());
        StringBuilder sbA0c = AnonymousClass000.A0c(strValueOf.length() + 49);
        sbA0c.append("Has a new type of ByteString been created? Found ");
        throw AnonymousClass000.A0H(AnonymousClass000.A0U(strValueOf, sbA0c));
    }

    @Override // kotlin.C2Y7
    public final int hashCode() {
        int iA03 = this.A00;
        if (iA03 == 0) {
            int iA02 = A02();
            iA03 = A03(iA02, 0, iA02);
            if (iA03 == 0) {
                iA03 = 1;
            }
            this.A00 = iA03;
        }
        return iA03;
    }

    public C2Y1(byte[] bArr) {
        this.A01 = bArr;
    }

    public final boolean A08(C2Y1 c2y1, int i, int i2) {
        String strA0n;
        int iA02 = c2y1.A02();
        if (i2 > iA02) {
            int iA022 = A02();
            StringBuilder sbA0c = AnonymousClass000.A0c(40);
            sbA0c.append("Length too large: ");
            sbA0c.append(i2);
            strA0n = C08530qc.A0n(sbA0c, iA022);
        } else {
            if (i + i2 <= iA02) {
                byte[] bArr = this.A01;
                byte[] bArr2 = c2y1.A01;
                int i3 = 0;
                while (i3 < i2) {
                    if (bArr[i3] != bArr2[i]) {
                        return false;
                    }
                    i3++;
                    i++;
                }
                return true;
            }
            StringBuilder sbA0c2 = AnonymousClass000.A0c(59);
            sbA0c2.append("Ran off end of other: ");
            sbA0c2.append(i);
            sbA0c2.append(", ");
            sbA0c2.append(i2);
            strA0n = AnonymousClass000.A0V(", ", sbA0c2, iA02);
        }
        throw AnonymousClass000.A0H(strA0n);
    }
}
