package X;

import java.util.concurrent.Executor;

/* renamed from: X.19S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19S extends C13T implements C19c {
    public static final C19U A01 = new C19U();
    public final C19P A00;

    public C19S(InterfaceC24371Bv interfaceC24371Bv, C1C2 c1c2) {
        this.A00 = new C19P(c1c2, interfaceC24371Bv == null ? new C24361Bu() : interfaceC24371Bv);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/18h<TT;>;LX/19j<TT;>;LX/1Bp;Ljava/util/concurrent/Executor;)LX/18x; */
    @Override // X.C19c
    public final InterfaceC237518x A4h(InterfaceC24311Bp interfaceC24311Bp, InterfaceC238319j interfaceC238319j, InterfaceC236318h interfaceC236318h, Executor executor) {
        C12060fs.A0P(interfaceC236318h, 0);
        C12060fs.A0P(interfaceC238319j, 1);
        C12060fs.A0P(executor, 3);
        InterfaceC237518x interfaceC237518xA4h = this.A00.A4h(interfaceC24311Bp, interfaceC238319j, interfaceC236318h, executor);
        C12060fs.A0L(interfaceC237518xA4h);
        return interfaceC237518xA4h;
    }
}
