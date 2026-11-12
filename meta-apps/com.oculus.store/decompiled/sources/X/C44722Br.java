package X;

/* renamed from: X.2Br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44722Br implements C2DB {
    public long A00 = -1;
    public final InterfaceC44772Bw A01;

    public C44722Br(InterfaceC44772Bw interfaceC44772Bw) {
        this.A01 = interfaceC44772Bw;
    }

    private final long A00() {
        long j = this.A00;
        if (j != -1) {
            return j;
        }
        this.A00 = 0L;
        int frameCount = this.A01.getFrameCount();
        for (int i = 0; i < frameCount; i++) {
            this.A00 += r6.A7L(i);
        }
        return this.A00;
    }

    @Override // X.C2DB
    public final int A7M(long j) {
        long jA00 = A00();
        long j2 = 0;
        if (jA00 != 0) {
            if (this.A01.getLoopCount() != 0 && j / jA00 >= r1.getLoopCount()) {
                return -1;
            }
            j2 = j % jA00;
        }
        int i = 0;
        long jA7L = 0;
        while (true) {
            jA7L += this.A01.A7L(i);
            int i2 = i + 1;
            if (j2 < jA7L) {
                return i;
            }
            i = i2;
        }
    }

    @Override // X.C2DB
    public final long AA2(long j) {
        long jA00 = A00();
        long jA7L = 0;
        if (jA00 != 0) {
            InterfaceC44772Bw interfaceC44772Bw = this.A01;
            if (interfaceC44772Bw.getLoopCount() == 0 || j / jA00 < interfaceC44772Bw.getLoopCount()) {
                long j2 = j % jA00;
                int frameCount = interfaceC44772Bw.getFrameCount();
                for (int i = 0; i < frameCount && jA7L <= j2; i++) {
                    jA7L += interfaceC44772Bw.A7L(i);
                }
                return j + (jA7L - j2);
            }
        }
        return -1L;
    }
}
