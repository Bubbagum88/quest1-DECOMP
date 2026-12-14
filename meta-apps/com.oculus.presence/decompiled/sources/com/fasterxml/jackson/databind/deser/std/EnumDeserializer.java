package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass002;
import X.C00170Hu;
import X.C02010zW;
import X.C02751He;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Fq;
import X.C1Fs;
import X.C1H2;
import X.EnumC01810wR;
import java.lang.reflect.Method;

/* loaded from: classes2.dex */
public final class EnumDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C1Fs _resolver;

    public final class FactoryBasedDeserializer extends StdScalarDeserializer {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class _enumClass;
        public final Method _factory;
        public final Class _inputType;

        public FactoryBasedDeserializer(C02751He c02751He, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = c02751He.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0O(C0eT c0eT, C0eK c0eK) {
            Object valueOf;
            Class cls = this._inputType;
            if (cls == null) {
                valueOf = c0eT.A0d();
            } else if (cls == Integer.class) {
                valueOf = Integer.valueOf(c0eT.A0C());
            } else {
                if (cls != Long.class) {
                    throw c0eK.A0B(this._enumClass);
                }
                valueOf = Long.valueOf(c0eT.A0D());
            }
            try {
                return AnonymousClass002.A0l(valueOf, this._enumClass, this._factory);
            } catch (Exception e) {
                C1H2.A02(e);
                throw null;
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0N() {
        return true;
    }

    public EnumDeserializer(C1Fs c1Fs) {
        super(Enum.class);
        this._resolver = c1Fs;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Enum A0O(C0eT c0eT, C0eK c0eK) {
        Enum r1;
        String str;
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_STRING || A0Z == C0va.FIELD_NAME) {
            String A0d = c0eT.A0d();
            Enum r12 = (Enum) this._resolver._enumsById.get(A0d);
            if (r12 != null) {
                return r12;
            }
            if (c0eK.A0O(EnumC01810wR.A01) && (A0d.length() == 0 || A0d.trim().length() == 0)) {
                return null;
            }
            if (c0eK.A0O(EnumC01810wR.A08)) {
                return r12;
            }
            throw c0eK.A0E(this._resolver._enumClass, A0d, "value not one of declared Enum instance names");
        }
        if (A0Z != C0va.VALUE_NUMBER_INT) {
            throw c0eK.A0B(this._resolver._enumClass);
        }
        if (c0eK.A0O(EnumC01810wR.A05)) {
            throw C02010zW.A04(c0eK, "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)");
        }
        int A0J = c0eT.A0J();
        C1Fs c1Fs = this._resolver;
        if (A0J >= 0) {
            Enum[] enumArr = c1Fs._enums;
            if (A0J < enumArr.length) {
                r1 = enumArr[A0J];
                if (r1 != null && !c0eK.A0O(EnumC01810wR.A08)) {
                    Class cls = c1Fs._enumClass;
                    String A09 = C00170Hu.A09("index value outside legal index range [0..", "]", c1Fs._enums.length - 1);
                    C0eT c0eT2 = c0eK.A00;
                    String name = cls.getName();
                    try {
                        str = C0eK.A02(c0eT2.A0d());
                    } catch (Exception unused) {
                        str = "[N/A]";
                    }
                    throw C1Fq.A02(c0eT2, cls, null, C00170Hu.A0F("Can not construct instance of ", name, " from number value (", str, "): ", A09));
                }
            }
        }
        r1 = null;
        return r1 != null ? r1 : r1;
    }
}
