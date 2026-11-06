package X;

import java.security.GeneralSecurityException;
import java.util.Iterator;

/* renamed from: X.2XE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2XE implements InterfaceC49052Ww<InterfaceC30331d0, InterfaceC30331d0> {
    public static final C2XE A00 = new C2XE();
    public static final C2X6<C2XH, InterfaceC30331d0> A01 = new C2X6(new C52302fd(7), C2XH.class, InterfaceC30331d0.class);

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC30331d0> A7e() {
        return InterfaceC30331d0.class;
    }

    @Override // X.InterfaceC49052Ww
    public final Class<InterfaceC30331d0> A8y() {
        return InterfaceC30331d0.class;
    }

    @Override // X.InterfaceC49052Ww
    public final /* bridge */ /* synthetic */ InterfaceC30331d0 AOL(C2XO keysetHandle, C13890jh annotations, C2XC<InterfaceC30331d0> factory) throws GeneralSecurityException {
        C37961qj c37961qjA03;
        C2WT c2wt = new C2WT();
        for (int i = 0; i < ((C2Wd) keysetHandle).A02.size(); i++) {
            C48982Wo c48982WoA5a = keysetHandle.A5a(i);
            if (c48982WoA5a.A02.equals(C2X9.A03)) {
                C2XR c2xr = c48982WoA5a.A01;
                if (c2xr instanceof C2XS) {
                    c37961qjA03 = ((C2XS) c2xr).A03();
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
                c2wt.A00(c37961qjA03, new C2WR((InterfaceC30331d0) factory.A39(c48982WoA5a)));
            }
        }
        annotations.A00.isEmpty();
        final C2YB c2yb = C2XV.A00;
        InterfaceC30331d0 interfaceC30331d0 = (InterfaceC30331d0) factory.A39(keysetHandle.A8x());
        keysetHandle.A8x();
        final C2WR c2wr = new C2WR(interfaceC30331d0);
        final C2WN c2wn = new C2WN(c2wt.A00);
        return new InterfaceC30331d0(c2wr, c2yb, c2yb, c2wn) { // from class: X.2WM
            public final C2WR A00;
            public final C2YB A01;
            public final C2YB A02;
            public final C2WN<C2WR> A03;

            {
                this.A00 = c2wr;
                this.A03 = c2wn;
                this.A02 = c2yb;
                this.A01 = c2yb;
            }

            @Override // X.InterfaceC30331d0
            public final byte[] A3g(final byte[] ciphertext, final byte[] associatedData) throws GeneralSecurityException {
                Iterator<C2WR> it = this.A03.A00(ciphertext).iterator();
                while (it.hasNext()) {
                    try {
                        return it.next().A00.A3g(ciphertext, associatedData);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw new GeneralSecurityException("decryption failed");
            }

            @Override // X.InterfaceC30331d0
            public final byte[] A4P(final byte[] plaintext, final byte[] associatedData) throws GeneralSecurityException {
                try {
                    return this.A00.A00.A4P(plaintext, associatedData);
                } catch (GeneralSecurityException e) {
                    throw e;
                }
            }
        };
    }
}
