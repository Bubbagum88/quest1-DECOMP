package kotlin;

import java.io.IOException;

/* renamed from: X.a4, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0146a4 implements InterfaceC0124Wq {
    public final /* synthetic */ Zo A00;
    public final /* synthetic */ InterfaceC0124Wq A01;

    public C0146a4(Zo zo, InterfaceC0124Wq interfaceC0124Wq) {
        this.A00 = zo;
        this.A01 = interfaceC0124Wq;
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        Zo zo = this.A00;
        zo.enter();
        try {
            try {
                this.A01.close();
                zo.exit(true);
            } catch (IOException e) {
                throw zo.exit(e);
            }
        } catch (Throwable th) {
            zo.exit();
            throw th;
        }
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        Zo zo = this.A00;
        zo.enter();
        try {
            try {
                long read = this.A01.read(aPVar, j);
                zo.exit(true);
                return read;
            } catch (IOException e) {
                throw zo.exit(e);
            }
        } catch (Throwable th) {
            zo.exit();
            throw th;
        }
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("AsyncTimeout.source(");
        A0N.append(this.A01);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A00;
    }
}
