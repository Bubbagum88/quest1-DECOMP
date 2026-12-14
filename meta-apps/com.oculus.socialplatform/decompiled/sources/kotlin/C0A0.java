package kotlin;

/* renamed from: X.0A0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A0<T, R> extends AbstractC04140jt<R> {
    public final C13M<? super Object[], ? extends R> A00;
    public final InterfaceC067613o<? extends T>[] A01;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(InterfaceC067813q<? super R> interfaceC067813q) {
        InterfaceC067613o<? extends T>[] interfaceC067613oArr = this.A01;
        int length = interfaceC067613oArr.length;
        if (length == 1) {
            interfaceC067613oArr[0].A9S(new C03130i9(interfaceC067813q, new C13M<T, R>() { // from class: X.0i3
                @Override // kotlin.C13M
                public final R apply(T t) throws Exception {
                    R apply = C0A0.this.A00.apply(new Object[]{t});
                    C13F.A04(apply, "The zipper returned a null value");
                    return apply;
                }
            }));
            return;
        }
        C0i2 c0i2 = new C0i2(interfaceC067813q, this.A00, length);
        interfaceC067813q.onSubscribe(c0i2);
        for (int i = 0; i < length && c0i2.get() > 0; i++) {
            InterfaceC067613o<? extends T> interfaceC067613o = interfaceC067613oArr[i];
            if (interfaceC067613o == null) {
                c0i2.A00(AnonymousClass001.A0O("One of the sources is null"), i);
                return;
            }
            interfaceC067613o.A9S(c0i2.observers[i]);
        }
    }

    /* JADX WARN: Incorrect types in method signature: ([LX/13o<+TT;>;LX/13M<-[Ljava/lang/Object;+TR;>;)V */
    public C0A0(C13M c13m, InterfaceC067613o[] interfaceC067613oArr) {
        this.A01 = interfaceC067613oArr;
        this.A00 = c13m;
    }
}
