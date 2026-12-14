package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import io.reactivex.annotations.Nullable;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.04S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04S<T> extends C09f<T> {
    public boolean A00;
    public Throwable A01;
    public volatile boolean A08;
    public volatile boolean A09;
    public final C007909t<T> A02 = new C007909t<>(8);
    public final AtomicReference<Runnable> A07 = new AtomicReference<>(null);
    public final AtomicReference<C0xf<? super T>> A06 = new AtomicReference<>();
    public final AtomicBoolean A04 = new AtomicBoolean();
    public final C04W<T> A03 = new C04W<T>() { // from class: X.00R
        public static final long serialVersionUID = -4896760517184205454L;

        @Override // kotlin.InterfaceC03910jS
        public final int requestFusion(int i) {
            if ((i & 2) == 0) {
                return 0;
            }
            C04S.this.A00 = true;
            return 2;
        }

        @Override // kotlin.C0xe
        public final void cancel() {
            if (C04S.this.A08) {
                return;
            }
            C04S.this.A08 = true;
            Runnable andSet = C04S.this.A07.getAndSet(null);
            if (andSet != null) {
                andSet.run();
            }
            C04S c04s = C04S.this;
            if (c04s.A00 || c04s.A03.getAndIncrement() != 0) {
                return;
            }
            C04S.this.A02.clear();
            C04S.this.A06.lazySet(null);
        }

        @Override // kotlin.AnonymousClass139
        public final void clear() {
            C04S.this.A02.clear();
        }

        @Override // kotlin.AnonymousClass139
        public final boolean isEmpty() {
            return C04S.this.A02.isEmpty();
        }

        @Override // kotlin.AnonymousClass139
        @Nullable
        public final T poll() {
            return C04S.this.A02.poll();
        }

        @Override // kotlin.C0xe
        public final void request(long j) {
            if (C0hm.validate(j)) {
                C12j.A00(C04S.this.A05, j);
                C04S.this.A03();
            }
        }
    };
    public final AtomicLong A05 = new AtomicLong();

    @Override // kotlin.AbstractC04230k2
    public final void A02(C0xf<? super T> c0xf) {
        AtomicBoolean atomicBoolean = this.A04;
        if (atomicBoolean.get() || !atomicBoolean.compareAndSet(false, true)) {
            C04V.error(AnonymousClass001.A0N("This processor allows only a single Subscriber"), c0xf);
            return;
        }
        c0xf.onSubscribe(this.A03);
        AtomicReference<C0xf<? super T>> atomicReference = this.A06;
        atomicReference.set(c0xf);
        if (this.A08) {
            atomicReference.lazySet(null);
        } else {
            A03();
        }
    }

    public final void A03() {
        C0xf<? super T> c0xf;
        Throwable th;
        C04W<T> c04w = this.A03;
        if (c04w.getAndIncrement() == 0) {
            int i = 1;
            AtomicReference<C0xf<? super T>> atomicReference = this.A06;
            do {
                C0xf<? super T> c0xf2 = atomicReference.get();
                if (c0xf2 != null) {
                    boolean z = this.A00;
                    C007909t<T> c007909t = this.A02;
                    if (z) {
                        int i2 = 1;
                        while (!this.A08) {
                            boolean z2 = this.A09;
                            c0xf2.onNext(null);
                            if (z2) {
                                atomicReference.lazySet(null);
                                th = this.A01;
                            } else {
                                i2 = c04w.addAndGet(-i2);
                                if (i2 == 0) {
                                    return;
                                }
                            }
                        }
                        c007909t.clear();
                        atomicReference.lazySet(null);
                        return;
                    }
                    int i3 = 1;
                    loop2: do {
                        AtomicLong atomicLong = this.A05;
                        long j = atomicLong.get();
                        long j2 = 0;
                        while (j != j2) {
                            boolean z3 = this.A09;
                            T poll = c007909t.poll();
                            boolean A1X = AnonymousClass001.A1X(poll);
                            c0xf = null;
                            if (this.A08) {
                                break loop2;
                            }
                            if (z3) {
                                if (A1X) {
                                    break loop2;
                                }
                            } else if (A1X) {
                                break;
                            }
                            c0xf2.onNext(poll);
                            j2 = 1 + j2;
                        }
                        if (j == j2) {
                            boolean z4 = this.A09;
                            boolean isEmpty = c007909t.isEmpty();
                            c0xf = null;
                            if (this.A08) {
                                c007909t.clear();
                                atomicReference.lazySet(c0xf);
                                return;
                            } else if (z4 && isEmpty) {
                                th = this.A01;
                                atomicReference.lazySet(c0xf);
                            }
                        }
                        if (j2 != 0 && j != RecyclerView.FOREVER_NS) {
                            atomicLong.addAndGet(-j2);
                        }
                        i3 = c04w.addAndGet(-i3);
                    } while (i3 != 0);
                    return;
                    if (th != null) {
                        c0xf2.onError(th);
                        return;
                    } else {
                        c0xf2.onComplete();
                        return;
                    }
                }
                i = c04w.addAndGet(-i);
            } while (i != 0);
        }
    }

    @Override // kotlin.C0xf
    public final void onComplete() {
        if (this.A09 || this.A08) {
            return;
        }
        this.A09 = true;
        Runnable andSet = this.A07.getAndSet(null);
        if (andSet != null) {
            andSet.run();
        }
        A03();
    }

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
        C13F.A04(th, "onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (this.A09 || this.A08) {
            C12U.A07(th);
            return;
        }
        this.A01 = th;
        this.A09 = true;
        Runnable andSet = this.A07.getAndSet(null);
        if (andSet != null) {
            andSet.run();
        }
        A03();
    }

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        C13F.A04(t, "onNext called with null. Null values are generally not allowed in 2.x operators and sources.");
        if (this.A09 || this.A08) {
            return;
        }
        this.A02.offer(t);
        A03();
    }

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (this.A09 || this.A08) {
            c0xe.cancel();
        } else {
            c0xe.request(RecyclerView.FOREVER_NS);
        }
    }
}
