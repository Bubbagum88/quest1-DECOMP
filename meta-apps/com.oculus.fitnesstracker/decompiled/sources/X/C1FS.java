package X;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.1FS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FS implements InterfaceC15931Et {
    public static final Logger A00 = C06920gn.A0b(C1FS.class);

    @Override // X.InterfaceC15931Et
    public final /* bridge */ /* synthetic */ Object A8a(final C15881Eo primitives) {
        return new InterfaceC15921Es(primitives) { // from class: X.1FT
            public C15881Eo A00;

            @Override // X.InterfaceC15921Es
            public final byte[] A23(final byte[] ciphertext, final byte[] associatedData) {
                int length = ciphertext.length;
                if (length > 5) {
                    byte[] copyOfRange = Arrays.copyOfRange(ciphertext, 0, 5);
                    byte[] copyOfRange2 = Arrays.copyOfRange(ciphertext, 5, length);
                    Iterator it = this.A00.A00(copyOfRange).iterator();
                    while (it.hasNext()) {
                        try {
                            return ((InterfaceC15921Es) ((C15891Ep) it.next()).A02).A23(copyOfRange2, associatedData);
                        } catch (GeneralSecurityException e) {
                            C1FS.A00.info(C06920gn.A0T(e, "ciphertext prefix matches a key, but cannot decrypt: "));
                        }
                    }
                }
                Iterator it2 = this.A00.A00(C1FR.A00).iterator();
                while (it2.hasNext()) {
                    try {
                        return ((InterfaceC15921Es) ((C15891Ep) it2.next()).A02).A23(ciphertext, associatedData);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw C06910gm.A0w("decryption failed");
            }

            @Override // X.InterfaceC15921Es
            public final byte[] A2I(final byte[] plaintext, final byte[] associatedData) {
                C15881Eo c15881Eo = this.A00;
                return C1G6.A03(C06920gn.A0w(c15881Eo.A00.A03), ((InterfaceC15921Es) c15881Eo.A00.A02).A2I(plaintext, associatedData));
            }

            {
                this.A00 = primitives;
            }
        };
    }

    @Override // X.InterfaceC15931Et
    public final Class A34() {
        return InterfaceC15921Es.class;
    }

    @Override // X.InterfaceC15931Et
    public final Class A3U() {
        return InterfaceC15921Es.class;
    }
}
