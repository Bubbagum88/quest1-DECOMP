package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.0k7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0k7 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C0k7.class, "_handled");
    public final Throwable A00;
    public volatile /* synthetic */ int _handled;

    public C0k7(Throwable th, boolean z) {
        this.A00 = th;
        this._handled = z ? 1 : 0;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(C0S9.A0f(this));
        A0L.append('[');
        A0L.append(this.A00);
        return AnonymousClass000.A0J(A0L, ']');
    }
}
