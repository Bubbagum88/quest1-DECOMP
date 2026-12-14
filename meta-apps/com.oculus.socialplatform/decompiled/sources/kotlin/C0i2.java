package kotlin;

import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0i2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0i2<T, R> extends AtomicInteger implements InterfaceC067413f {
    public static final long serialVersionUID = -5556924161382950569L;
    public final InterfaceC067813q<? super R> downstream;
    public final C03110i1<T>[] observers;
    public final Object[] values;
    public final C13M<? super Object[], ? extends R> zipper;

    public final void A00(Throwable th, int i) {
        if (getAndSet(0) <= 0) {
            C12U.A07(th);
            return;
        }
        C03110i1<T>[] c03110i1Arr = this.observers;
        int length = c03110i1Arr.length;
        for (int i2 = 0; i2 < i; i2++) {
            EnumC04080jn.dispose(c03110i1Arr[i2]);
        }
        while (true) {
            i++;
            if (i >= length) {
                this.downstream.onError(th);
                return;
            }
            EnumC04080jn.dispose(c03110i1Arr[i]);
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (getAndSet(0) > 0) {
            for (C03110i1<T> c03110i1 : this.observers) {
                EnumC04080jn.dispose(c03110i1);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13q<-TR;>;ILX/13M<-[Ljava/lang/Object;+TR;>;)V */
    public C0i2(InterfaceC067813q interfaceC067813q, C13M c13m, int i) {
        super(i);
        this.downstream = interfaceC067813q;
        this.zipper = c13m;
        C03110i1<T>[] c03110i1Arr = new C03110i1[i];
        for (int i2 = 0; i2 < i; i2++) {
            c03110i1Arr[i2] = new C03110i1<>(this, i2);
        }
        this.observers = c03110i1Arr;
        this.values = new Object[i];
    }
}
