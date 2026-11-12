package X;

import java.io.EOFException;
import java.io.IOException;

/* renamed from: X.1O2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1O2 extends C1NQ {
    public boolean A00;

    private final void A00() {
        if (!(this instanceof C1O0)) {
            ((C1O5) this).A00.A05 = true;
            return;
        }
        C26241Mv c26241Mv = ((C1O0) this).A00;
        synchronized (c26241Mv.A03) {
            c26241Mv.A03();
        }
    }

    @Override // X.C1NQ, X.InterfaceC26521Ny
    public final void AOM(C26051Mc c26051Mc, long j) throws EOFException {
        if (this.A00) {
            c26051Mc.AMq(j);
            return;
        }
        try {
            super.AOM(c26051Mc, j);
        } catch (IOException unused) {
            this.A00 = true;
            A00();
        }
    }

    @Override // X.C1NQ, X.InterfaceC26521Ny, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (this.A00) {
            return;
        }
        try {
            super.close();
        } catch (IOException unused) {
            this.A00 = true;
            A00();
        }
    }

    @Override // X.C1NQ, X.InterfaceC26521Ny, java.io.Flushable
    public final void flush() {
        if (this.A00) {
            return;
        }
        try {
            super.flush();
        } catch (IOException unused) {
            this.A00 = true;
            A00();
        }
    }
}
