package kotlin;

import java.io.IOException;

/* loaded from: classes2.dex */
public class Z8 extends Xv {
    public final /* synthetic */ Yx A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public Z8(Yx yx, InterfaceC0124Wq interfaceC0124Wq) {
        super(interfaceC0124Wq);
        this.A00 = yx;
    }

    @Override // kotlin.Xv, kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        Yx yx = this.A00;
        yx.A01.A05(yx, false);
        super.close();
    }
}
