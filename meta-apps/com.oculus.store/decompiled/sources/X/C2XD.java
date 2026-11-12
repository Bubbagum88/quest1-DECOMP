package X;

import java.security.GeneralSecurityException;
import java.util.Iterator;

/* renamed from: X.2XD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XD implements InterfaceC49052Ww<InterfaceC38081qv, InterfaceC38081qv> {
    public static final C2XD A01 = new C2XD();
    public static final C2X6<C2XH, InterfaceC38081qv> A00 = new C2X6(new C52302fd(16), C2XH.class, InterfaceC38081qv.class);

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC38081qv> A7e() {
        return InterfaceC38081qv.class;
    }

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC38081qv> A8y() {
        return InterfaceC38081qv.class;
    }

    @Override // X.InterfaceC49052Ww
    public final /* bridge */ /* synthetic */ InterfaceC38081qv AOL(C2XO keysetHandle, C13890jh annotations, C2XC<InterfaceC38081qv> factory) throws GeneralSecurityException {
        C37961qj c37961qjA03;
        C2WT c2wt = new C2WT();
        for (int i = 0; i < ((C2Wd) keysetHandle).A02.size(); i++) {
            C48982Wo c48982WoA5a = keysetHandle.A5a(i);
            if (c48982WoA5a.A02.equals(C2X9.A03)) {
                InterfaceC38081qv interfaceC38081qv = (InterfaceC38081qv) factory.A39(c48982WoA5a);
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
                c2wt.A00(c37961qjA03, new C2WQ(interfaceC38081qv));
            }
        }
        annotations.A00.isEmpty();
        final C2YB c2yb = C2XV.A00;
        InterfaceC38081qv interfaceC38081qv2 = (InterfaceC38081qv) factory.A39(keysetHandle.A8x());
        keysetHandle.A8x();
        final C2WQ c2wq = new C2WQ(interfaceC38081qv2);
        final C2WN c2wn = new C2WN(c2wt.A00);
        return new InterfaceC38081qv(c2yb, c2yb, c2wn, c2wq) { // from class: X.2WK
            public final C2YB A00;
            public final C2YB A01;
            public final C2WN<C2WQ> A02;
            public final C2WQ A03;

            {
                this.A03 = c2wq;
                this.A02 = c2wn;
                this.A00 = c2yb;
                this.A01 = c2yb;
            }

            @Override // X.InterfaceC38081qv
            public final byte[] A2l(final byte[] data) throws GeneralSecurityException {
                try {
                    return this.A03.A00.A2l(data);
                } catch (GeneralSecurityException e) {
                    throw e;
                }
            }

            @Override // X.InterfaceC38081qv
            public final void AOB(final byte[] mac, final byte[] data) throws GeneralSecurityException {
                Iterator<C2WQ> it = this.A02.A00(mac).iterator();
                while (it.hasNext()) {
                    try {
                        it.next().A00.AOB(mac, data);
                        return;
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw AnonymousClass000.A0r("invalid MAC");
            }
        };
    }
}
