package com.fasterxml.jackson.databind.deser.std;

import X.C000200j;
import X.C05S;
import X.C09A;
import X.C0LC;
import X.C0LN;
import X.C0LO;
import X.C0MK;
import X.C0ZF;
import X.C0ZI;
import X.EnumC05110bw;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class EnumDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C0ZF _resolver;

    public final class FactoryBasedDeserializer extends StdScalarDeserializer {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class _enumClass;
        public final Method _factory;
        public final Class _inputType;

        public FactoryBasedDeserializer(C05S c05s, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = c05s.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0O(C0MK c0mk, C0LO c0lo) {
            Object valueOf;
            Class cls = this._inputType;
            if (cls == null) {
                valueOf = c0mk.A0c();
            } else if (cls == Integer.class) {
                valueOf = Integer.valueOf(c0mk.A0C());
            } else {
                if (cls != Long.class) {
                    throw c0lo.A0C(this._enumClass);
                }
                valueOf = Long.valueOf(c0mk.A0D());
            }
            try {
                return this._factory.invoke(this._enumClass, valueOf);
            } catch (Exception e) {
                C0ZI.A03(e);
                throw null;
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0S() {
        return true;
    }

    public EnumDeserializer(C0ZF c0zf) {
        super(Enum.class);
        this._resolver = c0zf;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Enum A0O(C0MK c0mk, C0LO c0lo) {
        Enum r1;
        String str;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_STRING || A0Y == EnumC05110bw.FIELD_NAME) {
            String A0c = c0mk.A0c();
            Enum r12 = (Enum) this._resolver._enumsById.get(A0c);
            if (r12 != null) {
                return r12;
            }
            if (c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && (A0c.length() == 0 || A0c.trim().length() == 0)) {
                return null;
            }
            if (c0lo.A0L(C0LN.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return r12;
            }
            throw c0lo.A0F(this._resolver._enumClass, A0c, "value not one of declared Enum instance names");
        }
        if (A0Y != EnumC05110bw.VALUE_NUMBER_INT) {
            throw c0lo.A0C(this._resolver._enumClass);
        }
        if (c0lo.A0L(C0LN.FAIL_ON_NUMBERS_FOR_ENUMS)) {
            throw C0LC.A01(c0lo, "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)");
        }
        int A0I = c0mk.A0I();
        C0ZF c0zf = this._resolver;
        if (A0I >= 0) {
            Enum[] enumArr = c0zf._enums;
            if (A0I < enumArr.length) {
                r1 = enumArr[A0I];
                if (r1 != null && !c0lo.A0L(C0LN.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    Class cls = c0zf._enumClass;
                    String A07 = C000200j.A07(c0zf._enums.length - 1, "index value outside legal index range [0..", "]");
                    C0MK c0mk2 = c0lo.A00;
                    String name = cls.getName();
                    try {
                        str = C0LO.A02(c0mk2.A0c());
                    } catch (Exception unused) {
                        str = "[N/A]";
                    }
                    throw new C09A(c0mk2.A0L(), cls, null, C000200j.A0L("Can not construct instance of ", name, " from number value (", str, "): ", A07));
                }
            }
        }
        r1 = null;
        return r1 != null ? r1 : r1;
    }
}
