package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.1e3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30921e3<T> extends C1e0<T> {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C30921e3.class, "_decision$volatile");
    public volatile /* synthetic */ int _decision$volatile;

    @Override // X.C1e0, X.AbstractC30901e1
    public final void A0S(Object obj) {
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = A00;
        do {
            int i = atomicIntegerFieldUpdater.get(this);
            if (i != 0) {
                if (i != 1) {
                    throw new IllegalStateException("Already resumed");
                }
                InterfaceC17170qF interfaceC17170qFA02 = AbstractC29551be.A02(((C1e0) this).A00);
                if (obj instanceof C30951e6) {
                    Throwable th = ((C30951e6) obj).A00;
                    C12060fs.A0P(th, 0);
                    obj = new C15940ni(th);
                }
                AbstractC32001g6.A00(obj, interfaceC17170qFA02);
                return;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(this, 0, 2));
    }
}
