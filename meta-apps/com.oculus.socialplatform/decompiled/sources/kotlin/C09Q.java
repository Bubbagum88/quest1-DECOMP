package kotlin;

/* renamed from: X.09Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09Q<T> implements InterfaceC04220k1<T>, C0xe {
    public C0xe A00;
    public C066112l<Object> A01;
    public boolean A02;
    public final C0xf<? super T> A03;
    public volatile boolean A04;

    @Override // kotlin.C0xf
    public final void onNext(T t) {
        if (this.A04) {
            return;
        }
        if (t == null) {
            this.A00.cancel();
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
                    C0xf<? super T> c0xf = this.A03;
                    c0xf.onNext(t);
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
                                        } else if (C12Z.acceptFull(objArr2, c0xf)) {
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

    @Override // kotlin.C0xe
    public final void cancel() {
        this.A00.cancel();
    }

    @Override // kotlin.C0xf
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

    @Override // kotlin.C0xf
    public final void onError(Throwable th) {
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

    @Override // kotlin.C0xf
    public final void onSubscribe(C0xe c0xe) {
        if (C0hm.validate(this.A00, c0xe)) {
            this.A00 = c0xe;
            this.A03.onSubscribe(this);
        }
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        this.A00.request(j);
    }

    public C09Q(C0xf<? super T> c0xf) {
        this.A03 = c0xf;
    }
}
