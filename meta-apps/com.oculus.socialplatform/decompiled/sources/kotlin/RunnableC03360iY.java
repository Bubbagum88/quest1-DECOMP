package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0iY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC03360iY extends AtomicReference<InterfaceC067413f> implements Runnable, C13Q<InterfaceC067413f> {
    public static final String __redex_internal_original_name = "ObservableRefCount$RefConnection";
    public static final long serialVersionUID = -4552101107598366241L;
    public boolean connected;
    public boolean disconnectedEarly;
    public final C0BF<?> parent;
    public long subscriberCount;
    public InterfaceC067413f timer;

    @Override // kotlin.C13Q
    public final /* bridge */ /* synthetic */ void accept(InterfaceC067413f interfaceC067413f) throws Exception {
        InterfaceC067413f interfaceC067413f2 = interfaceC067413f;
        EnumC04080jn.replace(this, interfaceC067413f2);
        synchronized (this.parent) {
            if (this.disconnectedEarly) {
                ((AnonymousClass050) this.parent.A02).A03.compareAndSet(interfaceC067413f2, null);
            }
        }
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.parent.A0V(this);
    }

    public RunnableC03360iY(C0BF<?> c0bf) {
        this.parent = c0bf;
    }
}
