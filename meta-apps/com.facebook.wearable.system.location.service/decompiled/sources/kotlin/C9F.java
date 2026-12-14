package kotlin;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.9F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9F implements AA<InterfaceC00495g, InterfaceC00495g> {
    public static final Logger A00 = AnonymousClass00.A0H(C9F.class);

    @Override // kotlin.AA
    public final /* bridge */ /* synthetic */ InterfaceC00495g A1l(final A9<InterfaceC00495g> a9) throws GeneralSecurityException {
        return new InterfaceC00495g(a9) { // from class: X.9G
            public A9<InterfaceC00495g> A00;

            @Override // kotlin.InterfaceC00495g
            public final byte[] A0g(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                int length = bArr.length;
                if (length > 5) {
                    byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, 5);
                    byte[] copyOfRange2 = Arrays.copyOfRange(bArr, 5, length);
                    Iterator<A6<InterfaceC00495g>> it = this.A00.A00(copyOfRange).iterator();
                    while (it.hasNext()) {
                        try {
                            return it.next().A02.A0g(copyOfRange2, bArr2);
                        } catch (GeneralSecurityException e) {
                            C9F.A00.info(AnonymousClass00.A08(e.toString(), AnonymousClass00.A0B("ciphertext prefix matches a key, but cannot decrypt: ")));
                        }
                    }
                }
                Iterator<A6<InterfaceC00495g>> it2 = this.A00.A00(C00485e.A00).iterator();
                while (it2.hasNext()) {
                    try {
                        return it2.next().A02.A0g(bArr, bArr2);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw AnonymousClass00.A0F("decryption failed");
            }

            @Override // kotlin.InterfaceC00495g
            public final byte[] A0n(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                A9<InterfaceC00495g> a92 = this.A00;
                byte[] bArr3 = a92.A00.A03;
                return J0.A03(bArr3 == null ? null : Arrays.copyOf(bArr3, bArr3.length), a92.A00.A02.A0n(bArr, bArr2));
            }

            {
                this.A00 = a9;
            }
        };
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00495g> A0z() {
        return InterfaceC00495g.class;
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00495g> A16() {
        return InterfaceC00495g.class;
    }
}
