package kotlin;

import io.reactivex.annotations.NonNull;

/* renamed from: X.0hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02960hk<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public C066112l<Object> A01;
    public boolean A02;
    public final InterfaceC068013t<? super T> A03;
    public volatile boolean A04;

    @Override // kotlin.InterfaceC068013t
    public final void onNext(@NonNull T t) {
        if (this.A04) {
            return;
        }
        if (t == null) {
            this.A00.dispose();
            onError(AnonymousClass001.A0O("onNext called with null. Null values are generally not allowed in 2.x operators and sources."));
            return;
        }
        synchronized (this) {
            if (!this.A04) {
                if (this.A02) {
                    C066112l<Object> c066112l = this.A01;
                    if (c066112l == null) {
                        c066112l = new C066112l<>();
                        this.A01 = c066112l;
                    }
                    c066112l.A00(t);
                } else {
                    this.A02 = true;
                    InterfaceC068013t<? super T> interfaceC068013t = this.A03;
                    interfaceC068013t.onNext(t);
                    while (true) {
                        synchronized (this) {
                            C066112l<Object> c066112l2 = this.A01;
                            if (c066112l2 == null) {
                                this.A02 = false;
                                return;
                            }
                            this.A01 = null;
                            Object[] objArr = c066112l2.A02;
                            while (true) {
                                int i = 0;
                                if (objArr != null) {
                                    do {
                                        Object[] objArr2 = objArr[i];
                                        if (objArr2 == null) {
                                            break;
                                        } else if (C12Z.acceptFull(objArr2, interfaceC068013t)) {
                                            return;
                                        } else {
                                            i++;
                                        }
                                        objArr = objArr[4];
                                    } while (i < 4);
                                    objArr = objArr[4];
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A04) {
            return;
        }
        synchronized (this) {
            if (!this.A04) {
                if (!this.A02) {
                    this.A04 = true;
                    this.A02 = true;
                    this.A03.onComplete();
                } else {
                    C066112l<Object> c066112l = this.A01;
                    if (c066112l == null) {
                        c066112l = new C066112l<>();
                        this.A01 = c066112l;
                    }
                    c066112l.A00(C12Z.complete());
                }
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(@NonNull Throwable th) {
        if (!this.A04) {
            synchronized (this) {
                boolean z = true;
                if (!this.A04) {
                    if (this.A02) {
                        this.A04 = true;
                        C066112l<Object> c066112l = this.A01;
                        if (c066112l == null) {
                            c066112l = new C066112l<>();
                            this.A01 = c066112l;
                        }
                        c066112l.A02[0] = C12Z.error(th);
                        return;
                    }
                    this.A04 = true;
                    this.A02 = true;
                    z = false;
                }
                if (!z) {
                    this.A03.onError(th);
                    return;
                }
            }
        }
        C12U.A07(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(@NonNull InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A03.onSubscribe(this);
        }
    }

    public C02960hk(@NonNull InterfaceC068013t<? super T> interfaceC068013t) {
        this.A03 = interfaceC068013t;
    }
}
