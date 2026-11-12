package X;

import java.lang.annotation.Annotation;
import java.util.List;

/* renamed from: X.2K0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2K0<T> implements InterfaceC47742Qx<T> {
    public final T A01;
    public List<? extends Annotation> A00 = C12890hc.A00;
    public final InterfaceC16980pn A02 = AbstractC36071nI.A00(C1VU.A01, new C1X5(this, 32));

    /* JADX WARN: Multi-variable type inference failed */
    public C2K0(Object obj) {
        this.A01 = obj;
    }

    @Override // X.InterfaceC47742Qx
    public final C2ND A6g() {
        return (C2ND) this.A02.getValue();
    }
}
