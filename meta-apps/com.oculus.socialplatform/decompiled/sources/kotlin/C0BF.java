package kotlin;

/* renamed from: X.0BF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BF<T> extends AbstractC04200jz<T> {
    public RunnableC03360iY A00;
    public final C13s A01;
    public final C09g<T> A02;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        RunnableC03360iY runnableC03360iY;
        boolean z;
        InterfaceC067413f interfaceC067413f;
        synchronized (this) {
            runnableC03360iY = this.A00;
            if (runnableC03360iY == null) {
                runnableC03360iY = new RunnableC03360iY(this);
                this.A00 = runnableC03360iY;
            }
            long j = runnableC03360iY.subscriberCount;
            if (j == 0 && (interfaceC067413f = runnableC03360iY.timer) != null) {
                interfaceC067413f.dispose();
            }
            long j2 = j + 1;
            runnableC03360iY.subscriberCount = j2;
            z = true;
            if (runnableC03360iY.connected || j2 != 1) {
                z = false;
            } else {
                runnableC03360iY.connected = true;
            }
        }
        C09g<T> c09g = this.A02;
        c09g.A9R(new C03350iX(interfaceC068013t, runnableC03360iY, this));
        if (z) {
            c09g.A0U(runnableC03360iY);
        }
    }

    public final void A0U(RunnableC03360iY runnableC03360iY) {
        synchronized (this) {
            RunnableC03360iY runnableC03360iY2 = this.A00;
            if (runnableC03360iY2 != null && runnableC03360iY2 == runnableC03360iY) {
                this.A00 = null;
                InterfaceC067413f interfaceC067413f = runnableC03360iY.timer;
                if (interfaceC067413f != null) {
                    interfaceC067413f.dispose();
                }
            }
            long j = runnableC03360iY.subscriberCount - 1;
            runnableC03360iY.subscriberCount = j;
            if (j == 0) {
                C09g<T> c09g = this.A02;
                if (c09g instanceof InterfaceC067413f) {
                    ((InterfaceC067413f) c09g).dispose();
                } else if (c09g instanceof AnonymousClass050) {
                    ((AnonymousClass050) c09g).A03.compareAndSet(runnableC03360iY.get(), null);
                }
            }
        }
    }

    public final void A0V(RunnableC03360iY runnableC03360iY) {
        synchronized (this) {
            if (runnableC03360iY.subscriberCount == 0 && runnableC03360iY == this.A00) {
                this.A00 = null;
                InterfaceC067413f interfaceC067413f = runnableC03360iY.get();
                EnumC04080jn.dispose(runnableC03360iY);
                C09g<T> c09g = this.A02;
                if (c09g instanceof InterfaceC067413f) {
                    ((InterfaceC067413f) c09g).dispose();
                } else if (c09g instanceof AnonymousClass050) {
                    if (interfaceC067413f == null) {
                        runnableC03360iY.disconnectedEarly = true;
                    } else {
                        ((AnonymousClass050) c09g).A03.compareAndSet(interfaceC067413f, null);
                    }
                }
            }
        }
    }

    public C0BF(C09g<T> c09g) {
        C13s c13s = C12K.A04;
        this.A02 = c09g;
        this.A01 = c13s;
    }
}
