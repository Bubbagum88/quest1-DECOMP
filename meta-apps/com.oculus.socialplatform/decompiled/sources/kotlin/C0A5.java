package kotlin;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0A5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A5<T> extends AbstractC04140jt<T> {
    public final long A00;
    public final C13s A01;
    public final InterfaceC067613o<? extends T> A02;
    public final InterfaceC067613o<T> A03;
    public final TimeUnit A04;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(InterfaceC067813q<? super T> interfaceC067813q) {
        InterfaceC067613o<? extends T> interfaceC067613o = this.A02;
        long j = this.A00;
        TimeUnit timeUnit = this.A04;
        C0i4 c0i4 = new C0i4(interfaceC067813q, interfaceC067613o, timeUnit, j);
        interfaceC067813q.onSubscribe(c0i4);
        EnumC04080jn.replace(c0i4.task, this.A01.A03(c0i4, timeUnit, j));
        this.A03.A9S(c0i4);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13o<TT;>;JLjava/util/concurrent/TimeUnit;LX/13s;LX/13o<+TT;>;)V */
    public C0A5(C13s c13s, InterfaceC067613o interfaceC067613o, InterfaceC067613o interfaceC067613o2, TimeUnit timeUnit, long j) {
        this.A03 = interfaceC067613o;
        this.A00 = j;
        this.A04 = timeUnit;
        this.A01 = c13s;
        this.A02 = interfaceC067613o2;
    }
}
