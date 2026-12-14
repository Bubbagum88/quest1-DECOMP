package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03871gs {
    public static C03871gs A02 = new C03871gs();
    public final List A01 = AnonymousClass000.A0v();
    public final AtomicBoolean A00 = new AtomicBoolean(true);

    public final void A00(InterfaceC04551ib interfaceC04551ib) {
        List list = this.A01;
        synchronized (list) {
            list.add(interfaceC04551ib);
        }
    }
}
