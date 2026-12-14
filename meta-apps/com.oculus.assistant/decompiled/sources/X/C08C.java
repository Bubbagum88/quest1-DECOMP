package X;

import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.08C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08C implements C0Kh {
    public final AtomicReference A00;

    @Override // X.C0Kh
    public final Iterator iterator() {
        C0Kh c0Kh = (C0Kh) this.A00.getAndSet(null);
        if (c0Kh != null) {
            return c0Kh.iterator();
        }
        throw AnonymousClass000.A0A("This sequence can be consumed only once.");
    }

    public C08C(C0Kh c0Kh) {
        this.A00 = new AtomicReference(c0Kh);
    }
}
