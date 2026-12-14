package X;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.1Fd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16001Fd implements InterfaceC15931Et {
    public static final Logger A00 = C06920gn.A0b(C16001Fd.class);

    @Override // X.InterfaceC15931Et
    public final /* bridge */ /* synthetic */ Object A8a(final C15881Eo pset) {
        return new InterfaceC15911Er(pset) { // from class: X.1FU
            public final C15881Eo A00;

            @Override // X.InterfaceC15911Er
            public final byte[] A22(final byte[] ciphertext, final byte[] associatedData) {
                int length = ciphertext.length;
                if (length > 5) {
                    byte[] copyOfRange = Arrays.copyOfRange(ciphertext, 0, 5);
                    byte[] copyOfRange2 = Arrays.copyOfRange(ciphertext, 5, length);
                    Iterator it = this.A00.A00(copyOfRange).iterator();
                    while (it.hasNext()) {
                        try {
                            return ((InterfaceC15911Er) ((C15891Ep) it.next()).A02).A22(copyOfRange2, associatedData);
                        } catch (GeneralSecurityException e) {
                            C16001Fd.A00.info(C06920gn.A0T(e, "ciphertext prefix matches a key, but cannot decrypt: "));
                        }
                    }
                }
                Iterator it2 = this.A00.A00(C1FR.A00).iterator();
                while (it2.hasNext()) {
                    try {
                        return ((InterfaceC15911Er) ((C15891Ep) it2.next()).A02).A22(ciphertext, associatedData);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw C06910gm.A0w("decryption failed");
            }

            @Override // X.InterfaceC15911Er
            public final byte[] A2H(final byte[] plaintext, final byte[] associatedData) {
                C15881Eo c15881Eo = this.A00;
                return C1G6.A03(C06920gn.A0w(c15881Eo.A00.A03), ((InterfaceC15911Er) c15881Eo.A00.A02).A2H(plaintext, associatedData));
            }

            {
                this.A00 = pset;
            }
        };
    }

    @Override // X.InterfaceC15931Et
    public final Class A34() {
        return InterfaceC15911Er.class;
    }

    @Override // X.InterfaceC15931Et
    public final Class A3U() {
        return InterfaceC15911Er.class;
    }
}
