package kotlin;

import java.nio.charset.Charset;

/* loaded from: classes.dex */
public final class AI {
    public static final Charset A00 = Charset.forName("UTF-8");

    public static C1U A00(C1Y c1y) {
        C4F A002 = AnonymousClass02.A00(C1U.DEFAULT_INSTANCE);
        ((C1U) C4F.A00(A002)).primaryKeyId_ = c1y.primaryKeyId_;
        for (C1Z c1z : c1y.key_) {
            C4F A003 = AnonymousClass02.A00(C1V.DEFAULT_INSTANCE);
            C1g c1g = c1z.keyData_;
            if (c1g == null) {
                c1g = C1g.DEFAULT_INSTANCE;
            }
            ((C1V) C4F.A00(A003)).typeUrl_ = c1g.typeUrl_;
            EnumC00898s forNumber = EnumC00898s.forNumber(c1z.status_);
            if (forNumber == null) {
                forNumber = EnumC00898s.UNRECOGNIZED;
            }
            ((C1V) C4F.A00(A003)).status_ = forNumber.getNumber();
            EnumC00848n forNumber2 = EnumC00848n.forNumber(c1z.outputPrefixType_);
            if (forNumber2 == null) {
                forNumber2 = EnumC00848n.UNRECOGNIZED;
            }
            ((C1V) C4F.A00(A003)).outputPrefixType_ = forNumber2.getNumber();
            ((C1V) C4F.A00(A003)).keyId_ = c1z.keyId_;
            C4E A03 = A003.A03();
            C1U c1u = (C1U) C4F.A00(A002);
            LD ld = c1u.keyInfo_;
            if (!((AbstractC00828l) ld).A00) {
                int size = ld.size();
                int i = size << 1;
                if (size == 0) {
                    i = 10;
                }
                ld = ld.A1T(i);
                c1u.keyInfo_ = ld;
            }
            ld.add(A03);
        }
        return (C1U) A002.A03();
    }
}
