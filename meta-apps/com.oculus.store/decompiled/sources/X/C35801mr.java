package X;

import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1mr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35801mr implements InterfaceC36311ng {
    public Object A00 = AbstractC35861mx.A0D;
    public C31991g5<? super Boolean> A01;
    public final /* synthetic */ C35791mq<E> A02;

    public C35801mr(C35791mq c35791mq) {
        this.A02 = c35791mq;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [E, java.lang.Object] */
    public final E A00() throws Throwable {
        ?? r1 = this.A00;
        C31221ef c31221ef = AbstractC35861mx.A0D;
        if (r1 == c31221ef) {
            throw new IllegalStateException("`hasNext()` has not been invoked");
        }
        this.A00 = c31221ef;
        if (r1 != AbstractC35861mx.A04) {
            return r1;
        }
        Throwable c36361nl = (Throwable) C35791mq.A05.get(this.A02);
        if (c36361nl == null) {
            c36361nl = new C36361nl("Channel was closed");
        }
        StackTraceElement stackTraceElement = AbstractC12540h2.A00;
        throw c36361nl;
    }

    public final Object A01(InterfaceC17170qF<? super Boolean> interfaceC17170qF) throws Throwable {
        C35821mt c35821mtA05;
        boolean z;
        C35801mr c35801mr = this;
        Object obj = c35801mr.A00;
        boolean z2 = true;
        if (obj == AbstractC35861mx.A0D || obj == AbstractC35861mx.A04) {
            C35791mq<E> c35791mq = c35801mr.A02;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C35791mq.A08;
            C35821mt c35821mt = (C35821mt) atomicReferenceFieldUpdater.get(c35791mq);
            while (true) {
                AtomicLongFieldUpdater atomicLongFieldUpdater = C35791mq.A04;
                if (C35791mq.A0F(c35791mq, atomicLongFieldUpdater.get(c35791mq), true)) {
                    c35801mr.A00 = AbstractC35861mx.A04;
                    Throwable th = (Throwable) C35791mq.A05.get(c35791mq);
                    if (th != null) {
                        StackTraceElement stackTraceElement = AbstractC12540h2.A00;
                        throw th;
                    }
                    z2 = false;
                } else {
                    AtomicLongFieldUpdater atomicLongFieldUpdater2 = C35791mq.A03;
                    long andIncrement = atomicLongFieldUpdater2.getAndIncrement(c35791mq);
                    long j = AbstractC35861mx.A01;
                    long j2 = andIncrement / j;
                    int i = (int) (andIncrement % j);
                    if (((AbstractC35941n5) c35821mt).A00 != j2) {
                        c35821mtA05 = C35791mq.A05(c35791mq, c35821mt, j2);
                        if (c35821mtA05 == null) {
                            continue;
                        }
                    } else {
                        c35821mtA05 = c35821mt;
                    }
                    C35821mt c35821mt2 = c35821mtA05;
                    Object objA01 = C35791mq.A01(null, c35791mq, c35821mt2, i, andIncrement);
                    C31221ef c31221ef = AbstractC35861mx.A0H;
                    if (objA01 == c31221ef) {
                        throw new IllegalStateException("unreachable");
                    }
                    C31221ef c31221ef2 = AbstractC35861mx.A08;
                    if (objA01 == c31221ef2) {
                        if (andIncrement < c35791mq.A0G()) {
                            c35821mtA05.A01();
                        }
                        c35821mt = c35821mtA05;
                    } else {
                        C31221ef c31221ef3 = AbstractC35861mx.A0I;
                        if (objA01 == c31221ef3) {
                            C31991g5<? super Boolean> c31991g5A00 = AbstractC32021gA.A00(AbstractC29551be.A02(interfaceC17170qF));
                            try {
                                c35801mr.A01 = c31991g5A00;
                                Object objA012 = C35791mq.A01(c35801mr, c35791mq, c35821mt2, i, andIncrement);
                                if (objA012 == c31221ef) {
                                    c35801mr.ABN(c35821mtA05, i);
                                } else {
                                    if (objA012 == c31221ef2) {
                                        if (andIncrement < c35791mq.A0G()) {
                                            c35821mtA05.A01();
                                        }
                                        C35821mt c35821mt3 = (C35821mt) atomicReferenceFieldUpdater.get(c35791mq);
                                        while (true) {
                                            if (C35791mq.A0F(c35791mq, atomicLongFieldUpdater.get(c35791mq), true)) {
                                                C31991g5<? super Boolean> c31991g5 = c35801mr.A01;
                                                C12060fs.A0O(c31991g5);
                                                c35801mr.A01 = null;
                                                c35801mr.A00 = AbstractC35861mx.A04;
                                                Throwable th2 = (Throwable) C35791mq.A05.get(c35791mq);
                                                c31991g5.AKw(th2 == null ? false : new C15940ni(th2));
                                            } else {
                                                long andIncrement2 = atomicLongFieldUpdater2.getAndIncrement(c35791mq);
                                                long j3 = andIncrement2 / j;
                                                i = (int) (andIncrement2 % j);
                                                if (((AbstractC35941n5) c35821mt3).A00 != j3) {
                                                    c35821mtA05 = C35791mq.A05(c35791mq, c35821mt3, j3);
                                                    if (c35821mtA05 == null) {
                                                    }
                                                } else {
                                                    c35821mtA05 = c35821mt3;
                                                }
                                                Object objA013 = C35791mq.A01(c35801mr, c35791mq, c35821mtA05, i, andIncrement2);
                                                if (objA013 == c31221ef) {
                                                    if (!(c35801mr instanceof InterfaceC36311ng)) {
                                                        c35801mr = null;
                                                    }
                                                    if (c35801mr != null) {
                                                    }
                                                } else if (objA013 == c31221ef2) {
                                                    if (andIncrement2 < c35791mq.A0G()) {
                                                        c35821mtA05.A01();
                                                    }
                                                    c35821mt3 = c35821mtA05;
                                                } else {
                                                    if (objA013 == c31221ef3) {
                                                        throw new IllegalStateException("unexpected");
                                                    }
                                                    c35821mtA05.A01();
                                                    c35801mr.A00 = objA013;
                                                    c35801mr.A01 = null;
                                                    z = true;
                                                }
                                            }
                                        }
                                    } else {
                                        c35821mtA05.A01();
                                        c35801mr.A00 = objA012;
                                        c35801mr.A01 = null;
                                        z = true;
                                    }
                                    c31991g5A00.AKu(z, null);
                                }
                                return c31991g5A00.A0F();
                            } catch (Throwable th3) {
                                c31991g5A00.A0J();
                                throw th3;
                            }
                        }
                        c35821mtA05.A01();
                        c35801mr.A00 = objA01;
                    }
                }
            }
        }
        return Boolean.valueOf(z2);
    }

    @Override // X.InterfaceC36311ng
    public final void ABN(AbstractC35941n5<?> abstractC35941n5, int i) {
        C31991g5<? super Boolean> c31991g5 = this.A01;
        if (c31991g5 != null) {
            c31991g5.ABN(abstractC35941n5, i);
        }
    }
}
