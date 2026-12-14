package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass078;
import kotlin.C03K;
import kotlin.C07p;
import kotlin.C08451tz;
import kotlin.C0Gk;
import kotlin.C0q8;
import kotlin.C0qC;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1tn;

/* loaded from: classes.dex */
public class EnumDeserializer extends StdScalarDeserializer<Enum<?>> {
    public static final long serialVersionUID = -5893263645879532318L;
    public final C08451tz<?> _resolver;

    public static class FactoryBasedDeserializer extends StdScalarDeserializer<Object> {
        public static final long serialVersionUID = -7775129435872564122L;
        public final Class<?> _enumClass;
        public final Method _factory;
        public final Class<?> _inputType;

        /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/078;Ljava/lang/Class<*>;)V */
        public FactoryBasedDeserializer(AnonymousClass078 anonymousClass078, Class cls, Class cls2) {
            super(Enum.class);
            this._enumClass = cls;
            this._factory = anonymousClass078.A00;
            this._inputType = cls2;
        }

        @Override // com.fasterxml.jackson.databind.JsonDeserializer
        public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
            Object valueOf;
            Class<?> cls = this._inputType;
            if (cls == null) {
                valueOf = c0qP.A0e();
            } else if (cls == Integer.class) {
                valueOf = Integer.valueOf(c0qP.A0H());
            } else {
                if (cls != Long.class) {
                    throw c0qG.A0C(this._enumClass);
                }
                valueOf = Long.valueOf(c0qP.A0N());
            }
            try {
                return AnonymousClass001.A0P(valueOf, this._enumClass, this._factory);
            } catch (Exception e) {
                C1tn.A04(e);
                throw null;
            }
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0T() {
        return true;
    }

    public EnumDeserializer(C08451tz<?> c08451tz) {
        super(Enum.class);
        this._resolver = c08451tz;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/07p;Ljava/lang/Class<*>;LX/078;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    public static JsonDeserializer A00(C07p c07p, AnonymousClass078 anonymousClass078, Class cls) {
        Class cls2;
        Class A0c = anonymousClass078.A0c();
        if (A0c == String.class) {
            cls2 = null;
        } else if (A0c == Integer.TYPE || A0c == Integer.class) {
            cls2 = Integer.class;
        } else {
            if (A0c != Long.TYPE && A0c != Long.class) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(") not suitable, must be java.lang.String or int/Integer/long/Long", AnonymousClass001.A0h(anonymousClass078, "Parameter #0 type for factory method (")));
            }
            cls2 = Long.class;
        }
        if (c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C1tn.A06(anonymousClass078.A00);
        }
        return new FactoryBasedDeserializer(anonymousClass078, cls, cls2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.Enum, java.lang.Enum<?>] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.Enum, java.lang.Enum<?>] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final Enum<?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        String str;
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_STRING || A0T == C19p.FIELD_NAME) {
            String A0e = c0qP.A0e();
            ?? A06 = this._resolver.A06(A0e);
            if (A06 != 0) {
                return A06;
            }
            if (c0qG.A0P(C0qF.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) && (A0e.length() == 0 || A0e.trim().length() == 0)) {
                return null;
            }
            if (c0qG.A0P(C0qF.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                return A06;
            }
            throw c0qG.A0F(this._resolver.A04(), A0e, "value not one of declared Enum instance names");
        }
        if (A0T != C19p.VALUE_NUMBER_INT) {
            throw c0qG.A0C(this._resolver.A04());
        }
        if (c0qG.A0P(C0qF.FAIL_ON_NUMBERS_FOR_ENUMS)) {
            throw C0qC.A01(c0qG, "Not allowed to deserialize Enum value out of JSON number (disable DeserializationConfig.DeserializationFeature.FAIL_ON_NUMBERS_FOR_ENUMS to allow)");
        }
        int A0I = c0qP.A0I();
        C08451tz<?> c08451tz = this._resolver;
        ?? A05 = c08451tz.A05(A0I);
        if (A05 != 0 || c0qG.A0P(C0qF.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
            return A05;
        }
        Class<?> A04 = c08451tz.A04();
        String A09 = C03K.A09("index value outside legal index range [0..", "]", c08451tz.A03());
        C0qP c0qP2 = c0qG.A00;
        String name = A04.getName();
        try {
            str = C0qG.A03(c0qP2.A0e());
        } catch (Exception unused) {
            str = "[N/A]";
        }
        throw new C0Gk(c0qP2.A0R(), A04, null, C03K.A0G("Can not construct instance of ", name, " from number value (", str, "): ", A09));
    }
}
