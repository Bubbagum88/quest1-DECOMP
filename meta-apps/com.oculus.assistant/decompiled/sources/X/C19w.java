package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.fasterxml.jackson.annotation.JacksonInject;
import com.fasterxml.jackson.annotation.JsonAutoDetect;
import com.fasterxml.jackson.annotation.JsonBackReference;
import com.fasterxml.jackson.annotation.JsonCreator;
import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.JsonIdentityInfo;
import com.fasterxml.jackson.annotation.JsonIdentityReference;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonIgnoreProperties;
import com.fasterxml.jackson.annotation.JsonInclude;
import com.fasterxml.jackson.annotation.JsonManagedReference;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.annotation.JsonSetter;
import com.fasterxml.jackson.annotation.JsonSubTypes;
import com.fasterxml.jackson.annotation.JsonView;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.19w, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19w implements AnonymousClass180, Serializable {
    public final InterfaceC138117x A0A(C19o c19o, InterfaceC138117x interfaceC138117x) {
        if (!(this instanceof C13961As)) {
            return interfaceC138117x;
        }
        JsonAutoDetect jsonAutoDetect = (JsonAutoDetect) c19o.A0G(JsonAutoDetect.class);
        if (jsonAutoDetect == null) {
            return interfaceC138117x;
        }
        C1B2 c1b2 = (C1B2) interfaceC138117x;
        EnumC131712b enumC131712b = jsonAutoDetect.getterVisibility();
        if (enumC131712b == EnumC131712b.DEFAULT) {
            enumC131712b = C1B2.A00._getterMinLevel;
        }
        if (c1b2._getterMinLevel != enumC131712b) {
            c1b2 = new C1B2(enumC131712b, c1b2._isGetterMinLevel, c1b2._setterMinLevel, c1b2._creatorMinLevel, c1b2._fieldMinLevel);
        }
        EnumC131712b isGetterVisibility = jsonAutoDetect.isGetterVisibility();
        if (isGetterVisibility == EnumC131712b.DEFAULT) {
            isGetterVisibility = C1B2.A00._isGetterMinLevel;
        }
        if (c1b2._isGetterMinLevel != isGetterVisibility) {
            c1b2 = new C1B2(c1b2._getterMinLevel, isGetterVisibility, c1b2._setterMinLevel, c1b2._creatorMinLevel, c1b2._fieldMinLevel);
        }
        EnumC131712b enumC131712b2 = jsonAutoDetect.setterVisibility();
        if (enumC131712b2 == EnumC131712b.DEFAULT) {
            enumC131712b2 = C1B2.A00._setterMinLevel;
        }
        if (c1b2._setterMinLevel != enumC131712b2) {
            c1b2 = new C1B2(c1b2._getterMinLevel, c1b2._isGetterMinLevel, enumC131712b2, c1b2._creatorMinLevel, c1b2._fieldMinLevel);
        }
        EnumC131712b creatorVisibility = jsonAutoDetect.creatorVisibility();
        if (creatorVisibility == EnumC131712b.DEFAULT) {
            creatorVisibility = C1B2.A00._creatorMinLevel;
        }
        if (c1b2._creatorMinLevel != creatorVisibility) {
            c1b2 = new C1B2(c1b2._getterMinLevel, c1b2._isGetterMinLevel, c1b2._setterMinLevel, creatorVisibility, c1b2._fieldMinLevel);
        }
        EnumC131712b fieldVisibility = jsonAutoDetect.fieldVisibility();
        if (fieldVisibility == EnumC131712b.DEFAULT) {
            fieldVisibility = C1B2.A00._fieldMinLevel;
        }
        return c1b2._fieldMinLevel != fieldVisibility ? new C1B2(c1b2._getterMinLevel, c1b2._isGetterMinLevel, c1b2._setterMinLevel, c1b2._creatorMinLevel, fieldVisibility) : c1b2;
    }

    public static JsonDeserialize A00(C1Bt c1Bt) {
        return (JsonDeserialize) c1Bt.A0G(JsonDeserialize.class);
    }

    public static JsonSerialize A01(C1Bt c1Bt) {
        return (JsonSerialize) c1Bt.A0G(JsonSerialize.class);
    }

    private final C18L A04(C1CX c1cx) {
        if (this instanceof C13961As) {
            return A04(c1cx);
        }
        return null;
    }

    private final String A0G(C1AP c1ap) {
        if (!(this instanceof C13961As)) {
            return null;
        }
        JsonProperty jsonProperty = (JsonProperty) c1ap.A0G(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c1ap.A0G(JsonDeserialize.class) == null && c1ap.A0G(JsonView.class) == null && c1ap.A0G(JsonBackReference.class) == null && c1ap.A0G(JsonManagedReference.class) == null) {
            return null;
        }
        return OacrConstants.AUTO_SPEECH_DOMAIN;
    }

    private final String A0H(C1AC c1ac) {
        if (!(this instanceof C13961As)) {
            return null;
        }
        JsonSetter jsonSetter = (JsonSetter) c1ac.A0G(JsonSetter.class);
        if (jsonSetter != null) {
            return jsonSetter.value();
        }
        JsonProperty jsonProperty = (JsonProperty) c1ac.A0G(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c1ac.A0G(JsonDeserialize.class) == null && c1ac.A0G(JsonView.class) == null && c1ac.A0G(JsonBackReference.class) == null && c1ac.A0G(JsonManagedReference.class) == null) {
            return null;
        }
        return OacrConstants.AUTO_SPEECH_DOMAIN;
    }

    public final C18L A03(C1Bt c1Bt) {
        if (!(this instanceof C13961As)) {
            if (c1Bt instanceof C1CX) {
                return A04((C1CX) c1Bt);
            }
            return null;
        }
        JsonFormat jsonFormat = (JsonFormat) c1Bt.A0G(JsonFormat.class);
        if (jsonFormat == null) {
            return null;
        }
        return new C18L(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
    }

    public final EnumC14101Ck A05(EnumC14101Ck enumC14101Ck, C1Bt c1Bt) {
        if (!(this instanceof C13961As)) {
            return enumC14101Ck;
        }
        JsonInclude jsonInclude = (JsonInclude) c1Bt.A0G(JsonInclude.class);
        if (jsonInclude != null) {
            return jsonInclude.value();
        }
        if (A01(c1Bt) == null) {
            return enumC14101Ck;
        }
        switch (r0.include()) {
            case ALWAYS:
                return EnumC14101Ck.ALWAYS;
            case NON_NULL:
                return EnumC14101Ck.NON_NULL;
            case NON_DEFAULT:
                return EnumC14101Ck.NON_DEFAULT;
            case NON_EMPTY:
                return EnumC14101Ck.NON_EMPTY;
            default:
                return enumC14101Ck;
        }
    }

    public final C1E4 A06(C1CX c1cx) {
        String value;
        Integer num;
        if (!(this instanceof C13961As)) {
            return null;
        }
        JsonManagedReference jsonManagedReference = (JsonManagedReference) c1cx.A0G(JsonManagedReference.class);
        if (jsonManagedReference != null) {
            value = jsonManagedReference.value();
            num = AnonymousClass001.A00;
        } else {
            JsonBackReference jsonBackReference = (JsonBackReference) c1cx.A0G(JsonBackReference.class);
            if (jsonBackReference == null) {
                return null;
            }
            value = jsonBackReference.value();
            num = AnonymousClass001.A01;
        }
        return new C1E4(num, value);
    }

    public final C1CI A07(C1Bt c1Bt) {
        C1CI c1ci;
        String A0G;
        C13901Ae c13901Ae;
        JsonProperty jsonProperty;
        if (this instanceof C13961As) {
            c1ci = null;
            if (!(c1Bt instanceof C1AP)) {
                if (!(c1Bt instanceof C1AC)) {
                    if (!(c1Bt instanceof C13901Ae) || (c13901Ae = (C13901Ae) c1Bt) == null || (jsonProperty = (JsonProperty) c13901Ae.A0G(JsonProperty.class)) == null) {
                        return null;
                    }
                    A0G = jsonProperty.value();
                }
                A0G = A0H((C1AC) c1Bt);
            }
            A0G = A0G((C1AP) c1Bt);
        } else {
            c1ci = null;
            if (!(c1Bt instanceof C1AP)) {
                if (!(c1Bt instanceof C1AC)) {
                    return c1Bt instanceof C13901Ae ? null : null;
                }
                A0G = A0H((C1AC) c1Bt);
            }
            A0G = A0G((C1AP) c1Bt);
        }
        return A0G != null ? A0G.length() == 0 ? C1CI.A01 : new C1CI(A0G) : c1ci;
    }

    public final C1CH A08(C1Bt c1Bt) {
        JsonIdentityInfo jsonIdentityInfo;
        if (!(this instanceof C13961As) || (jsonIdentityInfo = (JsonIdentityInfo) c1Bt.A0G(JsonIdentityInfo.class)) == null || jsonIdentityInfo.generator() == C1ET.class) {
            return null;
        }
        return new C1CH(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
    }

    public final C1CH A09(C1Bt c1Bt, C1CH c1ch) {
        JsonIdentityReference jsonIdentityReference;
        boolean alwaysAsId;
        return (!(this instanceof C13961As) || (jsonIdentityReference = (JsonIdentityReference) c1Bt.A0G(JsonIdentityReference.class)) == null || c1ch.A03 == (alwaysAsId = jsonIdentityReference.alwaysAsId())) ? c1ch : new C1CH(c1ch.A01, c1ch.A00, c1ch.A02, alwaysAsId);
    }

    public final C18a A0B(C1AR c1ar, C1B8 c1b8, C1CX c1cx) {
        if (!(this instanceof C13961As)) {
            return null;
        }
        if (c1ar.A0G()) {
            return C13961As.A02(c1b8, c1cx);
        }
        throw AnonymousClass000.A09(AnonymousClass000.A0G(")", AnonymousClass000.A0M(c1ar, "Must call method with a container type (got ")));
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0024, code lost:
    
        if (r4.length() <= 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1ED A0C(X.C1CX r4) {
        /*
            r3 = this;
            boolean r0 = r3 instanceof X.C13961As
            if (r0 == 0) goto L4e
            java.lang.Class<com.fasterxml.jackson.annotation.JsonUnwrapped> r0 = com.fasterxml.jackson.annotation.JsonUnwrapped.class
            java.lang.annotation.Annotation r1 = r4.A0G(r0)
            com.fasterxml.jackson.annotation.JsonUnwrapped r1 = (com.fasterxml.jackson.annotation.JsonUnwrapped) r1
            if (r1 == 0) goto L4e
            boolean r0 = r1.enabled()
            if (r0 == 0) goto L4e
            java.lang.String r4 = r1.prefix()
            java.lang.String r3 = r1.suffix()
            r2 = 1
            if (r4 == 0) goto L26
            int r0 = r4.length()
            r1 = 1
            if (r0 > 0) goto L27
        L26:
            r1 = 0
        L27:
            if (r3 == 0) goto L39
            int r0 = r3.length()
            if (r0 <= 0) goto L39
        L2f:
            if (r1 == 0) goto L42
            if (r2 == 0) goto L3b
            X.1DG r1 = new X.1DG
            r1.<init>()
            return r1
        L39:
            r2 = 0
            goto L2f
        L3b:
            r0 = 0
            com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000_1 r1 = new com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000_1
            r1.<init>(r4, r0)
            return r1
        L42:
            if (r2 == 0) goto L4b
            r0 = 1
            com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000_1 r1 = new com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000_1
            r1.<init>(r3, r0)
            return r1
        L4b:
            X.1ED r1 = X.C1ED.A00
            return r1
        L4e:
            r1 = 0
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19w.A0C(X.1CX):X.1ED");
    }

    public final Boolean A0D(C1CX c1cx) {
        JsonProperty jsonProperty;
        if (!(this instanceof C13961As) || (jsonProperty = (JsonProperty) c1cx.A0G(JsonProperty.class)) == null) {
            return null;
        }
        return Boolean.valueOf(jsonProperty.required());
    }

    public final Object A0E(C1Bt c1Bt) {
        JsonSerialize A01;
        Class contentUsing;
        if (!(this instanceof C13961As) || (A01 = A01(c1Bt)) == null || (contentUsing = A01.contentUsing()) == JsonSerializer.None.class) {
            return null;
        }
        return contentUsing;
    }

    public final Object A0F(C1CX c1cx) {
        JacksonInject jacksonInject;
        Class A0E;
        if (!(this instanceof C13961As) || (jacksonInject = (JacksonInject) c1cx.A0G(JacksonInject.class)) == null) {
            return null;
        }
        String value = jacksonInject.value();
        if (value.length() != 0) {
            return value;
        }
        if (c1cx instanceof C1AC) {
            C1AC c1ac = (C1AC) c1cx;
            if (c1ac.A0R() != 0) {
                A0E = c1ac.A0S();
                return A0E.getName();
            }
        }
        A0E = c1cx.A0E();
        return A0E.getName();
    }

    public final List A0I(C1Bt c1Bt) {
        JsonSubTypes jsonSubTypes;
        if (!(this instanceof C13961As) || (jsonSubTypes = (JsonSubTypes) c1Bt.A0G(JsonSubTypes.class)) == null) {
            return null;
        }
        JsonSubTypes.Type[] value = jsonSubTypes.value();
        ArrayList A0S = AnonymousClass000.A0S(value.length);
        for (JsonSubTypes.Type type : value) {
            A0S.add(new C1C3(type.value(), type.name()));
        }
        return A0S;
    }

    public final boolean A0J(C1Bt c1Bt) {
        if (this instanceof C13961As) {
            return AnonymousClass000.A0l(c1Bt.A0G(JsonCreator.class));
        }
        return false;
    }

    public final boolean A0K(C1CX c1cx) {
        JsonIgnore jsonIgnore;
        return (this instanceof C13961As) && (jsonIgnore = (JsonIgnore) c1cx.A0G(JsonIgnore.class)) != null && jsonIgnore.value();
    }

    public final String[] A0L(C1Bt c1Bt) {
        JsonIgnoreProperties jsonIgnoreProperties;
        if (!(this instanceof C13961As) || (jsonIgnoreProperties = (JsonIgnoreProperties) c1Bt.A0G(JsonIgnoreProperties.class)) == null) {
            return null;
        }
        return jsonIgnoreProperties.value();
    }
}
