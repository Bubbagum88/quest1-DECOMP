package X;

import android.os.Looper;

/* renamed from: X.0Vh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07580Vh<T> {
    public int A00;
    public T A01;
    public T A02;
    public final C0WQ<T> A03;
    public final InterfaceC07620Vl A04;
    public final InterfaceC07620Vl A05;

    /* JADX WARN: Incorrect types in method signature: (TT;Landroid/os/Looper;Landroid/os/Looper;LX/0W8;LX/0WQ<TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C07580Vh(Looper looper, Looper looper2, C0WQ c0wq, C0W8 c0w8, Object obj) {
        this.A04 = c0w8.A3N(null, looper);
        this.A05 = c0w8.A3N(null, looper2);
        this.A02 = obj;
        this.A01 = obj;
        this.A03 = c0wq;
    }

    public final T A00() {
        Looper looperMyLooper = Looper.myLooper();
        if (looperMyLooper == ((C0V8) this.A05).A00.getLooper()) {
            return this.A02;
        }
        C0PR.A04(looperMyLooper == ((C0V8) this.A04).A00.getLooper());
        return this.A01;
    }
}
