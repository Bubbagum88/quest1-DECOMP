package kotlin;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.9u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01129u implements AA<InterfaceC00475b, InterfaceC00475b> {
    public static final Logger A00 = AnonymousClass00.A0H(C01129u.class);

    @Override // kotlin.AA
    public final /* bridge */ /* synthetic */ InterfaceC00475b A1l(final A9<InterfaceC00475b> a9) throws GeneralSecurityException {
        return new InterfaceC00475b(a9) { // from class: X.9v
            public final A9<InterfaceC00475b> A00;

            @Override // kotlin.InterfaceC00475b
            public final byte[] A0f(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                int length = bArr.length;
                if (length > 5) {
                    byte[] copyOfRange = Arrays.copyOfRange(bArr, 0, 5);
                    byte[] copyOfRange2 = Arrays.copyOfRange(bArr, 5, length);
                    Iterator<A6<InterfaceC00475b>> it = this.A00.A00(copyOfRange).iterator();
                    while (it.hasNext()) {
                        try {
                            return it.next().A02.A0f(copyOfRange2, bArr2);
                        } catch (GeneralSecurityException e) {
                            C01129u.A00.info(AnonymousClass00.A08(e.toString(), AnonymousClass00.A0B("ciphertext prefix matches a key, but cannot decrypt: ")));
                        }
                    }
                }
                Iterator<A6<InterfaceC00475b>> it2 = this.A00.A00(C00485e.A00).iterator();
                while (it2.hasNext()) {
                    try {
                        return it2.next().A02.A0f(bArr, bArr2);
                    } catch (GeneralSecurityException unused) {
                    }
                }
                throw AnonymousClass00.A0F("decryption failed");
            }

            @Override // kotlin.InterfaceC00475b
            public final byte[] A0m(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                A9<InterfaceC00475b> a92 = this.A00;
                byte[] bArr3 = a92.A00.A03;
                return J0.A03(bArr3 == null ? null : Arrays.copyOf(bArr3, bArr3.length), a92.A00.A02.A0m(bArr, bArr2));
            }

            {
                this.A00 = a9;
            }
        };
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00475b> A0z() {
        return InterfaceC00475b.class;
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00475b> A16() {
        return InterfaceC00475b.class;
    }
}
