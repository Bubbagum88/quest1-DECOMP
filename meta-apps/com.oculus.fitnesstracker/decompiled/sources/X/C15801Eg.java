package X;

import java.nio.charset.Charset;

/* renamed from: X.1Eg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15801Eg {
    public static final Charset A00 = Charset.forName("UTF-8");

    public static C1F9 A00(C1F8 keyset) {
        C1E2 A02 = C1E1.A02(C1F9.DEFAULT_INSTANCE);
        ((C1F9) C1E2.A00(A02)).primaryKeyId_ = keyset.primaryKeyId_;
        for (C1F4 c1f4 : keyset.key_) {
            C1E2 A022 = C1E1.A02(C1F5.DEFAULT_INSTANCE);
            C1F6 c1f6 = c1f4.keyData_;
            if (c1f6 == null) {
                c1f6 = C1F6.DEFAULT_INSTANCE;
            }
            ((C1F5) C1E2.A00(A022)).typeUrl_ = c1f6.typeUrl_;
            EnumC15861Em forNumber = EnumC15861Em.forNumber(c1f4.status_);
            if (forNumber == null) {
                forNumber = EnumC15861Em.UNRECOGNIZED;
            }
            ((C1F5) C1E2.A00(A022)).status_ = forNumber.getNumber();
            EnumC15851El forNumber2 = EnumC15851El.forNumber(c1f4.outputPrefixType_);
            if (forNumber2 == null) {
                forNumber2 = EnumC15851El.UNRECOGNIZED;
            }
            ((C1F5) C1E2.A00(A022)).outputPrefixType_ = forNumber2.getNumber();
            ((C1F5) C1E2.A00(A022)).keyId_ = c1f4.keyId_;
            C1E1 A03 = A022.A03();
            C1F9 c1f9 = (C1F9) C1E2.A00(A02);
            InterfaceC13090yg interfaceC13090yg = c1f9.keyInfo_;
            if (!((C1AZ) interfaceC13090yg).A00) {
                int size = interfaceC13090yg.size();
                int i = size << 1;
                if (size == 0) {
                    i = 10;
                }
                interfaceC13090yg = interfaceC13090yg.A53(i);
                c1f9.keyInfo_ = interfaceC13090yg;
            }
            interfaceC13090yg.add(A03);
        }
        return (C1F9) A02.A03();
    }
}
