package X;

import java.lang.ref.WeakReference;
import java.util.concurrent.Executor;

/* renamed from: X.0ce, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10210ce {
    public final WeakReference<InterfaceC10280cl> A00;
    public final Executor A01;
    public final /* synthetic */ C10160cZ A02;

    public C10210ce(InterfaceC10280cl interfaceC10280cl, C10160cZ c10160cZ, Executor executor) {
        this.A02 = c10160cZ;
        this.A00 = new WeakReference<>(interfaceC10280cl);
        this.A01 = executor;
    }
}
