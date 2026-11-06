package X;

/* renamed from: X.1zA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C41611zA extends AbstractC41171xQ {
    public static final long serialVersionUID = 1;
    public final byte[] bytes;

    public C41611zA(byte[] bytes) {
        bytes.getClass();
        this.bytes = bytes;
    }

    @Override // X.AbstractC41601z9
    public int A02() {
        return this.bytes.length;
    }

    @Override // X.AbstractC41601z9
    public void A04(int target, byte[] sourceOffset, int targetOffset, int numberToCopy) {
        System.arraycopy(this.bytes, target, sourceOffset, targetOffset, numberToCopy);
    }

    public int A06() {
        return 0;
    }

    @Override // X.AbstractC41601z9
    public final boolean equals(Object other) {
        int iA02;
        AbstractC41601z9 abstractC41601z9;
        int iA022;
        if (other == this) {
            return true;
        }
        if ((other instanceof AbstractC41601z9) && (iA02 = A02()) == (iA022 = (abstractC41601z9 = (AbstractC41601z9) other).A02())) {
            if (iA02 == 0) {
                return true;
            }
            if (!(other instanceof C41611zA)) {
                return other.equals(this);
            }
            int i = this.hash;
            int i2 = abstractC41601z9.hash;
            if (i == 0 || i2 == 0 || i == i2) {
                if (iA02 > iA022) {
                    StringBuilder sb = new StringBuilder("Length too large: ");
                    sb.append(iA02);
                    sb.append(iA02);
                    throw new IllegalArgumentException(sb.toString());
                }
                if (!(abstractC41601z9 instanceof C41611zA)) {
                    return abstractC41601z9.A03(iA02).equals(A03(iA02));
                }
                C41611zA c41611zA = (C41611zA) abstractC41601z9;
                byte[] bArr = this.bytes;
                byte[] bArr2 = c41611zA.bytes;
                int iA06 = A06();
                int i3 = iA02 + iA06;
                int iA062 = c41611zA.A06();
                while (iA06 < i3) {
                    if (bArr[iA06] != bArr2[iA062]) {
                        return false;
                    }
                    iA06++;
                    iA062++;
                }
                return true;
            }
        }
        return false;
    }
}
