package X;

import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.logging.Logger;

/* renamed from: X.1FW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FW implements InterfaceC15931Et {
    public static final Logger A00 = C06920gn.A0b(C1FW.class);

    @Override // X.InterfaceC15931Et
    public final /* bridge */ /* synthetic */ Object A8a(final C15881Eo primitives) {
        return new InterfaceC16011Fe(primitives) { // from class: X.1FV
            public final C15881Eo A00;
            public final byte[] A01 = {0};

            @Override // X.InterfaceC16011Fe
            public final void A8K(final byte[] mac, final byte[] data) {
                String str;
                int length = mac.length;
                if (length > 5) {
                    byte[] copyOf = Arrays.copyOf(mac, 5);
                    byte[] copyOfRange = Arrays.copyOfRange(mac, 5, length);
                    C15881Eo c15881Eo = this.A00;
                    for (C15891Ep c15891Ep : c15881Eo.A00(copyOf)) {
                        try {
                            if (c15891Ep.A01.equals(EnumC15851El.LEGACY)) {
                                ((InterfaceC16011Fe) c15891Ep.A02).A8K(copyOfRange, C1G6.A03(data, this.A01));
                                return;
                            } else {
                                ((InterfaceC16011Fe) c15891Ep.A02).A8K(copyOfRange, data);
                                return;
                            }
                        } catch (GeneralSecurityException e) {
                            C1FW.A00.info(AnonymousClass000.A0O("tag prefix matches a key, but cannot verify: ", e));
                        }
                    }
                    Iterator it = c15881Eo.A00(C1FR.A00).iterator();
                    while (it.hasNext()) {
                        try {
                            ((InterfaceC16011Fe) ((C15891Ep) it.next()).A02).A8K(mac, data);
                            return;
                        } catch (GeneralSecurityException unused) {
                        }
                    }
                    str = "invalid MAC";
                } else {
                    str = "tag too short";
                }
                throw C06910gm.A0w(str);
            }

            @Override // X.InterfaceC16011Fe
            public final byte[] A1m(final byte[] data) {
                C15881Eo c15881Eo = this.A00;
                C15891Ep c15891Ep = c15881Eo.A00;
                boolean equals = c15891Ep.A01.equals(EnumC15851El.LEGACY);
                byte[][] bArr = new byte[2][];
                bArr[0] = C06920gn.A0w(c15891Ep.A03);
                C15891Ep c15891Ep2 = c15881Eo.A00;
                bArr[1] = equals ? ((InterfaceC16011Fe) c15891Ep2.A02).A1m(C1G6.A03(data, this.A01)) : ((InterfaceC16011Fe) c15891Ep2.A02).A1m(data);
                return C1G6.A03(bArr);
            }

            {
                this.A00 = primitives;
            }
        };
    }

    @Override // X.InterfaceC15931Et
    public final Class A34() {
        return InterfaceC16011Fe.class;
    }

    @Override // X.InterfaceC15931Et
    public final Class A3U() {
        return InterfaceC16011Fe.class;
    }
}
