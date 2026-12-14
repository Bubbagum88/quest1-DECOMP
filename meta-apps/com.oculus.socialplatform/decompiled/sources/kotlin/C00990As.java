package kotlin;

/* renamed from: X.0As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00990As<T> extends C0k3 {
    public final InterfaceC067613o<T> A00;
    public final C13M<? super T, ? extends AnonymousClass143> A01;

    @Override // kotlin.C0k3
    public final void A04(AnonymousClass145 anonymousClass145) {
        C03160iC c03160iC = new C03160iC(anonymousClass145, this.A01);
        anonymousClass145.onSubscribe(c03160iC);
        this.A00.A9S(c03160iC);
    }

    public C00990As(InterfaceC067613o<T> interfaceC067613o, C13M<? super T, ? extends AnonymousClass143> c13m) {
        this.A00 = interfaceC067613o;
        this.A01 = c13m;
    }
}
