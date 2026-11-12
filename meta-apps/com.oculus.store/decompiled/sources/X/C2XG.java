package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2XG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XG implements InterfaceC49052Ww<InterfaceC38621ru, InterfaceC38621ru> {
    public static final C2XG A00 = new C2XG();

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC38621ru> A7e() {
        return InterfaceC38621ru.class;
    }

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC38621ru> A8y() {
        return InterfaceC38621ru.class;
    }

    @Override // X.InterfaceC49052Ww
    public final /* bridge */ /* synthetic */ InterfaceC38621ru AOL(C2XO keysetHandle, C13890jh annotations, C2XC<InterfaceC38621ru> factory) throws GeneralSecurityException {
        C37961qj c37961qjA03;
        C48982Wo c48982WoA8x = keysetHandle.A8x();
        if (c48982WoA8x == null) {
            throw AnonymousClass000.A0r("no primary in primitive set");
        }
        C2WT c2wt = new C2WT();
        for (int i = 0; i < ((C2Wd) keysetHandle).A02.size(); i++) {
            C48982Wo c48982WoA5a = keysetHandle.A5a(i);
            if (c48982WoA5a.A02.equals(C2X9.A03)) {
                Object objA39 = factory.A39(c48982WoA5a);
                C2XR c2xr = c48982WoA5a.A01;
                if (c2xr instanceof C2XQ) {
                    C2XQ c2xq = (C2XQ) c2xr;
                    c37961qjA03 = c2xq instanceof C2Wz ? ((C2Wz) c2xq).A01 : ((C2X0) c2xq).A01;
                } else {
                    if (!(c2xr instanceof C2XH)) {
                        StringBuilder sbA0o = AnonymousClass000.A0o("Cannot get output prefix for key of class ");
                        AnonymousClass001.A18(c2xr.getClass(), sbA0o);
                        sbA0o.append(" with parameters ");
                        throw AnonymousClass000.A0r(AnonymousClass001.A0f(c2xr.A01(), sbA0o));
                    }
                    c37961qjA03 = ((C2XH) c2xr).A03();
                }
                c2wt.A00(c37961qjA03, objA39);
            }
        }
        final InterfaceC38621ru interfaceC38621ru = (InterfaceC38621ru) factory.A39(c48982WoA8x);
        final C2WN c2wn = new C2WN(c2wt.A00);
        return new InterfaceC38621ru(c2wn, interfaceC38621ru) { // from class: X.2XL
            public final C2WN<InterfaceC38621ru> A00;
            public final InterfaceC38621ru A01;

            {
                this.A00 = c2wn;
                this.A01 = interfaceC38621ru;
            }
        };
    }
}
