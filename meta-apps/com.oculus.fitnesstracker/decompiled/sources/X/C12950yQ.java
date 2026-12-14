package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.0yQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C12950yQ {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C12950yQ.class, "_handled");
    public final Throwable A00;
    public volatile /* synthetic */ int _handled;

    public C12950yQ(Throwable th, boolean z) {
        this.A00 = th;
        this._handled = z ? 1 : 0;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(AnonymousClass000.A0J(this));
        A0e.append('[');
        A0e.append(this.A00);
        return C06910gm.A0o(A0e, ']');
    }
}
