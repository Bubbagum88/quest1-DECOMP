package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public class Z1 extends Z0 {
    public boolean A00;
    public final /* synthetic */ Yd A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Z1(Yd yd) {
        super(yd);
        this.A01 = yd;
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (super.A00) {
            return;
        }
        if (!this.A00) {
            A00(false);
        }
        super.A00 = true;
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (super.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        if (!this.A00) {
            long read = this.A01.A04.read(aPVar, j);
            if (read != -1) {
                return read;
            }
            this.A00 = true;
            A00(true);
        }
        return -1L;
    }
}
