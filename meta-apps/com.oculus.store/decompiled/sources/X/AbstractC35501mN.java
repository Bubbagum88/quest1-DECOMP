package X;

import java.io.IOException;
import java.security.GeneralSecurityException;

/* renamed from: X.1mN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35501mN {
    public static final Object A00 = new Object();

    public static void A00(InterfaceC30331d0 handle, C2Wd writer, C30041cX masterAead) throws GeneralSecurityException, IOException {
        try {
            if (handle == null) {
                if (!masterAead.A00.putString(masterAead.A01, AbstractC29861cE.A00(writer.A04().A0A())).commit()) {
                    throw AnonymousClass000.A0T("Failed to write to SharedPreferences");
                }
                return;
            }
            C2VX c2vxA04 = writer.A04();
            byte[] bArrA4P = handle.A4P(c2vxA04.A0A(), new byte[0]);
            C2V2 c2v2A07 = AbstractC48712Uz.A07(C2VN.DEFAULT_INSTANCE);
            C41611zA c41611zAA01 = AbstractC41601z9.A01(bArrA4P, 0, bArrA4P.length);
            c2v2A07.A03();
            ((C2VN) c2v2A07.A00).encryptedKeyset_ = c41611zAA01;
            C2VY c2vyA00 = C2Wa.A00(c2vxA04);
            c2v2A07.A03();
            C2VN c2vn = (C2VN) c2v2A07.A00;
            c2vyA00.getClass();
            c2vn.keysetInfo_ = c2vyA00;
            c2vn.bitField0_ |= 1;
            if (masterAead.A00.putString(masterAead.A01, AbstractC29861cE.A00(c2v2A07.A01().A0A())).commit()) {
            } else {
                throw AnonymousClass000.A0T("Failed to write to SharedPreferences");
            }
        } catch (IOException e) {
            throw new GeneralSecurityException(e);
        }
    }
}
