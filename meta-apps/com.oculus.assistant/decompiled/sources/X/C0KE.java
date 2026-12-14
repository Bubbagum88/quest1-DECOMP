package X;

/* renamed from: X.0KE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KE {
    public int A00 = -1;
    public short[] A01 = new short[15];

    public final void A00(short s) {
        short[] sArr = this.A01;
        int length = sArr.length;
        if (length == this.A00 + 1) {
            short[] sArr2 = new short[length << 1];
            System.arraycopy(sArr, 0, sArr2, 0, length);
            this.A01 = sArr2;
            sArr = sArr2;
        }
        int i = this.A00 + 1;
        this.A00 = i;
        sArr[i] = s;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("<ShortStack vector:[");
        int i = 0;
        while (true) {
            short[] sArr = this.A01;
            if (i >= sArr.length) {
                return AnonymousClass000.A0G("]>", A0O);
            }
            if (i != 0) {
                A0O.append(" ");
            }
            int i2 = this.A00;
            if (i == i2) {
                A0O.append(">>");
            }
            A0O.append((int) sArr[i]);
            if (i == i2) {
                A0O.append("<<");
            }
            i++;
        }
    }
}
