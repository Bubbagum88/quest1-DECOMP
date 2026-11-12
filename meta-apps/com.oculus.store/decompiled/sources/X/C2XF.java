package X;

import java.security.GeneralSecurityException;
import java.util.Iterator;

/* renamed from: X.2XF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XF implements InterfaceC49052Ww<InterfaceC30341d1, InterfaceC30341d1> {
    public static final C2XF A00 = new C2XF();
    public static final C2X6<C2XH, InterfaceC30341d1> A01 = new C2X6(new C52302fd(13), C2XH.class, InterfaceC30341d1.class);

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC30341d1> A7e() {
        return InterfaceC30341d1.class;
    }

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC30341d1> A8y() {
        return InterfaceC30341d1.class;
    }

    @Override // X.InterfaceC49052Ww
    public final /* bridge */ /* synthetic */ InterfaceC30341d1 AOL(C2XO handle, C13890jh annotations, C2XC<InterfaceC30341d1> factory) throws GeneralSecurityException {
        C37961qj c37961qjA03;
        C2WT c2wt = new C2WT();
        for (int i = 0; i < ((C2Wd) handle).A02.size(); i++) {
            C48982Wo c48982WoA5a = handle.A5a(i);
            if (c48982WoA5a.A02.equals(C2X9.A03)) {
                InterfaceC30341d1 interfaceC30341d1 = (InterfaceC30341d1) factory.A39(c48982WoA5a);
                C2XR c2xr = c48982WoA5a.A01;
                if (c2xr instanceof C2YD) {
                    c37961qjA03 = ((C49142Xh) ((C2YD) c2xr)).A01;
                } else {
                    if (!(c2xr instanceof C2XH)) {
                        StringBuilder sb = new StringBuilder("Cannot get output prefix for key of class ");
                        sb.append(c2xr.getClass().getName());
                        sb.append(" with parameters ");
                        sb.append(c2xr.A01());
                        throw new GeneralSecurityException(sb.toString());
                    }
                    c37961qjA03 = ((C2XH) c2xr).A03();
                }
                c2wt.A00(c37961qjA03, new C2WS(interfaceC30341d1));
            }
        }
        annotations.A00.isEmpty();
        final C2YB c2yb = C2XV.A00;
        InterfaceC30341d1 interfaceC30341d12 = (InterfaceC30341d1) factory.A39(handle.A8x());
        handle.A8x();
        final C2WS c2ws = new C2WS(interfaceC30341d12);
        final C2WN c2wn = new C2WN(c2wt.A00);
        return new InterfaceC30341d1(c2ws, c2yb, c2yb, c2wn) { // from class: X.2WL
            public final C2WS A00;
            public final C2YB A01;
            public final C2YB A02;
            public final C2WN<C2WS> A03;

            {
                this.A00 = c2ws;
                this.A03 = c2wn;
                this.A02 = c2yb;
                this.A01 = c2yb;
            }

            @Override // X.InterfaceC30341d1
            public final byte[] A3h(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                Iterator<C2WS> it = this.A03.A00(ciphertext).iterator();
                while (it.hasNext()) {
                    try {
                        return it.next().A00.A3h(ciphertext, associatedData);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw AnonymousClass000.A0r("decryption failed");
            }

            @Override // X.InterfaceC30341d1
            public final byte[] A4Q(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                try {
                    return this.A00.A00.A4Q(plaintext, associatedData);
                } catch (GeneralSecurityException e) {
                    throw e;
                }
            }
        };
    }
}
