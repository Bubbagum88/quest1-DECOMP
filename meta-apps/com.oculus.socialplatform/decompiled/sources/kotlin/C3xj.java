package kotlin;

import java.lang.ref.WeakReference;

/* renamed from: X.3xj, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xj<T> extends WeakReference<C3xa> {
    public T A00;
    public final InterfaceC16413xv<T> A01;
    public final int A02;

    /* JADX WARN: Incorrect types in method signature: (LX/3xa;ILX/3xv<TT;>;)V */
    public C3xj(InterfaceC16413xv interfaceC16413xv, C3xa c3xa, int i) {
        super(c3xa, C3xa.sReferenceQueue);
        this.A02 = i;
        this.A01 = interfaceC16413xv;
    }

    public final boolean A00() {
        boolean z;
        T t = this.A00;
        if (t != null) {
            this.A01.A7v(t);
            z = true;
        } else {
            z = false;
        }
        this.A00 = null;
        return z;
    }
}
