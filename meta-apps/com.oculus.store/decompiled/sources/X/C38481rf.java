package X;

/* renamed from: X.1rf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38481rf extends AbstractC38491rg {
    public static final long[] A01;
    public long A00 = -1;

    static {
        long[] jArr = new long[256];
        A01 = jArr;
        for (int i = 0; i < 256; i++) {
            long j = i;
            int i2 = 0;
            do {
                long j2 = j & 1;
                j >>>= 1;
                if (j2 == 1) {
                    j ^= -3932672073523589310L;
                }
                i2++;
            } while (i2 < 8);
            jArr[i] = j;
        }
    }

    public C38481rf() {
        super.A00 = 8;
        this.A01 = "CRC64";
    }
}
