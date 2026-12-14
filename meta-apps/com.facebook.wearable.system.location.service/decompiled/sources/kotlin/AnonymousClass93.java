package kotlin;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.93, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass93 implements AA<InterfaceC00818k, InterfaceC00818k> {
    public static final Logger A00 = AnonymousClass00.A0H(AnonymousClass93.class);

    @Override // kotlin.AA
    public final /* bridge */ /* synthetic */ InterfaceC00818k A1l(final A9<InterfaceC00818k> a9) throws GeneralSecurityException {
        return new InterfaceC00818k(a9) { // from class: X.94
            public final A9<InterfaceC00818k> A00;
            public final byte[] A01 = {0};

            @Override // kotlin.InterfaceC00818k
            public final void A1i(byte[] bArr, byte[] bArr2) throws GeneralSecurityException {
                String str;
                int length = bArr.length;
                if (length > 5) {
                    byte[] copyOf = Arrays.copyOf(bArr, 5);
                    byte[] copyOfRange = Arrays.copyOfRange(bArr, 5, length);
                    A9<InterfaceC00818k> a92 = this.A00;
                    for (A6<InterfaceC00818k> a6 : a92.A00(copyOf)) {
                        try {
                            if (a6.A01.equals(EnumC00848n.LEGACY)) {
                                a6.A02.A1i(copyOfRange, J0.A03(bArr2, this.A01));
                                return;
                            } else {
                                a6.A02.A1i(copyOfRange, bArr2);
                                return;
                            }
                        } catch (GeneralSecurityException e) {
                            AnonymousClass93.A00.info(AnonymousClass00.A07("tag prefix matches a key, but cannot verify: ", e));
                        }
                    }
                    Iterator<A6<InterfaceC00818k>> it = a92.A00(C00485e.A00).iterator();
                    while (it.hasNext()) {
                        try {
                            it.next().A02.A1i(bArr, bArr2);
                            return;
                        } catch (GeneralSecurityException unused) {
                        }
                    }
                    str = "invalid MAC";
                } else {
                    str = "tag too short";
                }
                throw AnonymousClass00.A0F(str);
            }

            @Override // kotlin.InterfaceC00818k
            public final byte[] A0c(byte[] bArr) throws GeneralSecurityException {
                byte[] A0c;
                A9<InterfaceC00818k> a92 = this.A00;
                A6<InterfaceC00818k> a6 = a92.A00;
                boolean equals = a6.A01.equals(EnumC00848n.LEGACY);
                byte[][] bArr2 = new byte[2][];
                byte[] bArr3 = a6.A03;
                if (equals) {
                    bArr2[0] = bArr3 == null ? null : Arrays.copyOf(bArr3, bArr3.length);
                    A0c = a92.A00.A02.A0c(J0.A03(bArr, this.A01));
                } else {
                    bArr2[0] = bArr3 == null ? null : Arrays.copyOf(bArr3, bArr3.length);
                    A0c = a92.A00.A02.A0c(bArr);
                }
                bArr2[1] = A0c;
                return J0.A03(bArr2);
            }

            {
                this.A00 = a9;
            }
        };
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00818k> A0z() {
        return InterfaceC00818k.class;
    }

    @Override // kotlin.AA
    public final Class<InterfaceC00818k> A16() {
        return InterfaceC00818k.class;
    }
}
