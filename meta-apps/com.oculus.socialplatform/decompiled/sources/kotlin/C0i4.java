package kotlin;

import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.concurrent.atomic.AtomicReference;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.0i4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0i4<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC067813q<T>, Runnable, InterfaceC067413f {
    public static final String __redex_internal_original_name = "SingleTimeout$TimeoutMainObserver";
    public static final long serialVersionUID = 37497744973048446L;
    public final InterfaceC067813q<? super T> downstream;
    public final C0i5<T> fallback;
    public InterfaceC067613o<? extends T> other;
    public final AtomicReference<InterfaceC067413f> task = new AtomicReference<>();
    public final long timeout;
    public final TimeUnit unit;

    /* JADX WARN: Incorrect types in method signature: (LX/13q<-TT;>;LX/13o<+TT;>;JLjava/util/concurrent/TimeUnit;)V */
    public C0i4(InterfaceC067813q interfaceC067813q, InterfaceC067613o interfaceC067613o, TimeUnit timeUnit, long j) {
        this.downstream = interfaceC067813q;
        this.other = interfaceC067613o;
        this.timeout = j;
        this.unit = timeUnit;
        this.fallback = interfaceC067613o != null ? new C0i5<>(interfaceC067813q) : null;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
        EnumC04080jn.dispose(this.task);
        C0i5<T> c0i5 = this.fallback;
        if (c0i5 != null) {
            EnumC04080jn.dispose(c0i5);
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onError(Throwable th) {
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || !compareAndSet(interfaceC067413f, enumC04080jn)) {
            C12U.A07(th);
        } else {
            EnumC04080jn.dispose(this.task);
            this.downstream.onError(th);
        }
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSuccess(T t) {
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || !compareAndSet(interfaceC067413f, enumC04080jn)) {
            return;
        }
        EnumC04080jn.dispose(this.task);
        this.downstream.onSuccess(t);
    }

    @Override // java.lang.Runnable
    public final void run() {
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn || !compareAndSet(interfaceC067413f, enumC04080jn)) {
            return;
        }
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        InterfaceC067613o<? extends T> interfaceC067613o = this.other;
        if (interfaceC067613o != null) {
            this.other = null;
            interfaceC067613o.A9S(this.fallback);
            return;
        }
        InterfaceC067813q<? super T> interfaceC067813q = this.downstream;
        long j = this.timeout;
        TimeUnit timeUnit = this.unit;
        StringBuilder A0j = AnonymousClass001.A0j("The source did not signal an event for ");
        A0j.append(j);
        A0j.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        A0j.append(timeUnit.toString().toLowerCase());
        interfaceC067813q.onError(new TimeoutException(AnonymousClass001.A0Z(" and has been terminated.", A0j)));
    }

    @Override // kotlin.InterfaceC067813q
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}
