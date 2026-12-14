package kotlin.coroutines.jvm.internal;

import X.AbstractC12690xt;
import X.C0xH;
import X.InterfaceC12550xa;

/* loaded from: classes2.dex */
public class KtCImplShape0S0401000 extends AbstractC12690xt {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public Object A04;
    public final int A05 = 1;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtCImplShape0S0401000(Object obj, InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.A04 = obj;
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        this.A03 = obj;
        this.A00 |= Integer.MIN_VALUE;
        return ((C0xH) this.A04).emit(null, this);
    }
}
