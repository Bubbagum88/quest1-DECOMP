package X;

import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0wK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wK implements InterfaceC07340hd {
    public final AtomicReference A00;

    @Override // X.InterfaceC07340hd
    public final Iterator iterator() {
        InterfaceC07340hd interfaceC07340hd = (InterfaceC07340hd) this.A00.getAndSet(null);
        if (interfaceC07340hd != null) {
            return interfaceC07340hd.iterator();
        }
        throw AnonymousClass000.A0G("This sequence can be consumed only once.");
    }

    public C0wK(InterfaceC07340hd interfaceC07340hd) {
        this.A00 = new AtomicReference(interfaceC07340hd);
    }
}
