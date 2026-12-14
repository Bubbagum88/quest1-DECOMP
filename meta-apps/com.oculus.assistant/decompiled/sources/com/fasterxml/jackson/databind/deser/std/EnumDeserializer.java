package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass002;
import X.AnonymousClass135;
import X.C0S9;
import X.C131612a;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19e;
import X.C1AC;
import X.C1D9;
import X.C1Dc;
import java.lang.reflect.Method;

/* loaded from: classes2.dex */
public class EnumDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C1D9 _resolver;

    public class FactoryBasedDeserializer extends StdScalarDeserializer {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class _enumClass;
        public final Method _factory;
        public final Class _inputType;

        public FactoryBasedDeserializer(C1AC c1ac, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = c1ac.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0P(C16n c16n, C19e c19e) {
            Object valueOf;
            Class cls = this._inputType;
            if (cls == null) {
                valueOf = c16n.A0a();
            } else if (cls == Integer.class) {
                valueOf = Integer.valueOf(c16n.A0K());
            } else {
                if (cls != Long.class) {
                    throw c19e.A0C(this._enumClass);
                }
                valueOf = Long.valueOf(c16n.A0N());
            }
            try {
                return C0S9.A0X(valueOf, this._enumClass, this._factory);
            } catch (Exception e) {
                C131612a.A04(e);
                throw null;
            }
        }
    }

    public EnumDeserializer(C1D9 c1d9) {
        super(Enum.class);
        this._resolver = c1d9;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Enum A0P(C16n c16n, C19e c19e) {
        Enum r1;
        String str;
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_STRING || A0R == C16t.FIELD_NAME) {
            String A0a = c16n.A0a();
            Enum r12 = (Enum) this._resolver._enumsById.get(A0a);
            if (r12 != null) {
                return r12;
            }
            if (c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && (A0a.length() == 0 || A0a.trim().length() == 0)) {
                return null;
            }
            if (c19e.A0M(C18z.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return r12;
            }
            throw c19e.A0F(this._resolver._enumClass, A0a, "value not one of declared Enum instance names");
        }
        if (A0R != C16t.VALUE_NUMBER_INT) {
            throw c19e.A0C(this._resolver._enumClass);
        }
        if (c19e.A0M(C18z.FAIL_ON_NUMBERS_FOR_ENUMS)) {
            throw AnonymousClass135.A00(c19e, "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)");
        }
        int A0H = c16n.A0H();
        C1D9 c1d9 = this._resolver;
        if (A0H >= 0) {
            Enum[] enumArr = c1d9._enums;
            if (A0H < enumArr.length) {
                r1 = enumArr[A0H];
                if (r1 != null && !c19e.A0M(C18z.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    Class cls = c1d9._enumClass;
                    String A05 = AnonymousClass002.A05("index value outside legal index range [0..", "]", c1d9._enums.length - 1);
                    C16n c16n2 = c19e.A00;
                    String name = cls.getName();
                    try {
                        str = C19e.A02(c16n2.A0a());
                    } catch (Exception unused) {
                        str = "[N/A]";
                    }
                    throw new C1Dc(c16n2.A0Q(), cls, null, AnonymousClass002.A0A("Can not construct instance of ", name, " from number value (", str, "): ", A05));
                }
            }
        }
        r1 = null;
        return r1 != null ? r1 : r1;
    }
}
