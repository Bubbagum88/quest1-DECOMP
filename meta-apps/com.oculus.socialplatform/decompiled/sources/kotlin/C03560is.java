package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0is, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03560is<T, R> extends AtomicInteger implements InterfaceC067413f {
    public static final long serialVersionUID = 8567835998786448817L;
    public int active;
    public volatile boolean cancelled;
    public final C13M<? super Object[], ? extends R> combiner;
    public int complete;
    public volatile boolean done;
    public final InterfaceC068013t<? super R> downstream;
    public Object[] latest;
    public final C03570it<T, R>[] observers;
    public final C007909t<Object[]> queue;
    public final C066012k errors = new C066012k();
    public final boolean delayError = false;

    public C03560is(InterfaceC068013t interfaceC068013t, C13M c13m, int i, int i2) {
        this.downstream = interfaceC068013t;
        this.combiner = c13m;
        this.latest = new Object[i];
        C03570it<T, R>[] c03570itArr = new C03570it[i];
        for (int i3 = 0; i3 < i; i3++) {
            c03570itArr[i3] = new C03570it<>(this, i3);
        }
        this.observers = c03570itArr;
        this.queue = new C007909t<>(i2);
    }

    private final void A02(C007909t<?> c007909t) {
        synchronized (this) {
            this.latest = null;
        }
        c007909t.clear();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A03(int i, T t) {
        boolean z;
        synchronized (this) {
            Object[] objArr = this.latest;
            if (objArr == null) {
                return;
            }
            Object obj = objArr[i];
            int i2 = this.active;
            if (obj == null) {
                i2++;
                this.active = i2;
            }
            objArr[i] = t;
            if (i2 == objArr.length) {
                this.queue.offer(objArr.clone());
                z = true;
            } else {
                z = false;
            }
            if (z) {
                A01(this);
            }
        }
    }

    public static final void A00(C03560is c03560is) {
        for (C03570it<T, R> c03570it : c03560is.observers) {
            EnumC04080jn.dispose(c03570it);
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        A00(this);
        if (getAndIncrement() == 0) {
            A02(this.queue);
        }
    }

    public static final void A01(C03560is c03560is) {
        Throwable A00;
        if (c03560is.getAndIncrement() == 0) {
            C007909t<Object[]> c007909t = c03560is.queue;
            InterfaceC068013t<? super R> interfaceC068013t = c03560is.downstream;
            boolean z = c03560is.delayError;
            int i = 1;
            while (!c03560is.cancelled) {
                if (z || c03560is.errors.get() == null) {
                    boolean z2 = c03560is.done;
                    Object[] poll = c007909t.poll();
                    boolean A1X = AnonymousClass001.A1X(poll);
                    try {
                        if (z2) {
                            if (A1X) {
                                c03560is.A02(c007909t);
                                A00 = c03560is.errors.A00();
                                if (A00 == null) {
                                    interfaceC068013t.onComplete();
                                    return;
                                }
                            }
                        } else if (A1X) {
                            i = c03560is.addAndGet(-i);
                            if (i == 0) {
                                return;
                            }
                        }
                        R apply = c03560is.combiner.apply(poll);
                        C13F.A04(apply, "The combiner returned a null value");
                        interfaceC068013t.onNext(apply);
                    } catch (Throwable th) {
                        C067013a.A01(th);
                        c03560is.errors.A01(th);
                        A00(c03560is);
                        c03560is.A02(c007909t);
                        interfaceC068013t.onError(c03560is.errors.A00());
                        return;
                    }
                } else {
                    A00(c03560is);
                    c03560is.A02(c007909t);
                    A00 = c03560is.errors.A00();
                }
                interfaceC068013t.onError(A00);
                return;
            }
            c03560is.A02(c007909t);
        }
    }
}
