package X;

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
import com.fasterxml.jackson.annotation.JsonValue;
import com.fasterxml.jackson.annotation.JsonView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonNaming;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.annotation.JsonValueInstantiator;
import com.fasterxml.jackson.databind.ser.std.RawSerializer;
import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0Kr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02280Kr extends AbstractC05100bv implements InterfaceC05050bq, Serializable {
    public static final C0LL A00 = C04J.A00(C0LB.class);
    public static final InterfaceC05090bu A01;
    public static final C0LR A02;
    public static final C04680b2 A03;
    public static final AbstractC04200aE A04;
    public static final InterfaceC04140a7 A05;
    public static final long serialVersionUID = 1;
    public C06R _deserializationConfig;
    public C0AJ _deserializationContext;
    public AbstractC04760bL _injectableValues;
    public final C0MO _jsonFactory;
    public final HashMap _mixInAnnotations;
    public final ConcurrentHashMap _rootDeserializers;
    public final C0Z5 _rootNames;
    public C06P _serializationConfig;
    public AbstractC03960Zk _serializerFactory;
    public AbstractC005408c _serializerProvider;
    public AbstractC04110a3 _subtypeResolver;
    public C0ZR _typeFactory;

    static {
        C0K5 c0k5 = C0K5.A00;
        A04 = c0k5;
        C0LR c0lr = new C0LR() { // from class: X.08x
            public static final long serialVersionUID = 1;

            @Override // X.C0LR
            public final InterfaceC04140a7 A0D(C0K9 c0k9, InterfaceC04140a7 interfaceC04140a7) {
                JsonAutoDetect jsonAutoDetect = (JsonAutoDetect) c0k9.A0H(JsonAutoDetect.class);
                if (jsonAutoDetect == null) {
                    return interfaceC04140a7;
                }
                C0JZ c0jz = (C0JZ) interfaceC04140a7;
                EnumC05280ce enumC05280ce = jsonAutoDetect.getterVisibility();
                if (enumC05280ce == EnumC05280ce.DEFAULT) {
                    enumC05280ce = C0JZ.A00._getterMinLevel;
                }
                if (c0jz._getterMinLevel != enumC05280ce) {
                    c0jz = new C0JZ(enumC05280ce, c0jz._isGetterMinLevel, c0jz._setterMinLevel, c0jz._creatorMinLevel, c0jz._fieldMinLevel);
                }
                EnumC05280ce isGetterVisibility = jsonAutoDetect.isGetterVisibility();
                if (isGetterVisibility == EnumC05280ce.DEFAULT) {
                    isGetterVisibility = C0JZ.A00._isGetterMinLevel;
                }
                if (c0jz._isGetterMinLevel != isGetterVisibility) {
                    c0jz = new C0JZ(c0jz._getterMinLevel, isGetterVisibility, c0jz._setterMinLevel, c0jz._creatorMinLevel, c0jz._fieldMinLevel);
                }
                EnumC05280ce enumC05280ce2 = jsonAutoDetect.setterVisibility();
                if (enumC05280ce2 == EnumC05280ce.DEFAULT) {
                    enumC05280ce2 = C0JZ.A00._setterMinLevel;
                }
                if (c0jz._setterMinLevel != enumC05280ce2) {
                    c0jz = new C0JZ(c0jz._getterMinLevel, c0jz._isGetterMinLevel, enumC05280ce2, c0jz._creatorMinLevel, c0jz._fieldMinLevel);
                }
                EnumC05280ce creatorVisibility = jsonAutoDetect.creatorVisibility();
                if (creatorVisibility == EnumC05280ce.DEFAULT) {
                    creatorVisibility = C0JZ.A00._creatorMinLevel;
                }
                if (c0jz._creatorMinLevel != creatorVisibility) {
                    c0jz = new C0JZ(c0jz._getterMinLevel, c0jz._isGetterMinLevel, c0jz._setterMinLevel, creatorVisibility, c0jz._fieldMinLevel);
                }
                EnumC05280ce fieldVisibility = jsonAutoDetect.fieldVisibility();
                if (fieldVisibility == EnumC05280ce.DEFAULT) {
                    fieldVisibility = C0JZ.A00._fieldMinLevel;
                }
                return c0jz._fieldMinLevel != fieldVisibility ? new C0JZ(c0jz._getterMinLevel, c0jz._isGetterMinLevel, c0jz._setterMinLevel, c0jz._creatorMinLevel, fieldVisibility) : c0jz;
            }

            public static JsonDeserialize A00(AbstractC04260aK abstractC04260aK) {
                return (JsonDeserialize) abstractC04260aK.A0H(JsonDeserialize.class);
            }

            public static JsonSerialize A01(AbstractC04260aK abstractC04260aK) {
                return (JsonSerialize) abstractC04260aK.A0H(JsonSerialize.class);
            }

            /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
                java.util.ConcurrentModificationException
                	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
                	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
                	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
                	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
                	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
                	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
                */
            private final X.InterfaceC04090Zz A02(
            /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
                java.util.ConcurrentModificationException
                	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1095)
                	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1049)
                	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
                	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
                	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
                */
            /*  JADX ERROR: Method generation error
                jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r6v0 ??
                	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:238)
                	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:223)
                	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:168)
                	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:401)
                	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
                	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
                	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:184)
                	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
                	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
                	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
                */

            @Override // X.C0LR
            public final C05260cY A03(AbstractC04260aK abstractC04260aK) {
                JsonFormat jsonFormat = (JsonFormat) abstractC04260aK.A0H(JsonFormat.class);
                if (jsonFormat == null) {
                    return null;
                }
                return new C05260cY(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
            }

            @Override // X.C0LR
            public final EnumC05250cQ A05(EnumC05250cQ enumC05250cQ, AbstractC04260aK abstractC04260aK) {
                JsonInclude jsonInclude = (JsonInclude) abstractC04260aK.A0H(JsonInclude.class);
                if (jsonInclude != null) {
                    return jsonInclude.value();
                }
                if (A01(abstractC04260aK) == null) {
                    return enumC05250cQ;
                }
                switch (r0.include()) {
                    case ALWAYS:
                        return EnumC05250cQ.ALWAYS;
                    case NON_NULL:
                        return EnumC05250cQ.NON_NULL;
                    case NON_DEFAULT:
                        return EnumC05250cQ.NON_DEFAULT;
                    case NON_EMPTY:
                        return EnumC05250cQ.NON_EMPTY;
                    default:
                        return enumC05250cQ;
                }
            }

            @Override // X.C0LR
            public final C04780bN A06(C0K8 c0k8) {
                String value;
                Integer num;
                JsonManagedReference jsonManagedReference = (JsonManagedReference) c0k8.A0H(JsonManagedReference.class);
                if (jsonManagedReference != null) {
                    value = jsonManagedReference.value();
                    num = AnonymousClass003.A00;
                } else {
                    JsonBackReference jsonBackReference = (JsonBackReference) c0k8.A0H(JsonBackReference.class);
                    if (jsonBackReference == null) {
                        return null;
                    }
                    value = jsonBackReference.value();
                    num = AnonymousClass003.A01;
                }
                return new C04780bN(value, num);
            }

            @Override // X.C0LR
            public final C04730bG A07(AbstractC04260aK abstractC04260aK) {
                String A0n;
                if (abstractC04260aK instanceof AnonymousClass090) {
                    A0n = A0j((AnonymousClass090) abstractC04260aK);
                } else if (abstractC04260aK instanceof C05S) {
                    A0n = A0l((C05S) abstractC04260aK);
                } else {
                    if (!(abstractC04260aK instanceof C007608z)) {
                        return null;
                    }
                    A0n = A0n((C007608z) abstractC04260aK);
                }
                if (A0n != null) {
                    return A0n.length() == 0 ? C04730bG.A01 : new C04730bG(A0n);
                }
                return null;
            }

            @Override // X.C0LR
            public final C04730bG A08(C0K9 c0k9) {
                JsonRootName jsonRootName = (JsonRootName) c0k9.A0H(JsonRootName.class);
                if (jsonRootName == null) {
                    return null;
                }
                return new C04730bG(jsonRootName.value());
            }

            @Override // X.C0LR
            public final C04720bB A09(C0K9 c0k9) {
                JsonPOJOBuilder jsonPOJOBuilder = (JsonPOJOBuilder) c0k9.A0H(JsonPOJOBuilder.class);
                if (jsonPOJOBuilder == null) {
                    return null;
                }
                return new C04720bB(jsonPOJOBuilder);
            }

            @Override // X.C0LR
            public final C04170aB A0B(AbstractC04260aK abstractC04260aK) {
                JsonIdentityInfo jsonIdentityInfo = (JsonIdentityInfo) abstractC04260aK.A0H(JsonIdentityInfo.class);
                if (jsonIdentityInfo == null || jsonIdentityInfo.generator() == C0MP.class) {
                    return null;
                }
                return new C04170aB(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
            }

            @Override // X.C0LR
            public final C04170aB A0C(AbstractC04260aK abstractC04260aK, C04170aB c04170aB) {
                boolean alwaysAsId;
                JsonIdentityReference jsonIdentityReference = (JsonIdentityReference) abstractC04260aK.A0H(JsonIdentityReference.class);
                return (jsonIdentityReference == null || c04170aB.A03 == (alwaysAsId = jsonIdentityReference.alwaysAsId())) ? c04170aB : new C04170aB(c04170aB.A01, c04170aB.A00, c04170aB.A02, alwaysAsId);
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x0020, code lost:
            
                if (r4.length() <= 0) goto L10;
             */
            @Override // X.C0LR
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C0ZB A0H(X.C0K8 r6) {
                /*
                    r5 = this;
                    java.lang.Class<com.fasterxml.jackson.annotation.JsonUnwrapped> r0 = com.fasterxml.jackson.annotation.JsonUnwrapped.class
                    java.lang.annotation.Annotation r1 = r6.A0H(r0)
                    com.fasterxml.jackson.annotation.JsonUnwrapped r1 = (com.fasterxml.jackson.annotation.JsonUnwrapped) r1
                    if (r1 == 0) goto L4a
                    boolean r0 = r1.enabled()
                    if (r0 == 0) goto L4a
                    java.lang.String r4 = r1.prefix()
                    java.lang.String r3 = r1.suffix()
                    r2 = 1
                    if (r4 == 0) goto L22
                    int r0 = r4.length()
                    r1 = 1
                    if (r0 > 0) goto L23
                L22:
                    r1 = 0
                L23:
                    if (r3 == 0) goto L35
                    int r0 = r3.length()
                    if (r0 <= 0) goto L35
                L2b:
                    if (r1 == 0) goto L3e
                    if (r2 == 0) goto L37
                    X.0J6 r1 = new X.0J6
                    r1.<init>()
                    return r1
                L35:
                    r2 = 0
                    goto L2b
                L37:
                    r0 = 0
                    com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000 r1 = new com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000
                    r1.<init>(r4, r0)
                    return r1
                L3e:
                    if (r2 == 0) goto L47
                    r0 = 1
                    com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000 r1 = new com.fasterxml.jackson.databind.util.IDxNTransformerShape0S1000000
                    r1.<init>(r3, r0)
                    return r1
                L47:
                    X.0ZB r1 = X.C0ZB.A00
                    return r1
                L4a:
                    r1 = 0
                    return r1
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C007408x.A0H(X.0K8):X.0ZB");
            }

            @Override // X.C0LR
            public final Boolean A0I(C0K9 c0k9) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) c0k9.A0H(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreProperties.ignoreUnknown());
            }

            @Override // X.C0LR
            public final Boolean A0J(C0K9 c0k9) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0k9.A0H(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return Boolean.valueOf(jsonPropertyOrder.alphabetic());
            }

            @Override // X.C0LR
            public final Boolean A0K(C0K9 c0k9) {
                JsonIgnoreType jsonIgnoreType = (JsonIgnoreType) c0k9.A0H(JsonIgnoreType.class);
                if (jsonIgnoreType == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreType.value());
            }

            @Override // X.C0LR
            public final Boolean A0L(C0K8 c0k8) {
                JsonProperty jsonProperty = (JsonProperty) c0k8.A0H(JsonProperty.class);
                if (jsonProperty != null) {
                    return Boolean.valueOf(jsonProperty.required());
                }
                return null;
            }

            @Override // X.C0LR
            public final Boolean A0M(C0K8 c0k8) {
                return Boolean.valueOf(AnonymousClass000.A1T(c0k8.A0H(JsonTypeId.class)));
            }

            @Override // X.C0LR
            public final Object A0c(C0K9 c0k9) {
                JsonFilter jsonFilter = (JsonFilter) c0k9.A0H(JsonFilter.class);
                if (jsonFilter == null) {
                    return null;
                }
                String value = jsonFilter.value();
                if (value.length() > 0) {
                    return value;
                }
                return null;
            }

            @Override // X.C0LR
            public final Object A0d(C0K9 c0k9) {
                JsonNaming jsonNaming = (JsonNaming) c0k9.A0H(JsonNaming.class);
                if (jsonNaming == null) {
                    return null;
                }
                return jsonNaming.value();
            }

            @Override // X.C0LR
            public final Object A0e(C0K9 c0k9) {
                JsonValueInstantiator jsonValueInstantiator = (JsonValueInstantiator) c0k9.A0H(JsonValueInstantiator.class);
                if (jsonValueInstantiator == null) {
                    return null;
                }
                return jsonValueInstantiator.value();
            }

            @Override // X.C0LR
            public final Object A0g(C0K8 c0k8) {
                Class A0F;
                JacksonInject jacksonInject = (JacksonInject) c0k8.A0H(JacksonInject.class);
                if (jacksonInject == null) {
                    return null;
                }
                String value = jacksonInject.value();
                if (value.length() != 0) {
                    return value;
                }
                if (c0k8 instanceof C05S) {
                    C05S c05s = (C05S) c0k8;
                    if (c05s.A0U() != 0) {
                        A0F = c05s.A0V();
                        return A0F.getName();
                    }
                }
                A0F = c0k8.A0F();
                return A0F.getName();
            }

            @Override // X.C0LR
            public final String A0i(C0K9 c0k9) {
                JsonTypeName jsonTypeName = (JsonTypeName) c0k9.A0H(JsonTypeName.class);
                if (jsonTypeName == null) {
                    return null;
                }
                return jsonTypeName.value();
            }

            @Override // X.C0LR
            public final String A0j(AnonymousClass090 anonymousClass090) {
                JsonProperty jsonProperty = (JsonProperty) anonymousClass090.A0H(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (anonymousClass090.A0H(JsonDeserialize.class) == null && anonymousClass090.A0H(JsonView.class) == null && anonymousClass090.A0H(JsonBackReference.class) == null && anonymousClass090.A0H(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0LR
            public final String A0k(AnonymousClass090 anonymousClass090) {
                JsonProperty jsonProperty = (JsonProperty) anonymousClass090.A0H(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (anonymousClass090.A0H(JsonSerialize.class) == null && anonymousClass090.A0H(JsonView.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0LR
            public final String A0l(C05S c05s) {
                JsonSetter jsonSetter = (JsonSetter) c05s.A0H(JsonSetter.class);
                if (jsonSetter != null) {
                    return jsonSetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c05s.A0H(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c05s.A0H(JsonDeserialize.class) == null && c05s.A0H(JsonView.class) == null && c05s.A0H(JsonBackReference.class) == null && c05s.A0H(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0LR
            public final String A0m(C05S c05s) {
                JsonGetter jsonGetter = (JsonGetter) c05s.A0H(JsonGetter.class);
                if (jsonGetter != null) {
                    return jsonGetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c05s.A0H(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c05s.A0H(JsonSerialize.class) == null && c05s.A0H(JsonView.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0LR
            public final String A0n(C007608z c007608z) {
                JsonProperty jsonProperty;
                if (c007608z == null || (jsonProperty = (JsonProperty) c007608z.A0H(JsonProperty.class)) == null) {
                    return null;
                }
                return jsonProperty.value();
            }

            @Override // X.C0LR
            public final List A0o(AbstractC04260aK abstractC04260aK) {
                JsonSubTypes jsonSubTypes = (JsonSubTypes) abstractC04260aK.A0H(JsonSubTypes.class);
                if (jsonSubTypes == null) {
                    return null;
                }
                JsonSubTypes.Type[] value = jsonSubTypes.value();
                ArrayList A0Q = AnonymousClass001.A0Q(value.length);
                for (JsonSubTypes.Type type : value) {
                    A0Q.add(new C04120a4(type.value(), type.name()));
                }
                return A0Q;
            }

            @Override // X.C0LR
            public final boolean A0p(AbstractC04260aK abstractC04260aK) {
                return AnonymousClass000.A1T(abstractC04260aK.A0H(JsonCreator.class));
            }

            @Override // X.C0LR
            public final boolean A0q(C0K8 c0k8) {
                JsonIgnore jsonIgnore = (JsonIgnore) c0k8.A0H(JsonIgnore.class);
                return jsonIgnore != null && jsonIgnore.value();
            }

            @Override // X.C0LR
            public final boolean A0r(C05S c05s) {
                return AnonymousClass000.A1T(c05s.A0H(JsonAnyGetter.class));
            }

            @Override // X.C0LR
            public final boolean A0s(C05S c05s) {
                return AnonymousClass000.A1T(c05s.A0H(JsonAnySetter.class));
            }

            @Override // X.C0LR
            public final boolean A0t(C05S c05s) {
                JsonValue jsonValue = (JsonValue) c05s.A0H(JsonValue.class);
                return jsonValue != null && jsonValue.value();
            }

            @Override // X.C0LR
            public final Class[] A0v(AbstractC04260aK abstractC04260aK) {
                JsonView jsonView = (JsonView) abstractC04260aK.A0H(JsonView.class);
                if (jsonView == null) {
                    return null;
                }
                return jsonView.value();
            }

            @Override // X.C0LR
            public final String[] A0w(AbstractC04260aK abstractC04260aK) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) abstractC04260aK.A0H(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return jsonIgnoreProperties.value();
            }

            @Override // X.C0LR
            public final String[] A0x(C0K9 c0k9) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0k9.A0H(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return jsonPropertyOrder.value();
            }

            @Override // X.C0LR
            public final C05260cY A04(C0K8 c0k8) {
                return A04(c0k8);
            }

            @Override // X.C0LR
            public final EnumC04700b8 A0A(AbstractC04260aK abstractC04260aK) {
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null) {
                    return null;
                }
                return A012.typing();
            }

            @Override // X.C0LR
            public final InterfaceC04090Zz A0E(C0LL c0ll, C0KZ c0kz, C0K9 c0k9) {
                return A02(c0kz, c0k9);
            }

            @Override // X.C0LR
            public final InterfaceC04090Zz A0F(C0LL c0ll, C0KZ c0kz, C0K8 c0k8) {
                if (c0ll.A0N()) {
                    return A02(c0kz, c0k8);
                }
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(")", AnonymousClass000.A0f(c0ll, "Must call method with a container type (got ")));
            }

            @Override // X.C0LR
            public final InterfaceC04090Zz A0G(C0LL c0ll, C0KZ c0kz, C0K8 c0k8) {
                if (c0ll.A0N()) {
                    return null;
                }
                return A02(c0kz, c0k8);
            }

            @Override // X.C0LR
            public final Class A0N(C0LL c0ll, AbstractC04260aK abstractC04260aK) {
                Class contentAs;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (contentAs = A002.contentAs()) == C04690b3.class) {
                    return null;
                }
                return contentAs;
            }

            @Override // X.C0LR
            public final Class A0O(C0LL c0ll, AbstractC04260aK abstractC04260aK) {
                Class keyAs;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (keyAs = A002.keyAs()) == C04690b3.class) {
                    return null;
                }
                return keyAs;
            }

            @Override // X.C0LR
            public final Class A0P(C0LL c0ll, AbstractC04260aK abstractC04260aK) {
                Class as;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (as = A002.as()) == C04690b3.class) {
                    return null;
                }
                return as;
            }

            @Override // X.C0LR
            public final Class A0Q(C0LL c0ll, AbstractC04260aK abstractC04260aK) {
                Class contentAs;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (contentAs = A012.contentAs()) == C04690b3.class) {
                    return null;
                }
                return contentAs;
            }

            @Override // X.C0LR
            public final Class A0R(C0LL c0ll, AbstractC04260aK abstractC04260aK) {
                Class keyAs;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (keyAs = A012.keyAs()) == C04690b3.class) {
                    return null;
                }
                return keyAs;
            }

            @Override // X.C0LR
            public final Class A0S(AbstractC04260aK abstractC04260aK) {
                Class as;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (as = A012.as()) == C04690b3.class) {
                    return null;
                }
                return as;
            }

            @Override // X.C0LR
            public final Class A0T(C0K9 c0k9) {
                JsonDeserialize A002 = A00(c0k9);
                if (A002 == null || A002.builder() == C04690b3.class) {
                    return null;
                }
                return A002.builder();
            }

            @Override // X.C0LR
            public final /* bridge */ /* synthetic */ Object A0U(AbstractC04260aK abstractC04260aK) {
                Class contentUsing;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (contentUsing = A002.contentUsing()) == JsonDeserializer.None.class) {
                    return null;
                }
                return contentUsing;
            }

            @Override // X.C0LR
            public final /* bridge */ /* synthetic */ Object A0V(AbstractC04260aK abstractC04260aK) {
                Class contentUsing;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (contentUsing = A012.contentUsing()) == JsonSerializer.None.class) {
                    return null;
                }
                return contentUsing;
            }

            @Override // X.C0LR
            public final Object A0W(AbstractC04260aK abstractC04260aK) {
                Class converter;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (converter = A002.converter()) == C0J8.class) {
                    return null;
                }
                return converter;
            }

            @Override // X.C0LR
            public final /* bridge */ /* synthetic */ Object A0X(AbstractC04260aK abstractC04260aK) {
                Class using;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (using = A002.using()) == JsonDeserializer.None.class) {
                    return null;
                }
                return using;
            }

            @Override // X.C0LR
            public final /* bridge */ /* synthetic */ Object A0Y(AbstractC04260aK abstractC04260aK) {
                Class keyUsing;
                JsonDeserialize A002 = A00(abstractC04260aK);
                if (A002 == null || (keyUsing = A002.keyUsing()) == C0L9.class) {
                    return null;
                }
                return keyUsing;
            }

            @Override // X.C0LR
            public final /* bridge */ /* synthetic */ Object A0Z(AbstractC04260aK abstractC04260aK) {
                Class keyUsing;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (keyUsing = A012.keyUsing()) == JsonSerializer.None.class) {
                    return null;
                }
                return keyUsing;
            }

            @Override // X.C0LR
            public final Object A0a(AbstractC04260aK abstractC04260aK) {
                Class converter;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 == null || (converter = A012.converter()) == C0J8.class) {
                    return null;
                }
                return converter;
            }

            @Override // X.C0LR
            public final Object A0b(AbstractC04260aK abstractC04260aK) {
                Class using;
                JsonSerialize A012 = A01(abstractC04260aK);
                if (A012 != null && (using = A012.using()) != JsonSerializer.None.class) {
                    return using;
                }
                JsonRawValue jsonRawValue = (JsonRawValue) abstractC04260aK.A0H(JsonRawValue.class);
                if (jsonRawValue == null || !jsonRawValue.value()) {
                    return null;
                }
                return new RawSerializer(abstractC04260aK.A0F());
            }

            @Override // X.C0LR
            public final Object A0f(C0K8 c0k8) {
                Class contentConverter;
                JsonDeserialize A002 = A00(c0k8);
                if (A002 == null || (contentConverter = A002.contentConverter()) == C0J8.class) {
                    return null;
                }
                return contentConverter;
            }

            @Override // X.C0LR
            public final Object A0h(C0K8 c0k8) {
                Class contentConverter;
                JsonSerialize A012 = A01(c0k8);
                if (A012 == null || (contentConverter = A012.contentConverter()) == C0J8.class) {
                    return null;
                }
                return contentConverter;
            }

            @Override // X.C0LR
            public final boolean A0u(Annotation annotation) {
                return AnonymousClass000.A1T(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class));
            }
        };
        A02 = c0lr;
        C0JZ c0jz = C0JZ.A00;
        A05 = c0jz;
        A01 = new C0LZ();
        A03 = new C04680b2(C05190c4.A01, c0lr, c0k5, c0jz, C0ZR.A02, C0Z4.A05, Locale.getDefault(), TimeZone.getTimeZone("GMT"));
    }

    public static final JsonDeserializer A00(C0LO c0lo, C0LL c0ll, C02280Kr c02280Kr) {
        JsonDeserializer jsonDeserializer = (JsonDeserializer) c02280Kr._rootDeserializers.get(c0ll);
        if (jsonDeserializer == null) {
            jsonDeserializer = c0lo.A09(c0ll);
            if (jsonDeserializer == null) {
                throw new C0LC(AnonymousClass000.A0O("Can not find a deserializer for type ", c0ll));
            }
            c02280Kr._rootDeserializers.put(c0ll, jsonDeserializer);
        }
        return jsonDeserializer;
    }

    public C02280Kr(C0MO c0mo) {
        HashMap A0j = AnonymousClass000.A0j();
        this._mixInAnnotations = A0j;
        this._rootDeserializers = new ConcurrentHashMap(64, 0.6f, 2);
        if (c0mo == null) {
            this._jsonFactory = new C0AV(this);
        } else {
            this._jsonFactory = c0mo;
            if (c0mo._objectCodec == null) {
                c0mo._objectCodec = this;
            }
        }
        C0JY c0jy = new C0JY();
        this._subtypeResolver = c0jy;
        this._rootNames = new C0Z5();
        this._typeFactory = C0ZR.A02;
        C04680b2 c04680b2 = A03;
        this._serializationConfig = new C06P(c04680b2, c0jy, A0j);
        this._deserializationConfig = new C06R(c04680b2, this._subtypeResolver, A0j);
        this._serializerProvider = new C05J();
        this._deserializationContext = new C06L(C0AK.A00);
        this._serializerFactory = new C0JQ() { // from class: X.08d
            public static final long serialVersionUID = 1;
        };
    }

    public C02280Kr() {
        this(null);
    }
}
