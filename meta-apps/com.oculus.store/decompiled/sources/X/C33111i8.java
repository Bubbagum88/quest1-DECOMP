package X;

import androidx.room.coroutines.PassthroughConnection;

/* renamed from: X.1i8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33111i8 implements InterfaceC33301iS {
    public final InterfaceC34821lH A00;
    public final InterfaceC16980pn<InterfaceC34541ko> A01 = new C36021nD(new C1X5(this, 11));
    public final C2O2<C2O1<? super InterfaceC17170qF<Object>, ? extends Object>, InterfaceC17170qF<Object>, Object> A02;

    public C33111i8(InterfaceC34821lH interfaceC34821lH, C2O2 c2o2) {
        this.A00 = interfaceC34821lH;
        this.A02 = c2o2;
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(ZLX/2O2<-LX/1jk;-LX/0qF<-TR;>;+Ljava/lang/Object;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC33301iS
    public final Object AO5(InterfaceC17170qF interfaceC17170qF, C2O2 c2o2, boolean z) {
        C33071i0 c33071i0 = (C33071i0) interfaceC17170qF.A6G().A5E(C33071i0.A01);
        if (c33071i0 != null) {
            return c2o2.ABF(c33071i0.A00, interfaceC17170qF);
        }
        PassthroughConnection passthroughConnection = new PassthroughConnection(this.A01.getValue(), this.A02);
        return AbstractC30911e2.A00(interfaceC17170qF, new C33071i0(passthroughConnection), new C223712k(c2o2, passthroughConnection, null, 6));
    }

    @Override // X.InterfaceC33301iS, java.lang.AutoCloseable
    public final void close() {
        InterfaceC16980pn<InterfaceC34541ko> interfaceC16980pn = this.A01;
        if (interfaceC16980pn.ABc()) {
            interfaceC16980pn.getValue().close();
        }
    }
}
