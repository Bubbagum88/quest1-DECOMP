package X;

/* renamed from: X.1KZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KZ {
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
        StringBuilder A0o = AnonymousClass000.A0o("<ShortStack vector:[");
        int i = 0;
        while (true) {
            short[] sArr = this.A01;
            if (i >= sArr.length) {
                return AnonymousClass000.A0k("]>", A0o);
            }
            if (i != 0) {
                A0o.append(" ");
            }
            int i2 = this.A00;
            if (i == i2) {
                A0o.append(">>");
            }
            A0o.append((int) sArr[i]);
            if (i == i2) {
                A0o.append("<<");
            }
            i++;
        }
    }
}
