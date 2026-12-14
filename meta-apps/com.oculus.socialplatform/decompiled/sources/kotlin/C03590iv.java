package kotlin;

import java.util.ArrayList;

/* renamed from: X.0iv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03590iv<T, U> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public boolean A01;
    public final InterfaceC068013t<? super U> A02;
    public final C13U<? super U, ? super T> A03;
    public final U A04;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        InterfaceC068013t<? super U> interfaceC068013t = this.A02;
        interfaceC068013t.onNext(this.A04);
        interfaceC068013t.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A01) {
            C12U.A07(th);
        } else {
            this.A01 = true;
            this.A02.onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.A01) {
            return;
        }
        try {
            ((ArrayList) this.A04).add(t);
        } catch (Throwable th) {
            this.A00.dispose();
            onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A02.onSubscribe(this);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13t<-TU;>;TU;LX/13U<-TU;-TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C03590iv(InterfaceC068013t interfaceC068013t, C13U c13u, Object obj) {
        this.A02 = interfaceC068013t;
        this.A03 = c13u;
        this.A04 = obj;
    }
}
