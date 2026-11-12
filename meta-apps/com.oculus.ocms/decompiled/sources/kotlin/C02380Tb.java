package kotlin;

import com.fasterxml.jackson.annotation.JacksonAnnotationsInside;
import com.fasterxml.jackson.annotation.JsonAnyGetter;
import com.fasterxml.jackson.annotation.JsonAnySetter;
import com.fasterxml.jackson.annotation.JsonAutoDetect;
import com.fasterxml.jackson.annotation.JsonBackReference;
import com.fasterxml.jackson.annotation.JsonCreator;
import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.JsonGetter;
import com.fasterxml.jackson.annotation.JsonIdentityInfo;
import com.fasterxml.jackson.annotation.JsonIdentityReference;
import com.fasterxml.jackson.annotation.JsonIgnore;
import com.fasterxml.jackson.annotation.JsonIgnoreProperties;
import com.fasterxml.jackson.annotation.JsonIgnoreType;
import com.fasterxml.jackson.annotation.JsonManagedReference;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.annotation.JsonPropertyOrder;
import com.fasterxml.jackson.annotation.JsonSetter;
import com.fasterxml.jackson.annotation.JsonSubTypes;
import com.fasterxml.jackson.annotation.JsonTypeName;
import com.fasterxml.jackson.annotation.JsonValue;
import com.fasterxml.jackson.annotation.JsonView;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.annotation.JsonNaming;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.annotation.JsonValueInstantiator;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0Tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02380Tb extends AbstractC04610kX implements InterfaceC02370Ta, Serializable {
    public static final AbstractC02450Tk A00 = C07e.A00(AbstractC02430Th.class);
    public static final InterfaceC04620ka A01;
    public static final AbstractC02480To A02;
    public static final InterfaceC04110ii<?> A03;
    public static final C0Ca DEFAULT_BASE;
    public static final C0Z4 DEFAULT_INTROSPECTOR;
    public static final long serialVersionUID = 1;
    public C09C _deserializationConfig;
    public AbstractC01050Ej _deserializationContext;
    public C04I _injectableValues;
    public final C02550Tz _jsonFactory;
    public final HashMap<C04100ih, Class<?>> _mixInAnnotations;
    public final ConcurrentHashMap<AbstractC02450Tk, JsonDeserializer<Object>> _rootDeserializers;
    public final C04690kp _rootNames;
    public C09B _serializationConfig;
    public C0U6 _serializerFactory;
    public C0C5 _serializerProvider;
    public C0D4 _subtypeResolver;
    public C0CK _typeFactory;

    public C02380Tb(C02550Tz c02550Tz) {
        this(c02550Tz, null, null);
    }

    static {
        C0TE c0te = C0TE.A00;
        DEFAULT_INTROSPECTOR = c0te;
        AbstractC02480To abstractC02480To = new AbstractC02480To() { // from class: X.0CG
            public static final long serialVersionUID = 1;

            public static JsonDeserialize A00(AbstractC02740Va abstractC02740Va) {
                return (JsonDeserialize) abstractC02740Va.A0G(JsonDeserialize.class);
            }

            /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
                java.util.ConcurrentModificationException
                	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1096)
                	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1050)
                	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
                	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
                	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
                	at jadx.core.dex.visitors.ConstructorVisitor.visit(ConstructorVisitor.java:42)
                */
            private final kotlin.C0DN A01(
            /*  JADX ERROR: ConcurrentModificationException in pass: ConstructorVisitor
                java.util.ConcurrentModificationException
                	at java.base/java.util.ArrayList$Itr.checkForComodification(ArrayList.java:1096)
                	at java.base/java.util.ArrayList$Itr.next(ArrayList.java:1050)
                	at jadx.core.dex.visitors.ConstructorVisitor.insertPhiInsn(ConstructorVisitor.java:139)
                	at jadx.core.dex.visitors.ConstructorVisitor.processInvoke(ConstructorVisitor.java:91)
                	at jadx.core.dex.visitors.ConstructorVisitor.replaceInvoke(ConstructorVisitor.java:56)
                */
            /*  JADX ERROR: Method generation error
                jadx.core.utils.exceptions.JadxRuntimeException: Code variable not set in r6v0 ??
                	at jadx.core.dex.instructions.args.SSAVar.getCodeVar(SSAVar.java:236)
                	at jadx.core.codegen.MethodGen.addMethodArguments(MethodGen.java:224)
                	at jadx.core.codegen.MethodGen.addDefinition(MethodGen.java:169)
                	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:405)
                	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
                	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
                	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:186)
                	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
                	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
                	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
                	at java.base/java.util.stream.ReferencePipeline$7$1FlatMap.end(ReferencePipeline.java:284)
                	at java.base/java.util.stream.AbstractPipeline.copyInto(AbstractPipeline.java:571)
                	at java.base/java.util.stream.AbstractPipeline.wrapAndCopyInto(AbstractPipeline.java:560)
                	at java.base/java.util.stream.ForEachOps$ForEachOp.evaluateSequential(ForEachOps.java:153)
                	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.evaluateSequential(ForEachOps.java:176)
                	at java.base/java.util.stream.AbstractPipeline.evaluate(AbstractPipeline.java:265)
                	at java.base/java.util.stream.ReferencePipeline.forEach(ReferencePipeline.java:632)
                	at jadx.core.codegen.ClassGen.addInnerClsAndMethods(ClassGen.java:297)
                	at jadx.core.codegen.ClassGen.addClassBody(ClassGen.java:286)
                	at jadx.core.codegen.InsnGen.inlineAnonymousConstructor(InsnGen.java:845)
                	at jadx.core.codegen.InsnGen.makeConstructor(InsnGen.java:730)
                	at jadx.core.codegen.InsnGen.makeInsnBody(InsnGen.java:418)
                	at jadx.core.codegen.InsnGen.makeInsn(InsnGen.java:303)
                	at jadx.core.codegen.InsnGen.makeInsn(InsnGen.java:273)
                	at jadx.core.codegen.RegionGen.makeSimpleBlock(RegionGen.java:94)
                	at jadx.core.dex.nodes.IBlock.generate(IBlock.java:15)
                	at jadx.core.codegen.RegionGen.makeRegion(RegionGen.java:66)
                	at jadx.core.dex.regions.Region.generate(Region.java:35)
                	at jadx.core.codegen.RegionGen.makeRegion(RegionGen.java:66)
                	at jadx.core.codegen.MethodGen.addRegionInsns(MethodGen.java:298)
                	at jadx.core.codegen.MethodGen.addInstructions(MethodGen.java:277)
                	at jadx.core.codegen.ClassGen.addMethodCode(ClassGen.java:410)
                	at jadx.core.codegen.ClassGen.addMethod(ClassGen.java:335)
                	at jadx.core.codegen.ClassGen.lambda$addInnerClsAndMethods$3(ClassGen.java:301)
                	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:186)
                	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
                	at java.base/java.util.stream.SortedOps$RefSortingSink.end(SortedOps.java:395)
                	at java.base/java.util.stream.Sink$ChainedReference.end(Sink.java:261)
                	at java.base/java.util.stream.ReferencePipeline$7$1FlatMap.end(ReferencePipeline.java:284)
                	at java.base/java.util.stream.AbstractPipeline.copyInto(AbstractPipeline.java:571)
                	at java.base/java.util.stream.AbstractPipeline.wrapAndCopyInto(AbstractPipeline.java:560)
                	at java.base/java.util.stream.ForEachOps$ForEachOp.evaluateSequential(ForEachOps.java:153)
                	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.evaluateSequential(ForEachOps.java:176)
                	at java.base/java.util.stream.AbstractPipeline.evaluate(AbstractPipeline.java:265)
                	at java.base/java.util.stream.ReferencePipeline.forEach(ReferencePipeline.java:632)
                	at jadx.core.codegen.ClassGen.addInnerClsAndMethods(ClassGen.java:297)
                	at jadx.core.codegen.ClassGen.addClassBody(ClassGen.java:286)
                	at jadx.core.codegen.ClassGen.addClassBody(ClassGen.java:270)
                	at jadx.core.codegen.ClassGen.addClassCode(ClassGen.java:161)
                	at jadx.core.codegen.ClassGen.makeClass(ClassGen.java:103)
                	at jadx.core.codegen.CodeGen.wrapCodeGen(CodeGen.java:45)
                	at jadx.core.codegen.CodeGen.generateJavaCode(CodeGen.java:34)
                	at jadx.core.codegen.CodeGen.generate(CodeGen.java:22)
                	at jadx.core.ProcessClass.process(ProcessClass.java:79)
                	at jadx.core.ProcessClass.generateCode(ProcessClass.java:117)
                	at jadx.core.dex.nodes.ClassNode.generateClassCode(ClassNode.java:403)
                	at jadx.core.dex.nodes.ClassNode.decompile(ClassNode.java:391)
                	at jadx.core.dex.nodes.ClassNode.getCode(ClassNode.java:341)
                */

            @Override // kotlin.AbstractC02480To
            public final C02000Qs A02(AbstractC02740Va abstractC02740Va) {
                JsonFormat jsonFormat = (JsonFormat) abstractC02740Va.A0G(JsonFormat.class);
                if (jsonFormat == null) {
                    return null;
                }
                return new C02000Qs(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
            }

            @Override // kotlin.AbstractC02480To
            public final AnonymousClass032 A04(C0TH c0th) {
                String strValue;
                Integer num;
                JsonManagedReference jsonManagedReference = (JsonManagedReference) c0th.A0G(JsonManagedReference.class);
                if (jsonManagedReference != null) {
                    strValue = jsonManagedReference.value();
                    num = AnonymousClass003.A00;
                } else {
                    JsonBackReference jsonBackReference = (JsonBackReference) c0th.A0G(JsonBackReference.class);
                    if (jsonBackReference == null) {
                        return null;
                    }
                    strValue = jsonBackReference.value();
                    num = AnonymousClass003.A01;
                }
                return new AnonymousClass032(strValue, num);
            }

            @Override // kotlin.AbstractC02480To
            public final C07S A05(AbstractC02740Va abstractC02740Va) {
                String strA0Y;
                if (abstractC02740Va instanceof C0CV) {
                    strA0Y = A0V((C0CV) abstractC02740Va);
                } else if (abstractC02740Va instanceof C08B) {
                    strA0Y = A0W((C08B) abstractC02740Va);
                } else {
                    if (!(abstractC02740Va instanceof C0CU)) {
                        return null;
                    }
                    strA0Y = A0Y((C0CU) abstractC02740Va);
                }
                if (strA0Y != null) {
                    return strA0Y.length() == 0 ? C07S.A01 : new C07S(strA0Y);
                }
                return null;
            }

            @Override // kotlin.AbstractC02480To
            public final C0Ah A06(C0TI c0ti) {
                JsonPOJOBuilder jsonPOJOBuilder = (JsonPOJOBuilder) c0ti.A0G(JsonPOJOBuilder.class);
                if (jsonPOJOBuilder == null) {
                    return null;
                }
                return new C0Ah(jsonPOJOBuilder);
            }

            @Override // kotlin.AbstractC02480To
            public final C03170a4 A07(AbstractC02740Va abstractC02740Va) {
                JsonIdentityInfo jsonIdentityInfo = (JsonIdentityInfo) abstractC02740Va.A0G(JsonIdentityInfo.class);
                if (jsonIdentityInfo == null || jsonIdentityInfo.generator() == C0U0.class) {
                    return null;
                }
                return new C03170a4(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
            }

            @Override // kotlin.AbstractC02480To
            public final C03170a4 A08(AbstractC02740Va abstractC02740Va, C03170a4 c03170a4) {
                boolean zAlwaysAsId;
                JsonIdentityReference jsonIdentityReference = (JsonIdentityReference) abstractC02740Va.A0G(JsonIdentityReference.class);
                return (jsonIdentityReference == null || c03170a4.A03 == (zAlwaysAsId = jsonIdentityReference.alwaysAsId())) ? c03170a4 : new C03170a4(c03170a4.A01, c03170a4.A00, c03170a4.A02, zAlwaysAsId);
            }

            @Override // kotlin.AbstractC02480To
            public final InterfaceC04110ii<?> A09(C0TI c0ti, InterfaceC04110ii<?> interfaceC04110ii) {
                JsonAutoDetect jsonAutoDetect = (JsonAutoDetect) c0ti.A0G(JsonAutoDetect.class);
                if (jsonAutoDetect == null) {
                    return interfaceC04110ii;
                }
                return C0T9.A01(jsonAutoDetect.fieldVisibility(), C0T9.A00(jsonAutoDetect.creatorVisibility(), C0T9.A04(jsonAutoDetect.setterVisibility(), C0T9.A03(jsonAutoDetect.isGetterVisibility(), C0T9.A02(jsonAutoDetect.getterVisibility(), (C0T9) interfaceC04110ii)))));
            }

            /* JADX WARN: Removed duplicated region for block: B:10:0x0022  */
            @Override // kotlin.AbstractC02480To
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.AbstractC04750kv A0D(kotlin.C0TH r6) {
                /*
                    r5 = this;
                    java.lang.Class<com.fasterxml.jackson.annotation.JsonUnwrapped> r0 = com.fasterxml.jackson.annotation.JsonUnwrapped.class
                    java.lang.annotation.Annotation r1 = r6.A0G(r0)
                    com.fasterxml.jackson.annotation.JsonUnwrapped r1 = (com.fasterxml.jackson.annotation.JsonUnwrapped) r1
                    if (r1 == 0) goto L48
                    boolean r0 = r1.enabled()
                    if (r0 == 0) goto L48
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
                    if (r1 == 0) goto L3d
                    if (r2 == 0) goto L37
                    X.0Ss r0 = new X.0Ss
                    r0.<init>()
                    return r0
                L35:
                    r2 = 0
                    goto L2b
                L37:
                    X.0Sr r0 = new X.0Sr
                    r0.<init>()
                    return r0
                L3d:
                    if (r2 == 0) goto L45
                    X.0Sq r0 = new X.0Sq
                    r0.<init>()
                    return r0
                L45:
                    X.0kv r0 = kotlin.AbstractC04750kv.A00
                    return r0
                L48:
                    r0 = 0
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CG.A0D(X.0TH):X.0kv");
            }

            @Override // kotlin.AbstractC02480To
            public final Boolean A0E(C0TI c0ti) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) c0ti.A0G(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreProperties.ignoreUnknown());
            }

            @Override // kotlin.AbstractC02480To
            public final Boolean A0F(C0TI c0ti) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0ti.A0G(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return Boolean.valueOf(jsonPropertyOrder.alphabetic());
            }

            @Override // kotlin.AbstractC02480To
            public final Boolean A0G(C0TI c0ti) {
                JsonIgnoreType jsonIgnoreType = (JsonIgnoreType) c0ti.A0G(JsonIgnoreType.class);
                if (jsonIgnoreType == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreType.value());
            }

            @Override // kotlin.AbstractC02480To
            public final Boolean A0H(C0TH c0th) {
                JsonProperty jsonProperty = (JsonProperty) c0th.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return Boolean.valueOf(jsonProperty.required());
                }
                return null;
            }

            @Override // kotlin.AbstractC02480To
            public final Object A0Q(C0TI c0ti) {
                JsonNaming jsonNaming = (JsonNaming) c0ti.A0G(JsonNaming.class);
                if (jsonNaming == null) {
                    return null;
                }
                return jsonNaming.value();
            }

            @Override // kotlin.AbstractC02480To
            public final Object A0R(C0TI c0ti) {
                JsonValueInstantiator jsonValueInstantiator = (JsonValueInstantiator) c0ti.A0G(JsonValueInstantiator.class);
                if (jsonValueInstantiator == null) {
                    return null;
                }
                return jsonValueInstantiator.value();
            }

            /* JADX WARN: Removed duplicated region for block: B:15:0x002c  */
            @Override // kotlin.AbstractC02480To
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final java.lang.Object A0T(kotlin.C0TH r3) {
                /*
                    r2 = this;
                    java.lang.Class<com.fasterxml.jackson.annotation.JacksonInject> r0 = com.fasterxml.jackson.annotation.JacksonInject.class
                    java.lang.annotation.Annotation r0 = r3.A0G(r0)
                    com.fasterxml.jackson.annotation.JacksonInject r0 = (com.fasterxml.jackson.annotation.JacksonInject) r0
                    if (r0 != 0) goto Lc
                    r0 = 0
                    return r0
                Lc:
                    java.lang.String r1 = r0.value()
                    int r0 = r1.length()
                    if (r0 != 0) goto L31
                    boolean r0 = r3 instanceof kotlin.C08B
                    if (r0 == 0) goto L2c
                    r1 = r3
                    X.08B r1 = (kotlin.C08B) r1
                    int r0 = r1.A0R()
                    if (r0 == 0) goto L2c
                    java.lang.Class r0 = r1.A0S()
                L27:
                    java.lang.String r0 = r0.getName()
                    return r0
                L2c:
                    java.lang.Class r0 = r3.A0E()
                    goto L27
                L31:
                    return r1
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C0CG.A0T(X.0TH):java.lang.Object");
            }

            @Override // kotlin.AbstractC02480To
            public final String A0U(C0TI c0ti) {
                JsonTypeName jsonTypeName = (JsonTypeName) c0ti.A0G(JsonTypeName.class);
                if (jsonTypeName == null) {
                    return null;
                }
                return jsonTypeName.value();
            }

            @Override // kotlin.AbstractC02480To
            public final String A0V(C0CV c0cv) {
                JsonProperty jsonProperty = (JsonProperty) c0cv.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c0cv.A0G(JsonDeserialize.class) == null && c0cv.A0G(JsonView.class) == null && c0cv.A0G(JsonBackReference.class) == null && c0cv.A0G(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // kotlin.AbstractC02480To
            public final String A0W(C08B c08b) {
                JsonSetter jsonSetter = (JsonSetter) c08b.A0G(JsonSetter.class);
                if (jsonSetter != null) {
                    return jsonSetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c08b.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c08b.A0G(JsonDeserialize.class) == null && c08b.A0G(JsonView.class) == null && c08b.A0G(JsonBackReference.class) == null && c08b.A0G(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // kotlin.AbstractC02480To
            public final String A0X(C08B c08b) {
                JsonGetter jsonGetter = (JsonGetter) c08b.A0G(JsonGetter.class);
                if (jsonGetter != null) {
                    return jsonGetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c08b.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c08b.A0G(JsonSerialize.class) == null && c08b.A0G(JsonView.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // kotlin.AbstractC02480To
            public final String A0Y(C0CU c0cu) {
                JsonProperty jsonProperty;
                if (c0cu == null || (jsonProperty = (JsonProperty) c0cu.A0G(JsonProperty.class)) == null) {
                    return null;
                }
                return jsonProperty.value();
            }

            @Override // kotlin.AbstractC02480To
            public final List<C04X> A0Z(AbstractC02740Va abstractC02740Va) {
                JsonSubTypes jsonSubTypes = (JsonSubTypes) abstractC02740Va.A0G(JsonSubTypes.class);
                if (jsonSubTypes == null) {
                    return null;
                }
                JsonSubTypes.Type[] typeArrValue = jsonSubTypes.value();
                ArrayList arrayListA0d = AnonymousClass000.A0d(typeArrValue.length);
                for (JsonSubTypes.Type type : typeArrValue) {
                    arrayListA0d.add(new C04X(type.value(), type.name()));
                }
                return arrayListA0d;
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0a(AbstractC02740Va abstractC02740Va) {
                return AnonymousClass000.A1I(abstractC02740Va.A0G(JsonCreator.class));
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0b(C0TH c0th) {
                JsonIgnore jsonIgnore = (JsonIgnore) c0th.A0G(JsonIgnore.class);
                return jsonIgnore != null && jsonIgnore.value();
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0c(C08B c08b) {
                return AnonymousClass000.A1I(c08b.A0G(JsonAnyGetter.class));
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0d(C08B c08b) {
                return AnonymousClass000.A1I(c08b.A0G(JsonAnySetter.class));
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0e(C08B c08b) {
                JsonValue jsonValue = (JsonValue) c08b.A0G(JsonValue.class);
                return jsonValue != null && jsonValue.value();
            }

            @Override // kotlin.AbstractC02480To
            public final Class<?>[] A0g(AbstractC02740Va abstractC02740Va) {
                JsonView jsonView = (JsonView) abstractC02740Va.A0G(JsonView.class);
                if (jsonView == null) {
                    return null;
                }
                return jsonView.value();
            }

            @Override // kotlin.AbstractC02480To
            public final String[] A0h(AbstractC02740Va abstractC02740Va) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) abstractC02740Va.A0G(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return jsonIgnoreProperties.value();
            }

            @Override // kotlin.AbstractC02480To
            public final String[] A0i(C0TI c0ti) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c0ti.A0G(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return jsonPropertyOrder.value();
            }

            @Override // kotlin.AbstractC02480To
            public final C02000Qs A03(C0TH c0th) {
                return A03(c0th);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TI;LX/0Tk;)LX/0DN<*>; */
            @Override // kotlin.AbstractC02480To
            public final C0DN A0A(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TI c0ti) {
                return A01(c0tx, c0ti);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TH;LX/0Tk;)LX/0DN<*>; */
            @Override // kotlin.AbstractC02480To
            public final C0DN A0B(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TH c0th) {
                if (abstractC02450Tk.A0K()) {
                    return A01(c0tx, c0th);
                }
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(")", AnonymousClass000.A0W(abstractC02450Tk, "Must call method with a container type (got ")));
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0TX<*>;LX/0TH;LX/0Tk;)LX/0DN<*>; */
            @Override // kotlin.AbstractC02480To
            public final C0DN A0C(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TH c0th) {
                if (abstractC02450Tk.A0K()) {
                    return null;
                }
                return A01(c0tx, c0th);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
            @Override // kotlin.AbstractC02480To
            public final Class A0I(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
                Class<?> clsContentAs;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsContentAs = jsonDeserializeA00.contentAs()) == C0CP.class) {
                    return null;
                }
                return clsContentAs;
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
            @Override // kotlin.AbstractC02480To
            public final Class A0J(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
                Class<?> clsKeyAs;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsKeyAs = jsonDeserializeA00.keyAs()) == C0CP.class) {
                    return null;
                }
                return clsKeyAs;
            }

            /* JADX WARN: Incorrect types in method signature: (LX/0Va;LX/0Tk;)Ljava/lang/Class<*>; */
            @Override // kotlin.AbstractC02480To
            public final Class A0K(AbstractC02450Tk abstractC02450Tk, AbstractC02740Va abstractC02740Va) {
                Class<?> clsAs;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsAs = jsonDeserializeA00.as()) == C0CP.class) {
                    return null;
                }
                return clsAs;
            }

            @Override // kotlin.AbstractC02480To
            public final Class<?> A0L(C0TI c0ti) {
                JsonDeserialize jsonDeserializeA00 = A00(c0ti);
                if (jsonDeserializeA00 == null || jsonDeserializeA00.builder() == C0CP.class) {
                    return null;
                }
                return jsonDeserializeA00.builder();
            }

            @Override // kotlin.AbstractC02480To
            public final /* bridge */ /* synthetic */ Object A0M(AbstractC02740Va abstractC02740Va) {
                Class<? extends JsonDeserializer<?>> clsContentUsing;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsContentUsing = jsonDeserializeA00.contentUsing()) == JsonDeserializer.None.class) {
                    return null;
                }
                return clsContentUsing;
            }

            @Override // kotlin.AbstractC02480To
            public final Object A0N(AbstractC02740Va abstractC02740Va) {
                Class<? extends C0DQ<?, ?>> clsConverter;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsConverter = jsonDeserializeA00.converter()) == AbstractC02310Su.class) {
                    return null;
                }
                return clsConverter;
            }

            @Override // kotlin.AbstractC02480To
            public final /* bridge */ /* synthetic */ Object A0O(AbstractC02740Va abstractC02740Va) {
                Class<? extends JsonDeserializer<?>> clsUsing;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsUsing = jsonDeserializeA00.using()) == JsonDeserializer.None.class) {
                    return null;
                }
                return clsUsing;
            }

            @Override // kotlin.AbstractC02480To
            public final /* bridge */ /* synthetic */ Object A0P(AbstractC02740Va abstractC02740Va) {
                Class<? extends C07R> clsKeyUsing;
                JsonDeserialize jsonDeserializeA00 = A00(abstractC02740Va);
                if (jsonDeserializeA00 == null || (clsKeyUsing = jsonDeserializeA00.keyUsing()) == AbstractC02420Tf.class) {
                    return null;
                }
                return clsKeyUsing;
            }

            @Override // kotlin.AbstractC02480To
            public final Object A0S(C0TH c0th) {
                Class<? extends C0DQ<?, ?>> clsContentConverter;
                JsonDeserialize jsonDeserializeA00 = A00(c0th);
                if (jsonDeserializeA00 == null || (clsContentConverter = jsonDeserializeA00.contentConverter()) == AbstractC02310Su.class) {
                    return null;
                }
                return clsContentConverter;
            }

            @Override // kotlin.AbstractC02480To
            public final boolean A0f(Annotation annotation) {
                return AnonymousClass000.A1I(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class));
            }
        };
        A02 = abstractC02480To;
        C0T9 c0t9 = C0T9.A00;
        A03 = c0t9;
        A01 = new C0Tp();
        DEFAULT_BASE = new C0Ca(C0jG.A01, abstractC02480To, c0te, c0t9, null, C0CK.A02, C04680ko.A05, Locale.getDefault(), TimeZone.getTimeZone(TimezoneIDEnum.GMT));
    }

    public JsonDeserializer<Object> A00(AbstractC02470Tm abstractC02470Tm, AbstractC02450Tk abstractC02450Tk) throws C02440Ti {
        JsonDeserializer<Object> jsonDeserializerA07 = this._rootDeserializers.get(abstractC02450Tk);
        if (jsonDeserializerA07 == null) {
            jsonDeserializerA07 = abstractC02470Tm.A07(abstractC02450Tk);
            if (jsonDeserializerA07 == null) {
                throw new C02440Ti(AnonymousClass000.A0P("Can not find a deserializer for type ", abstractC02450Tk));
            }
            this._rootDeserializers.put(abstractC02450Tk, jsonDeserializerA07);
        }
        return jsonDeserializerA07;
    }

    public C02380Tb(C02550Tz c02550Tz, AbstractC01050Ej abstractC01050Ej, C0C5 c0c5) {
        this._mixInAnnotations = AnonymousClass000.A0e();
        this._rootDeserializers = new ConcurrentHashMap<>(64, 0.6f, 2);
        if (c02550Tz == null) {
            this._jsonFactory = new C0Ep(this);
        } else {
            this._jsonFactory = c02550Tz;
            if (c02550Tz._objectCodec == null) {
                c02550Tz._objectCodec = this;
            }
        }
        C0T8 c0t8 = new C0T8();
        this._subtypeResolver = c0t8;
        this._rootNames = new C04690kp();
        this._typeFactory = C0CK.A02;
        C0Ca c0Ca = DEFAULT_BASE;
        this._serializationConfig = new C09B(c0Ca, c0t8, this._mixInAnnotations);
        this._deserializationConfig = new C09C(c0Ca, this._subtypeResolver, this._mixInAnnotations);
        this._serializerProvider = new C0C5() { // from class: X.082
            public static final long serialVersionUID = 1;
        };
        this._deserializationContext = new AnonymousClass095(C0Ek.A00);
        this._serializerFactory = C0C6.A00;
    }

    public C02380Tb() {
        this(null, null, null);
    }
}
