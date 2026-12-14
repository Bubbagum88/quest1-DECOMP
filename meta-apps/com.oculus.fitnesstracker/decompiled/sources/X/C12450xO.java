package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.0xO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12450xO extends AbstractC12630xm {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C12450xO.class, "consumed");
    public final InterfaceC12410xG A00;
    public volatile /* synthetic */ int consumed;

    @Override // X.AbstractC12630xm, X.C0xB
    public final Object collect(InterfaceC12380wx interfaceC12380wx, InterfaceC12550xa interfaceC12550xa) {
        Object A00 = C12400xE.A00(interfaceC12550xa, this.A00, interfaceC12380wx, false);
        return A00 != EnumC12350wt.COROUTINE_SUSPENDED ? C0UD.A00 : A00;
    }

    @Override // X.AbstractC12630xm
    public final InterfaceC12410xG A00(C0w0 c0w0) {
        return this.A00;
    }

    public C12450xO(InterfaceC12520xX interfaceC12520xX, EnumC12390xD enumC12390xD, InterfaceC12410xG interfaceC12410xG) {
        super(interfaceC12520xX, enumC12390xD);
        this.A00 = interfaceC12410xG;
        this.consumed = 0;
    }
}
