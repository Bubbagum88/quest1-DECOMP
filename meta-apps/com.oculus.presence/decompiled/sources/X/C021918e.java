package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.18e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C021918e {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C021918e.class, "_handled");
    public final Throwable A00;
    public volatile /* synthetic */ int _handled;

    public C021918e(boolean z, Throwable th) {
        this.A00 = th;
        this._handled = z ? 1 : 0;
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(AnonymousClass001.A0t(this));
        A0z.append('[');
        A0z.append(this.A00);
        return AnonymousClass000.A0l(A0z, ']');
    }
}
