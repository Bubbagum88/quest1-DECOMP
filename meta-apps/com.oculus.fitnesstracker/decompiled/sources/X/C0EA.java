package X;

import com.facebook.profilo.ipc.TraceContext;
import java.io.File;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0EA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EA implements C0RQ {
    public final CopyOnWriteArrayList A00 = new CopyOnWriteArrayList();

    @Override // X.C0RQ
    public final boolean A1Z(TraceContext traceContext, File file) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            if (!((C0RQ) it.next()).A1Z(traceContext, file)) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C0RQ
    public final void A5N() {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A5N();
        }
    }

    @Override // X.C0RQ
    public final void A5m() {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A5m();
        }
    }

    @Override // X.C0RQ
    public final void A63(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A63(traceContext);
        }
    }

    @Override // X.C0RQ
    public final void A64(TraceContext traceContext, int i) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A64(traceContext, i);
        }
    }

    @Override // X.C0RQ
    public final void A6O(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A6O(traceContext);
        }
    }

    @Override // X.C0RQ
    public final void A6P(int i, int i2, int i3, int i4) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A6P(i, i2, i3, i4);
        }
    }

    @Override // X.C0RQ
    public final void A6Q(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A6Q(traceContext);
        }
    }

    @Override // X.C0RQ
    public final void A6R(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A6R(traceContext);
        }
    }

    @Override // X.C0RQ
    public final void A6T(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0RQ) it.next()).A6T(traceContext);
        }
    }

    @Override // X.C0L6
    public final void A6V(TraceContext traceContext, int i) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0L6) it.next()).A6V(traceContext, i);
        }
    }

    @Override // X.C0L6
    public final void A6W(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0L6) it.next()).A6W(traceContext);
        }
    }

    @Override // X.C0L6
    public final void A6X(TraceContext traceContext, Throwable th) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0L6) it.next()).A6X(traceContext, th);
        }
    }

    @Override // X.C0L6
    public final void A6Y(TraceContext traceContext) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0L6) it.next()).A6Y(traceContext);
        }
    }

    @Override // X.InterfaceC02240Kl
    public final void A6b(File file, int i) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((InterfaceC02240Kl) it.next()).A6b(file, i);
        }
    }

    @Override // X.InterfaceC02240Kl
    public final void A6c(File file) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((InterfaceC02240Kl) it.next()).A6c(file);
        }
    }
}
