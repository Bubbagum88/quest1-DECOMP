package X;

import java.nio.charset.Charset;

/* renamed from: X.2Wa, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Wa {
    public static final Charset A00 = Charset.forName("UTF-8");

    /* JADX WARN: Multi-variable type inference failed */
    public static C2VY A00(C2VX keyset) {
        C2VY c2vy = C2VY.DEFAULT_INSTANCE;
        Integer num = C1VU.A0W;
        C2V2 c2v2 = (C2V2) c2vy.A0B(num);
        int i = keyset.primaryKeyId_;
        c2v2.A03();
        ((C2VY) c2v2.A00).primaryKeyId_ = i;
        for (C2Wc c2Wc : keyset.key_) {
            C2V2 c2v22 = (C2V2) C2Wb.DEFAULT_INSTANCE.A0B(num);
            C48922Wi c48922Wi = c2Wc.keyData_;
            if (c48922Wi == null) {
                c48922Wi = C48922Wi.DEFAULT_INSTANCE;
            }
            String str = c48922Wi.typeUrl_;
            c2v22.A03();
            C2Wb c2Wb = (C2Wb) c2v22.A00;
            str.getClass();
            c2Wb.typeUrl_ = str;
            EnumC48942Wk enumC48942WkA0C = c2Wc.A0C();
            c2v22.A03();
            C2Wb c2Wb2 = (C2Wb) c2v22.A00;
            if (enumC48942WkA0C == EnumC48942Wk.UNRECOGNIZED) {
                throw new IllegalArgumentException("Can't get the number of an unknown enum value.");
            }
            c2Wb2.status_ = enumC48942WkA0C.value;
            EnumC48962Wm enumC48962WmA00 = EnumC48962Wm.A00(c2Wc.outputPrefixType_);
            if (enumC48962WmA00 == null) {
                enumC48962WmA00 = EnumC48962Wm.UNRECOGNIZED;
            }
            c2v22.A03();
            ((C2Wb) c2v22.A00).outputPrefixType_ = enumC48962WmA00.A01();
            int i2 = c2Wc.keyId_;
            c2v22.A03();
            ((C2Wb) c2v22.A00).keyId_ = i2;
            AbstractC48602Uo abstractC48602UoA01 = c2v22.A01();
            c2v2.A03();
            C2VY c2vy2 = (C2VY) c2v2.A00;
            abstractC48602UoA01.getClass();
            InterfaceC14030jw interfaceC14030jwACo = c2vy2.keyInfo_;
            if (!((AbstractC13990js) interfaceC14030jwACo).A00) {
                interfaceC14030jwACo = interfaceC14030jwACo.ACo(interfaceC14030jwACo.size() * 2);
                c2vy2.keyInfo_ = interfaceC14030jwACo;
            }
            interfaceC14030jwACo.add(abstractC48602UoA01);
        }
        return (C2VY) c2v2.A01();
    }
}
