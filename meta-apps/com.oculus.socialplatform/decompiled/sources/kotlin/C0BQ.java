package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0BQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BQ<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC04190jy<T>, InterfaceC067413f {
    public static final long serialVersionUID = -3434801548987643227L;
    public final InterfaceC068013t<? super T> observer;

    @Override // kotlin.AnonymousClass142
    public final void onError(Throwable th) {
        Throwable th2 = th;
        if (th == null) {
            th2 = AnonymousClass001.A0O("onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        }
        if (EnumC04080jn.isDisposed(get())) {
            C12U.A07(th);
            return;
        }
        try {
            this.observer.onError(th2);
        } finally {
            EnumC04080jn.dispose(this);
        }
    }

    @Override // kotlin.AnonymousClass142
    public final void onNext(T t) {
        if (t == null) {
            onError(AnonymousClass001.A0O("onNext called with null. Null values are generally not allowed in 2.x operators and sources."));
        } else {
            if (EnumC04080jn.isDisposed(get())) {
                return;
            }
            this.observer.onNext(t);
        }
    }

    public C0BQ(InterfaceC068013t<? super T> interfaceC068013t) {
        this.observer = interfaceC068013t;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass142
    public final void onComplete() {
        if (EnumC04080jn.isDisposed(get())) {
            return;
        }
        try {
            this.observer.onComplete();
        } finally {
            EnumC04080jn.dispose(this);
        }
    }

    @Override // java.util.concurrent.atomic.AtomicReference
    public final String toString() {
        return String.format("%s{%s}", AnonymousClass001.A0T(this), super.toString());
    }
}
