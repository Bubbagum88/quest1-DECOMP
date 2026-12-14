package kotlin;

import com.fasterxml.jackson.annotation.JacksonAnnotationsInside;
import com.fasterxml.jackson.annotation.JacksonInject;
import com.fasterxml.jackson.annotation.JsonAnyGetter;
import com.fasterxml.jackson.annotation.JsonAnySetter;
import com.fasterxml.jackson.annotation.JsonAutoDetect;
import com.fasterxml.jackson.annotation.JsonBackReference;
import com.fasterxml.jackson.annotation.JsonCreator;
import com.fasterxml.jackson.annotation.JsonFilter;
import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.JsonGetter;
import com.fasterxml.jackson.annotation.JsonIdentityInfo;
import com.fasterxml.jackson.annotation.JsonIdentityReference;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonIgnoreProperties;
import com.fasterxml.jackson.annotation.JsonIgnoreType;
import com.fasterxml.jackson.annotation.JsonInclude;
import com.fasterxml.jackson.annotation.JsonManagedReference;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.annotation.JsonPropertyOrder;
import com.fasterxml.jackson.annotation.JsonRawValue;
import com.fasterxml.jackson.annotation.JsonRootName;
import com.fasterxml.jackson.annotation.JsonSetter;
import com.fasterxml.jackson.annotation.JsonSubTypes;
import com.fasterxml.jackson.annotation.JsonTypeId;
import com.fasterxml.jackson.annotation.JsonTypeName;
import com.fasterxml.jackson.annotation.JsonUnwrapped;
import com.fasterxml.jackson.annotation.JsonValue;
import com.fasterxml.jackson.annotation.JsonView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonNaming;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.annotation.JsonValueInstantiator;
import com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder;
import com.fasterxml.jackson.databind.ser.std.RawSerializer;
import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Gd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01610Gd extends C0qI implements Serializable {
    public static final long serialVersionUID = 1;

    public static C07111Ao A00(String str) {
        if (str != null) {
            return str.length() == 0 ? C07111Ao.A01 : new C07111Ao(str);
        }
        return null;
    }

    public static JsonDeserialize A01(AbstractC07231Br abstractC07231Br) {
        return (JsonDeserialize) abstractC07231Br.A0H(JsonDeserialize.class);
    }

    public static JsonSerialize A02(AbstractC07231Br abstractC07231Br) {
        return (JsonSerialize) abstractC07231Br.A0H(JsonSerialize.class);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0056  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final kotlin.C1ue A03(kotlin.C0q1 r6, kotlin.AbstractC07231Br r7) {
        /*
            r5 = this;
            java.lang.Class<com.fasterxml.jackson.annotation.JsonTypeInfo> r0 = com.fasterxml.jackson.annotation.JsonTypeInfo.class
            java.lang.annotation.Annotation r3 = r7.A0H(r0)
            com.fasterxml.jackson.annotation.JsonTypeInfo r3 = (com.fasterxml.jackson.annotation.JsonTypeInfo) r3
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JsonTypeResolver> r0 = com.fasterxml.jackson.databind.annotation.JsonTypeResolver.class
            java.lang.annotation.Annotation r0 = r7.A0H(r0)
            com.fasterxml.jackson.databind.annotation.JsonTypeResolver r0 = (com.fasterxml.jackson.databind.annotation.JsonTypeResolver) r0
            r4 = 0
            if (r0 == 0) goto L61
            if (r3 == 0) goto L75
            java.lang.Class r0 = r0.value()
            X.1ue r2 = r6.A09(r0)
        L1d:
            java.lang.Class<com.fasterxml.jackson.databind.annotation.JsonTypeIdResolver> r0 = com.fasterxml.jackson.databind.annotation.JsonTypeIdResolver.class
            java.lang.annotation.Annotation r0 = r7.A0H(r0)
            com.fasterxml.jackson.databind.annotation.JsonTypeIdResolver r0 = (com.fasterxml.jackson.databind.annotation.JsonTypeIdResolver) r0
            if (r0 == 0) goto L2f
            java.lang.Class r0 = r0.value()
            X.1vI r4 = r6.A07(r0)
        L2f:
            X.19S r0 = r3.use()
            r2.A4x(r0, r4)
            X.19R r1 = r3.include()
            X.19R r0 = kotlin.C19R.EXTERNAL_PROPERTY
            if (r1 != r0) goto L44
            boolean r0 = r7 instanceof kotlin.C0pl
            if (r0 == 0) goto L44
            X.19R r1 = kotlin.C19R.PROPERTY
        L44:
            r2.A4w(r1)
            java.lang.String r0 = r3.property()
            r2.A9h(r0)
            java.lang.Class r1 = r3.defaultImpl()
            java.lang.Class<X.19T> r0 = kotlin.C19T.class
            if (r1 == r0) goto L59
            r2.A2F(r1)
        L59:
            boolean r0 = r3.visible()
            r2.A9g(r0)
            return r2
        L61:
            if (r3 == 0) goto L75
            X.19S r1 = r3.use()
            X.19S r0 = kotlin.C19S.NONE
            if (r1 != r0) goto L70
            com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder r2 = A04()
            return r2
        L70:
            com.fasterxml.jackson.databind.jsontype.impl.StdTypeResolverBuilder r2 = A05()
            goto L1d
        L75:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01610Gd.A03(X.0q1, X.1Br):X.1ue");
    }

    public static final StdTypeResolverBuilder A05() {
        return new StdTypeResolverBuilder();
    }

    @Override // kotlin.C0qI
    public final AnonymousClass198 A06(AbstractC07231Br abstractC07231Br) {
        JsonFormat jsonFormat = (JsonFormat) abstractC07231Br.A0H(JsonFormat.class);
        if (jsonFormat == null) {
            return null;
        }
        return new AnonymousClass198(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
    }

    @Override // kotlin.C0qI
    public final C19G A08(C19G c19g, AbstractC07231Br abstractC07231Br) {
        JsonInclude jsonInclude = (JsonInclude) abstractC07231Br.A0H(JsonInclude.class);
        if (jsonInclude != null) {
            return jsonInclude.value();
        }
        if (A02(abstractC07231Br) == null) {
            return c19g;
        }
        switch (r0.include()) {
            case ALWAYS:
                return C19G.ALWAYS;
            case NON_NULL:
                return C19G.NON_NULL;
            case NON_DEFAULT:
                return C19G.NON_DEFAULT;
            case NON_EMPTY:
                return C19G.NON_EMPTY;
            default:
                return c19g;
        }
    }

    @Override // kotlin.C0qI
    public final C07071Aa A09(C0pk c0pk) {
        String value;
        Integer num;
        JsonManagedReference jsonManagedReference = (JsonManagedReference) c0pk.A0H(JsonManagedReference.class);
        if (jsonManagedReference != null) {
            value = jsonManagedReference.value();
            num = AnonymousClass004.A00;
        } else {
            JsonBackReference jsonBackReference = (JsonBackReference) c0pk.A0H(JsonBackReference.class);
            if (jsonBackReference == null) {
                return null;
            }
            value = jsonBackReference.value();
            num = AnonymousClass004.A01;
        }
        return new C07071Aa(num, value);
    }

    @Override // kotlin.C0qI
    public final C07111Ao A0A(AbstractC07231Br abstractC07231Br) {
        String A0q;
        if (abstractC07231Br instanceof C0Gg) {
            A0q = A0m((C0Gg) abstractC07231Br);
        } else if (abstractC07231Br instanceof AnonymousClass078) {
            A0q = A0o((AnonymousClass078) abstractC07231Br);
        } else {
            if (!(abstractC07231Br instanceof C0Gf)) {
                return null;
            }
            A0q = A0q((C0Gf) abstractC07231Br);
        }
        return A00(A0q);
    }

    @Override // kotlin.C0qI
    public final C07111Ao A0B(C0pl c0pl) {
        JsonRootName jsonRootName = (JsonRootName) c0pl.A0H(JsonRootName.class);
        if (jsonRootName == null) {
            return null;
        }
        return new C07111Ao(jsonRootName.value());
    }

    @Override // kotlin.C0qI
    public final C07131Au A0C(C0pl c0pl) {
        JsonPOJOBuilder jsonPOJOBuilder = (JsonPOJOBuilder) c0pl.A0H(JsonPOJOBuilder.class);
        if (jsonPOJOBuilder == null) {
            return null;
        }
        return new C07131Au(jsonPOJOBuilder);
    }

    @Override // kotlin.C0qI
    public final C1C2 A0E(AbstractC07231Br abstractC07231Br) {
        JsonIdentityInfo jsonIdentityInfo = (JsonIdentityInfo) abstractC07231Br.A0H(JsonIdentityInfo.class);
        if (jsonIdentityInfo == null || jsonIdentityInfo.generator() == C0qU.class) {
            return null;
        }
        return new C1C2(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
    }

    @Override // kotlin.C0qI
    public final C1C2 A0F(AbstractC07231Br abstractC07231Br, C1C2 c1c2) {
        boolean alwaysAsId;
        JsonIdentityReference jsonIdentityReference = (JsonIdentityReference) abstractC07231Br.A0H(JsonIdentityReference.class);
        return (jsonIdentityReference == null || c1c2.A03 == (alwaysAsId = jsonIdentityReference.alwaysAsId())) ? c1c2 : new C1C2(c1c2.A01, c1c2.A00, c1c2.A02, alwaysAsId);
    }

    /* JADX WARN: Type inference failed for: r3v1, types: [X.1C7, X.1C7<?>] */
    @Override // kotlin.C0qI
    public final C1C7<?> A0G(C0pl c0pl, C1C7<?> c1c7) {
        JsonAutoDetect jsonAutoDetect = (JsonAutoDetect) c0pl.A0H(JsonAutoDetect.class);
        return jsonAutoDetect != null ? c1c7.A9r(jsonAutoDetect) : c1c7;
    }

    @Override // kotlin.C0qI
    public final C59N A0K(C0pk c0pk) {
        JsonUnwrapped jsonUnwrapped = (JsonUnwrapped) c0pk.A0H(JsonUnwrapped.class);
        if (jsonUnwrapped == null || !jsonUnwrapped.enabled()) {
            return null;
        }
        return C59N.A00(jsonUnwrapped.prefix(), jsonUnwrapped.suffix());
    }

    @Override // kotlin.C0qI
    public final Boolean A0L(C0pl c0pl) {
        JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) c0pl.A0H(JsonIgnoreProperties.class);
        if (jsonIgnoreProperties == null) {
            return null;
        }
        return Boolean.valueOf(jsonIgnoreProperties.ignoreUnknown());
    }

    @Override // kotlin.C0qI
    public final Boolean A0M(C0pl c0pl) {
        JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0pl.A0H(JsonPropertyOrder.class);
        if (jsonPropertyOrder == null) {
            return null;
        }
        return Boolean.valueOf(jsonPropertyOrder.alphabetic());
    }

    @Override // kotlin.C0qI
    public final Boolean A0N(C0pl c0pl) {
        JsonIgnoreType jsonIgnoreType = (JsonIgnoreType) c0pl.A0H(JsonIgnoreType.class);
        if (jsonIgnoreType == null) {
            return null;
        }
        return Boolean.valueOf(jsonIgnoreType.value());
    }

    @Override // kotlin.C0qI
    public final Boolean A0O(C0pk c0pk) {
        JsonProperty jsonProperty = (JsonProperty) c0pk.A0H(JsonProperty.class);
        if (jsonProperty != null) {
            return Boolean.valueOf(jsonProperty.required());
        }
        return null;
    }

    @Override // kotlin.C0qI
    public final Boolean A0P(C0pk c0pk) {
        return Boolean.valueOf(AnonymousClass001.A1W(c0pk.A0H(JsonTypeId.class)));
    }

    @Override // kotlin.C0qI
    public final Object A0f(C0pl c0pl) {
        JsonFilter jsonFilter = (JsonFilter) c0pl.A0H(JsonFilter.class);
        if (jsonFilter == null) {
            return null;
        }
        String value = jsonFilter.value();
        if (value.length() > 0) {
            return value;
        }
        return null;
    }

    @Override // kotlin.C0qI
    public final Object A0g(C0pl c0pl) {
        JsonNaming jsonNaming = (JsonNaming) c0pl.A0H(JsonNaming.class);
        if (jsonNaming == null) {
            return null;
        }
        return jsonNaming.value();
    }

    @Override // kotlin.C0qI
    public final Object A0h(C0pl c0pl) {
        JsonValueInstantiator jsonValueInstantiator = (JsonValueInstantiator) c0pl.A0H(JsonValueInstantiator.class);
        if (jsonValueInstantiator == null) {
            return null;
        }
        return jsonValueInstantiator.value();
    }

    @Override // kotlin.C0qI
    public final Object A0j(C0pk c0pk) {
        Class A0F;
        JacksonInject jacksonInject = (JacksonInject) c0pk.A0H(JacksonInject.class);
        if (jacksonInject == null) {
            return null;
        }
        String value = jacksonInject.value();
        if (value.length() != 0) {
            return value;
        }
        if (c0pk instanceof AnonymousClass078) {
            AnonymousClass078 anonymousClass078 = (AnonymousClass078) c0pk;
            if (anonymousClass078.A0Z() != 0) {
                A0F = anonymousClass078.A0c();
                return A0F.getName();
            }
        }
        A0F = c0pk.A0F();
        return A0F.getName();
    }

    @Override // kotlin.C0qI
    public final String A0l(C0pl c0pl) {
        JsonTypeName jsonTypeName = (JsonTypeName) c0pl.A0H(JsonTypeName.class);
        if (jsonTypeName == null) {
            return null;
        }
        return jsonTypeName.value();
    }

    @Override // kotlin.C0qI
    public final String A0m(C0Gg c0Gg) {
        JsonProperty jsonProperty = (JsonProperty) c0Gg.A0H(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c0Gg.A0H(JsonDeserialize.class) == null && c0Gg.A0H(JsonView.class) == null && c0Gg.A0H(JsonBackReference.class) == null && c0Gg.A0H(JsonManagedReference.class) == null) {
            return null;
        }
        return "";
    }

    @Override // kotlin.C0qI
    public final String A0n(C0Gg c0Gg) {
        JsonProperty jsonProperty = (JsonProperty) c0Gg.A0H(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (c0Gg.A0H(JsonSerialize.class) == null && c0Gg.A0H(JsonView.class) == null) {
            return null;
        }
        return "";
    }

    @Override // kotlin.C0qI
    public final String A0o(AnonymousClass078 anonymousClass078) {
        JsonSetter jsonSetter = (JsonSetter) anonymousClass078.A0H(JsonSetter.class);
        if (jsonSetter != null) {
            return jsonSetter.value();
        }
        JsonProperty jsonProperty = (JsonProperty) anonymousClass078.A0H(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (anonymousClass078.A0H(JsonDeserialize.class) == null && anonymousClass078.A0H(JsonView.class) == null && anonymousClass078.A0H(JsonBackReference.class) == null && anonymousClass078.A0H(JsonManagedReference.class) == null) {
            return null;
        }
        return "";
    }

    @Override // kotlin.C0qI
    public final String A0p(AnonymousClass078 anonymousClass078) {
        JsonGetter jsonGetter = (JsonGetter) anonymousClass078.A0H(JsonGetter.class);
        if (jsonGetter != null) {
            return jsonGetter.value();
        }
        JsonProperty jsonProperty = (JsonProperty) anonymousClass078.A0H(JsonProperty.class);
        if (jsonProperty != null) {
            return jsonProperty.value();
        }
        if (anonymousClass078.A0H(JsonSerialize.class) == null && anonymousClass078.A0H(JsonView.class) == null) {
            return null;
        }
        return "";
    }

    @Override // kotlin.C0qI
    public final String A0q(C0Gf c0Gf) {
        JsonProperty jsonProperty;
        if (c0Gf == null || (jsonProperty = (JsonProperty) c0Gf.A0H(JsonProperty.class)) == null) {
            return null;
        }
        return jsonProperty.value();
    }

    @Override // kotlin.C0qI
    public final List<C1uM> A0r(AbstractC07231Br abstractC07231Br) {
        JsonSubTypes jsonSubTypes = (JsonSubTypes) abstractC07231Br.A0H(JsonSubTypes.class);
        if (jsonSubTypes == null) {
            return null;
        }
        JsonSubTypes.Type[] value = jsonSubTypes.value();
        ArrayList A0n = AnonymousClass001.A0n(value.length);
        for (JsonSubTypes.Type type : value) {
            A0n.add(new C1uM(type.value(), type.name()));
        }
        return A0n;
    }

    @Override // kotlin.C0qI
    public final boolean A0s(AbstractC07231Br abstractC07231Br) {
        return AnonymousClass001.A1W(abstractC07231Br.A0H(JsonCreator.class));
    }

    @Override // kotlin.C0qI
    public final boolean A0t(C0pk c0pk) {
        JsonIgnore jsonIgnore = (JsonIgnore) c0pk.A0H(JsonIgnore.class);
        return jsonIgnore != null && jsonIgnore.value();
    }

    @Override // kotlin.C0qI
    public final boolean A0u(AnonymousClass078 anonymousClass078) {
        return AnonymousClass001.A1W(anonymousClass078.A0H(JsonAnyGetter.class));
    }

    @Override // kotlin.C0qI
    public final boolean A0v(AnonymousClass078 anonymousClass078) {
        return AnonymousClass001.A1W(anonymousClass078.A0H(JsonAnySetter.class));
    }

    @Override // kotlin.C0qI
    public final boolean A0w(AnonymousClass078 anonymousClass078) {
        JsonValue jsonValue = (JsonValue) anonymousClass078.A0H(JsonValue.class);
        return jsonValue != null && jsonValue.value();
    }

    @Override // kotlin.C0qI
    public final Class<?>[] A0y(AbstractC07231Br abstractC07231Br) {
        JsonView jsonView = (JsonView) abstractC07231Br.A0H(JsonView.class);
        if (jsonView == null) {
            return null;
        }
        return jsonView.value();
    }

    @Override // kotlin.C0qI
    public final String[] A0z(AbstractC07231Br abstractC07231Br) {
        JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) abstractC07231Br.A0H(JsonIgnoreProperties.class);
        if (jsonIgnoreProperties == null) {
            return null;
        }
        return jsonIgnoreProperties.value();
    }

    @Override // kotlin.C0qI
    public final String[] A10(C0pl c0pl) {
        JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0pl.A0H(JsonPropertyOrder.class);
        if (jsonPropertyOrder == null) {
            return null;
        }
        return jsonPropertyOrder.value();
    }

    public static final StdTypeResolverBuilder A04() {
        return StdTypeResolverBuilder.A01();
    }

    @Override // kotlin.C0qI
    public final AnonymousClass198 A07(C0pk c0pk) {
        return A07(c0pk);
    }

    @Override // kotlin.C0qI
    public final EnumC07151Ax A0D(AbstractC07231Br abstractC07231Br) {
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null) {
            return null;
        }
        return A02.typing();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0pl;LX/0qE;)LX/1ue<*>; */
    @Override // kotlin.C0qI
    public final C1ue A0H(C0qE c0qE, C0q1 c0q1, C0pl c0pl) {
        return A03(c0q1, c0pl);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0pk;LX/0qE;)LX/1ue<*>; */
    @Override // kotlin.C0qI
    public final C1ue A0I(C0qE c0qE, C0q1 c0q1, C0pk c0pk) {
        if (c0qE.A0M()) {
            return A03(c0q1, c0pk);
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(")", AnonymousClass001.A0h(c0qE, "Must call method with a container type (got ")));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0pk;LX/0qE;)LX/1ue<*>; */
    @Override // kotlin.C0qI
    public final C1ue A0J(C0qE c0qE, C0q1 c0q1, C0pk c0pk) {
        if (c0qE.A0M()) {
            return null;
        }
        return A03(c0q1, c0pk);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Br;LX/0qE;)Ljava/lang/Class<*>; */
    @Override // kotlin.C0qI
    public final Class A0Q(C0qE c0qE, AbstractC07231Br abstractC07231Br) {
        Class<?> contentAs;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (contentAs = A01.contentAs()) == C1B2.class) {
            return null;
        }
        return contentAs;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Br;LX/0qE;)Ljava/lang/Class<*>; */
    @Override // kotlin.C0qI
    public final Class A0R(C0qE c0qE, AbstractC07231Br abstractC07231Br) {
        Class<?> keyAs;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (keyAs = A01.keyAs()) == C1B2.class) {
            return null;
        }
        return keyAs;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Br;LX/0qE;)Ljava/lang/Class<*>; */
    @Override // kotlin.C0qI
    public final Class A0S(C0qE c0qE, AbstractC07231Br abstractC07231Br) {
        Class<?> as;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (as = A01.as()) == C1B2.class) {
            return null;
        }
        return as;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Br;LX/0qE;)Ljava/lang/Class<*>; */
    @Override // kotlin.C0qI
    public final Class A0T(C0qE c0qE, AbstractC07231Br abstractC07231Br) {
        Class<?> contentAs;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (contentAs = A02.contentAs()) == C1B2.class) {
            return null;
        }
        return contentAs;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Br;LX/0qE;)Ljava/lang/Class<*>; */
    @Override // kotlin.C0qI
    public final Class A0U(C0qE c0qE, AbstractC07231Br abstractC07231Br) {
        Class<?> keyAs;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (keyAs = A02.keyAs()) == C1B2.class) {
            return null;
        }
        return keyAs;
    }

    @Override // kotlin.C0qI
    public final Class<?> A0V(AbstractC07231Br abstractC07231Br) {
        Class<?> as;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (as = A02.as()) == C1B2.class) {
            return null;
        }
        return as;
    }

    @Override // kotlin.C0qI
    public final Class<?> A0W(C0pl c0pl) {
        JsonDeserialize A01 = A01(c0pl);
        if (A01 == null || A01.builder() == C1B2.class) {
            return null;
        }
        return A01.builder();
    }

    @Override // kotlin.C0qI
    public final /* bridge */ /* synthetic */ Object A0X(AbstractC07231Br abstractC07231Br) {
        Class<? extends JsonDeserializer<?>> contentUsing;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (contentUsing = A01.contentUsing()) == JsonDeserializer.None.class) {
            return null;
        }
        return contentUsing;
    }

    @Override // kotlin.C0qI
    public final /* bridge */ /* synthetic */ Object A0Y(AbstractC07231Br abstractC07231Br) {
        Class<? extends JsonSerializer<?>> contentUsing;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (contentUsing = A02.contentUsing()) == JsonSerializer.None.class) {
            return null;
        }
        return contentUsing;
    }

    @Override // kotlin.C0qI
    public final Object A0Z(AbstractC07231Br abstractC07231Br) {
        Class<? extends C1yb<?, ?>> converter;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (converter = A01.converter()) == C1ya.class) {
            return null;
        }
        return converter;
    }

    @Override // kotlin.C0qI
    public final /* bridge */ /* synthetic */ Object A0a(AbstractC07231Br abstractC07231Br) {
        Class<? extends JsonDeserializer<?>> using;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (using = A01.using()) == JsonDeserializer.None.class) {
            return null;
        }
        return using;
    }

    @Override // kotlin.C0qI
    public final /* bridge */ /* synthetic */ Object A0b(AbstractC07231Br abstractC07231Br) {
        Class<? extends C1Ai> keyUsing;
        JsonDeserialize A01 = A01(abstractC07231Br);
        if (A01 == null || (keyUsing = A01.keyUsing()) == C0q9.class) {
            return null;
        }
        return keyUsing;
    }

    @Override // kotlin.C0qI
    public final /* bridge */ /* synthetic */ Object A0c(AbstractC07231Br abstractC07231Br) {
        Class<? extends JsonSerializer<?>> keyUsing;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (keyUsing = A02.keyUsing()) == JsonSerializer.None.class) {
            return null;
        }
        return keyUsing;
    }

    @Override // kotlin.C0qI
    public final Object A0d(AbstractC07231Br abstractC07231Br) {
        Class<? extends C1yb<?, ?>> converter;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 == null || (converter = A02.converter()) == C1ya.class) {
            return null;
        }
        return converter;
    }

    @Override // kotlin.C0qI
    public final Object A0e(AbstractC07231Br abstractC07231Br) {
        Class<? extends JsonSerializer<?>> using;
        JsonSerialize A02 = A02(abstractC07231Br);
        if (A02 != null && (using = A02.using()) != JsonSerializer.None.class) {
            return using;
        }
        JsonRawValue jsonRawValue = (JsonRawValue) abstractC07231Br.A0H(JsonRawValue.class);
        if (jsonRawValue == null || !jsonRawValue.value()) {
            return null;
        }
        return new RawSerializer(abstractC07231Br.A0F());
    }

    @Override // kotlin.C0qI
    public final Object A0i(C0pk c0pk) {
        Class<? extends C1yb<?, ?>> contentConverter;
        JsonDeserialize A01 = A01(c0pk);
        if (A01 == null || (contentConverter = A01.contentConverter()) == C1ya.class) {
            return null;
        }
        return contentConverter;
    }

    @Override // kotlin.C0qI
    public final Object A0k(C0pk c0pk) {
        Class<? extends C1yb<?, ?>> contentConverter;
        JsonSerialize A02 = A02(c0pk);
        if (A02 == null || (contentConverter = A02.contentConverter()) == C1ya.class) {
            return null;
        }
        return contentConverter;
    }

    @Override // kotlin.C0qI
    public final boolean A0x(Annotation annotation) {
        return AnonymousClass001.A1W(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class));
    }
}
