package X;

import com.fasterxml.jackson.annotation.JacksonAnnotationsInside;
import com.fasterxml.jackson.annotation.JacksonInject;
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
import com.fasterxml.jackson.annotation.JsonRootName;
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
import java.io.IOException;
import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0eD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eD extends C0vb implements C0vg, Serializable {
    public static final C0eJ A00 = C02901Hu.A00(C0eG.class);
    public static final InterfaceC01610vc A01;
    public static final C0eM A02;
    public static final C1I5 A03;
    public static final AbstractC02971Ic A04;
    public static final C1JY A05;
    public static final long serialVersionUID = 1;
    public C01800wQ _deserializationConfig;
    public C1HM _deserializationContext;
    public C0wS _injectableValues;
    public final C0eX _jsonFactory;
    public final HashMap _mixInAnnotations;
    public final ConcurrentHashMap _rootDeserializers;
    public final C1HD _rootNames;
    public C01870wi _serializationConfig;
    public C1KB _serializerFactory;
    public C1Xq _serializerProvider;
    public C1Gd _subtypeResolver;
    public C1HZ _typeFactory;

    public C0eD(C0eX c0eX) {
        this(c0eX, null, null);
    }

    /* JADX WARN: Not initialized variable reg: 3, insn: 0x0054: INVOKE (r3 I:X.0eT) VIRTUAL call: X.0eT.close():void A[Catch: IOException -> 0x0057, MD:():void (m), TRY_ENTER, TRY_LEAVE] (LINE:84), block:B:29:0x0054 */
    public static final Object A03(C0eT c0eT, C0eJ c0eJ, C0eD c0eD) {
        C0eT close;
        Object obj;
        try {
            C0va A0Z = c0eT.A0Z();
            if (A0Z == null && (A0Z = c0eT.A0a()) == null) {
                throw C0eH.A00(c0eT, "No content to map due to end-of-input");
            }
            if (A0Z == C0va.VALUE_NULL) {
                obj = c0eD.A00(c0eD.A01(c0eT, c0eD._deserializationConfig), c0eJ).A0K();
            } else if (A0Z == C0va.END_ARRAY || A0Z == C0va.END_OBJECT) {
                obj = null;
            } else {
                C01800wQ c01800wQ = c0eD._deserializationConfig;
                C1HM A012 = c0eD.A01(c0eT, c01800wQ);
                JsonDeserializer A002 = c0eD.A00(A012, c0eJ);
                obj = c01800wQ.A0D() ? c0eD.A02(c0eT, c01800wQ, A012, c0eJ, A002) : A002.A0O(c0eT, A012);
            }
            c0eT.A0f();
            try {
                c0eT.close();
            } catch (IOException unused) {
            }
            return obj;
        } catch (Throwable th) {
            try {
                close.close();
            } catch (IOException unused2) {
            }
            throw th;
        }
    }

    static {
        C02831Hn c02831Hn = C02831Hn.A00;
        A04 = c02831Hn;
        C0eM c0eM = new C0eM() { // from class: X.1HW
            public static final long serialVersionUID = 1;

            @Override // X.C0eM
            public final C1JY A0C(C1HU c1hu, C1JY c1jy) {
                JsonAutoDetect jsonAutoDetect = (JsonAutoDetect) c1hu.A0G(JsonAutoDetect.class);
                if (jsonAutoDetect == null) {
                    return c1jy;
                }
                C02911Hv c02911Hv = (C02911Hv) c1jy;
                EnumC01560ur enumC01560ur = jsonAutoDetect.getterVisibility();
                EnumC01560ur enumC01560ur2 = EnumC01560ur.DEFAULT;
                if (enumC01560ur == enumC01560ur2) {
                    enumC01560ur = C02911Hv.A00._getterMinLevel;
                }
                if (c02911Hv._getterMinLevel != enumC01560ur) {
                    c02911Hv = new C02911Hv(enumC01560ur, c02911Hv._isGetterMinLevel, c02911Hv._setterMinLevel, c02911Hv._creatorMinLevel, c02911Hv._fieldMinLevel);
                }
                EnumC01560ur isGetterVisibility = jsonAutoDetect.isGetterVisibility();
                if (isGetterVisibility == enumC01560ur2) {
                    isGetterVisibility = C02911Hv.A00._isGetterMinLevel;
                }
                if (c02911Hv._isGetterMinLevel != isGetterVisibility) {
                    c02911Hv = new C02911Hv(c02911Hv._getterMinLevel, isGetterVisibility, c02911Hv._setterMinLevel, c02911Hv._creatorMinLevel, c02911Hv._fieldMinLevel);
                }
                EnumC01560ur enumC01560ur3 = jsonAutoDetect.setterVisibility();
                if (enumC01560ur3 == enumC01560ur2) {
                    enumC01560ur3 = C02911Hv.A00._setterMinLevel;
                }
                if (c02911Hv._setterMinLevel != enumC01560ur3) {
                    c02911Hv = new C02911Hv(c02911Hv._getterMinLevel, c02911Hv._isGetterMinLevel, enumC01560ur3, c02911Hv._creatorMinLevel, c02911Hv._fieldMinLevel);
                }
                EnumC01560ur creatorVisibility = jsonAutoDetect.creatorVisibility();
                if (creatorVisibility == enumC01560ur2) {
                    creatorVisibility = C02911Hv.A00._creatorMinLevel;
                }
                if (c02911Hv._creatorMinLevel != creatorVisibility) {
                    c02911Hv = new C02911Hv(c02911Hv._getterMinLevel, c02911Hv._isGetterMinLevel, c02911Hv._setterMinLevel, creatorVisibility, c02911Hv._fieldMinLevel);
                }
                EnumC01560ur fieldVisibility = jsonAutoDetect.fieldVisibility();
                if (fieldVisibility == enumC01560ur2) {
                    fieldVisibility = C02911Hv.A00._fieldMinLevel;
                }
                return c02911Hv._fieldMinLevel != fieldVisibility ? new C02911Hv(c02911Hv._getterMinLevel, c02911Hv._isGetterMinLevel, c02911Hv._setterMinLevel, c02911Hv._creatorMinLevel, fieldVisibility) : c02911Hv;
            }

            public static JsonDeserialize A01(C1If c1If) {
                return (JsonDeserialize) c1If.A0G(JsonDeserialize.class);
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
            private final X.C1J6 A02(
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

            @Override // X.C0eM
            public final C01580uw A03(C1If c1If) {
                JsonFormat jsonFormat = (JsonFormat) c1If.A0G(JsonFormat.class);
                if (jsonFormat == null) {
                    return null;
                }
                return new C01580uw(jsonFormat.shape(), jsonFormat.pattern(), jsonFormat.locale(), jsonFormat.timezone());
            }

            @Override // X.C0eM
            public final C01760wM A05(AbstractC02981Ih abstractC02981Ih) {
                String value;
                Integer num;
                JsonManagedReference jsonManagedReference = (JsonManagedReference) abstractC02981Ih.A0G(JsonManagedReference.class);
                if (jsonManagedReference != null) {
                    value = jsonManagedReference.value();
                    num = AnonymousClass006.A00;
                } else {
                    JsonBackReference jsonBackReference = (JsonBackReference) abstractC02981Ih.A0G(JsonBackReference.class);
                    if (jsonBackReference == null) {
                        return null;
                    }
                    value = jsonBackReference.value();
                    num = AnonymousClass006.A01;
                }
                return new C01760wM(num, value);
            }

            @Override // X.C0eM
            public final C01850wf A06(C1If c1If) {
                String A0c;
                if (c1If instanceof C02821Hm) {
                    A0c = A0Y((C02821Hm) c1If);
                } else if (c1If instanceof C02751He) {
                    A0c = A0a((C02751He) c1If);
                } else {
                    if (!(c1If instanceof C02851Hp)) {
                        return null;
                    }
                    A0c = A0c((C02851Hp) c1If);
                }
                if (A0c != null) {
                    return A0c.length() == 0 ? C01850wf.A01 : new C01850wf(A0c);
                }
                return null;
            }

            @Override // X.C0eM
            public final C01850wf A07(C1If c1If) {
                String A0b;
                if (c1If instanceof C02821Hm) {
                    A0b = A0Z((C02821Hm) c1If);
                } else {
                    if (!(c1If instanceof C02751He)) {
                        return null;
                    }
                    A0b = A0b((C02751He) c1If);
                }
                if (A0b != null) {
                    return A0b.length() == 0 ? C01850wf.A01 : new C01850wf(A0b);
                }
                return null;
            }

            @Override // X.C0eM
            public final C01850wf A08(C1HU c1hu) {
                JsonRootName jsonRootName = (JsonRootName) c1hu.A0G(JsonRootName.class);
                if (jsonRootName == null) {
                    return null;
                }
                return new C01850wf(jsonRootName.value());
            }

            @Override // X.C0eM
            public final C01890wm A09(C1HU c1hu) {
                JsonPOJOBuilder jsonPOJOBuilder = (JsonPOJOBuilder) c1hu.A0G(JsonPOJOBuilder.class);
                if (jsonPOJOBuilder == null) {
                    return null;
                }
                return new C01890wm(jsonPOJOBuilder);
            }

            @Override // X.C0eM
            public final C1HF A0A(C1If c1If) {
                JsonIdentityInfo jsonIdentityInfo = (JsonIdentityInfo) c1If.A0G(JsonIdentityInfo.class);
                if (jsonIdentityInfo == null || jsonIdentityInfo.generator() == C0eY.class) {
                    return null;
                }
                return new C1HF(jsonIdentityInfo.scope(), jsonIdentityInfo.generator(), jsonIdentityInfo.property(), false);
            }

            @Override // X.C0eM
            public final C1HF A0B(C1If c1If, C1HF c1hf) {
                boolean alwaysAsId;
                JsonIdentityReference jsonIdentityReference = (JsonIdentityReference) c1If.A0G(JsonIdentityReference.class);
                return (jsonIdentityReference == null || c1hf.A03 == (alwaysAsId = jsonIdentityReference.alwaysAsId())) ? c1hf : new C1HF(c1hf.A01, c1hf.A00, c1hf.A02, alwaysAsId);
            }

            /* JADX WARN: Code restructure failed: missing block: B:8:0x0020, code lost:
            
                if (r4.length() <= 0) goto L10;
             */
            @Override // X.C0eM
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C1JP A0G(X.AbstractC02981Ih r6) {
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
                    X.1JA r0 = new X.1JA
                    r0.<init>(r4, r3)
                    return r0
                L35:
                    r2 = 0
                    goto L2b
                L37:
                    X.1J9 r0 = new X.1J9
                    r0.<init>(r4)
                    return r0
                L3d:
                    if (r2 == 0) goto L45
                    X.1J8 r0 = new X.1J8
                    r0.<init>(r3)
                    return r0
                L45:
                    X.1JP r0 = X.C1JP.A00
                    return r0
                L48:
                    r0 = 0
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1HW.A0G(X.1Ih):X.1JP");
            }

            @Override // X.C0eM
            public final Boolean A0H(C1HU c1hu) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) c1hu.A0G(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreProperties.ignoreUnknown());
            }

            @Override // X.C0eM
            public final Boolean A0I(C1HU c1hu) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c1hu.A0G(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return Boolean.valueOf(jsonPropertyOrder.alphabetic());
            }

            @Override // X.C0eM
            public final Boolean A0J(C1HU c1hu) {
                JsonIgnoreType jsonIgnoreType = (JsonIgnoreType) c1hu.A0G(JsonIgnoreType.class);
                if (jsonIgnoreType == null) {
                    return null;
                }
                return Boolean.valueOf(jsonIgnoreType.value());
            }

            @Override // X.C0eM
            public final Boolean A0K(AbstractC02981Ih abstractC02981Ih) {
                JsonProperty jsonProperty = (JsonProperty) abstractC02981Ih.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return Boolean.valueOf(jsonProperty.required());
                }
                return null;
            }

            @Override // X.C0eM
            public final Object A0T(C1HU c1hu) {
                JsonNaming jsonNaming = (JsonNaming) c1hu.A0G(JsonNaming.class);
                if (jsonNaming == null) {
                    return null;
                }
                return jsonNaming.value();
            }

            @Override // X.C0eM
            public final Object A0U(C1HU c1hu) {
                JsonValueInstantiator jsonValueInstantiator = (JsonValueInstantiator) c1hu.A0G(JsonValueInstantiator.class);
                if (jsonValueInstantiator == null) {
                    return null;
                }
                return jsonValueInstantiator.value();
            }

            @Override // X.C0eM
            public final Object A0W(AbstractC02981Ih abstractC02981Ih) {
                Class A0E;
                JacksonInject jacksonInject = (JacksonInject) abstractC02981Ih.A0G(JacksonInject.class);
                if (jacksonInject == null) {
                    return null;
                }
                String value = jacksonInject.value();
                if (value.length() != 0) {
                    return value;
                }
                if (abstractC02981Ih instanceof C02751He) {
                    C02751He c02751He = (C02751He) abstractC02981Ih;
                    if (c02751He.A0P() != 0) {
                        A0E = c02751He.A0Q();
                        return A0E.getName();
                    }
                }
                A0E = abstractC02981Ih.A0E();
                return A0E.getName();
            }

            @Override // X.C0eM
            public final String A0X(C1HU c1hu) {
                JsonTypeName jsonTypeName = (JsonTypeName) c1hu.A0G(JsonTypeName.class);
                if (jsonTypeName == null) {
                    return null;
                }
                return jsonTypeName.value();
            }

            @Override // X.C0eM
            public final String A0Y(C02821Hm c02821Hm) {
                JsonProperty jsonProperty = (JsonProperty) c02821Hm.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c02821Hm.A0G(JsonDeserialize.class) == null && c02821Hm.A0G(JsonView.class) == null && c02821Hm.A0G(JsonBackReference.class) == null && c02821Hm.A0G(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0eM
            public final String A0Z(C02821Hm c02821Hm) {
                JsonProperty jsonProperty = (JsonProperty) c02821Hm.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c02821Hm.A0G(JsonSerialize.class) == null && c02821Hm.A0G(JsonView.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0eM
            public final String A0a(C02751He c02751He) {
                JsonSetter jsonSetter = (JsonSetter) c02751He.A0G(JsonSetter.class);
                if (jsonSetter != null) {
                    return jsonSetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c02751He.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c02751He.A0G(JsonDeserialize.class) == null && c02751He.A0G(JsonView.class) == null && c02751He.A0G(JsonBackReference.class) == null && c02751He.A0G(JsonManagedReference.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0eM
            public final String A0b(C02751He c02751He) {
                JsonGetter jsonGetter = (JsonGetter) c02751He.A0G(JsonGetter.class);
                if (jsonGetter != null) {
                    return jsonGetter.value();
                }
                JsonProperty jsonProperty = (JsonProperty) c02751He.A0G(JsonProperty.class);
                if (jsonProperty != null) {
                    return jsonProperty.value();
                }
                if (c02751He.A0G(JsonSerialize.class) == null && c02751He.A0G(JsonView.class) == null) {
                    return null;
                }
                return "";
            }

            @Override // X.C0eM
            public final String A0c(C02851Hp c02851Hp) {
                JsonProperty jsonProperty;
                if (c02851Hp == null || (jsonProperty = (JsonProperty) c02851Hp.A0G(JsonProperty.class)) == null) {
                    return null;
                }
                return jsonProperty.value();
            }

            @Override // X.C0eM
            public final List A0d(C1If c1If) {
                JsonSubTypes jsonSubTypes = (JsonSubTypes) c1If.A0G(JsonSubTypes.class);
                if (jsonSubTypes == null) {
                    return null;
                }
                JsonSubTypes.Type[] value = jsonSubTypes.value();
                ArrayList A0w = AnonymousClass000.A0w(value.length);
                for (JsonSubTypes.Type type : value) {
                    A0w.add(new C1FO(type.value(), type.name()));
                }
                return A0w;
            }

            @Override // X.C0eM
            public final boolean A0e(C1If c1If) {
                return AnonymousClass000.A1X(c1If.A0G(JsonCreator.class));
            }

            @Override // X.C0eM
            public final boolean A0f(AbstractC02981Ih abstractC02981Ih) {
                JsonIgnore jsonIgnore = (JsonIgnore) abstractC02981Ih.A0G(JsonIgnore.class);
                return jsonIgnore != null && jsonIgnore.value();
            }

            @Override // X.C0eM
            public final boolean A0g(C02751He c02751He) {
                return AnonymousClass000.A1X(c02751He.A0G(JsonAnyGetter.class));
            }

            @Override // X.C0eM
            public final boolean A0h(C02751He c02751He) {
                return AnonymousClass000.A1X(c02751He.A0G(JsonAnySetter.class));
            }

            @Override // X.C0eM
            public final boolean A0i(C02751He c02751He) {
                JsonValue jsonValue = (JsonValue) c02751He.A0G(JsonValue.class);
                return jsonValue != null && jsonValue.value();
            }

            @Override // X.C0eM
            public final Class[] A0k(C1If c1If) {
                JsonView jsonView = (JsonView) c1If.A0G(JsonView.class);
                if (jsonView == null) {
                    return null;
                }
                return jsonView.value();
            }

            @Override // X.C0eM
            public final String[] A0l(C1If c1If) {
                JsonIgnoreProperties jsonIgnoreProperties = (JsonIgnoreProperties) c1If.A0G(JsonIgnoreProperties.class);
                if (jsonIgnoreProperties == null) {
                    return null;
                }
                return jsonIgnoreProperties.value();
            }

            @Override // X.C0eM
            public final String[] A0m(C1HU c1hu) {
                JsonPropertyOrder jsonPropertyOrder = (JsonPropertyOrder) c1hu.A0G(JsonPropertyOrder.class);
                if (jsonPropertyOrder == null) {
                    return null;
                }
                return jsonPropertyOrder.value();
            }

            @Override // X.C0eM
            public final C01580uw A04(AbstractC02981Ih abstractC02981Ih) {
                return A04(abstractC02981Ih);
            }

            @Override // X.C0eM
            public final C1J6 A0D(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, C1HU c1hu) {
                return A02(abstractC02811Hl, c1hu);
            }

            @Override // X.C0eM
            public final C1J6 A0E(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, AbstractC02981Ih abstractC02981Ih) {
                if (c0eJ.A0K()) {
                    return A02(abstractC02811Hl, abstractC02981Ih);
                }
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(")", AnonymousClass000.A0m(c0eJ, "Must call method with a container type (got ")));
            }

            @Override // X.C0eM
            public final C1J6 A0F(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, AbstractC02981Ih abstractC02981Ih) {
                if (c0eJ.A0K()) {
                    return null;
                }
                return A02(abstractC02811Hl, abstractC02981Ih);
            }

            @Override // X.C0eM
            public final Class A0L(C0eJ c0eJ, C1If c1If) {
                Class contentAs;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (contentAs = A012.contentAs()) == C1Jb.class) {
                    return null;
                }
                return contentAs;
            }

            @Override // X.C0eM
            public final Class A0M(C0eJ c0eJ, C1If c1If) {
                Class keyAs;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (keyAs = A012.keyAs()) == C1Jb.class) {
                    return null;
                }
                return keyAs;
            }

            @Override // X.C0eM
            public final Class A0N(C0eJ c0eJ, C1If c1If) {
                Class as;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (as = A012.as()) == C1Jb.class) {
                    return null;
                }
                return as;
            }

            @Override // X.C0eM
            public final Class A0O(C1HU c1hu) {
                JsonDeserialize A012 = A01(c1hu);
                if (A012 == null || A012.builder() == C1Jb.class) {
                    return null;
                }
                return A012.builder();
            }

            @Override // X.C0eM
            public final /* bridge */ /* synthetic */ Object A0P(C1If c1If) {
                Class contentUsing;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (contentUsing = A012.contentUsing()) == JsonDeserializer.None.class) {
                    return null;
                }
                return contentUsing;
            }

            @Override // X.C0eM
            public final Object A0Q(C1If c1If) {
                Class converter;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (converter = A012.converter()) == C1JZ.class) {
                    return null;
                }
                return converter;
            }

            @Override // X.C0eM
            public final /* bridge */ /* synthetic */ Object A0R(C1If c1If) {
                Class using;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (using = A012.using()) == JsonDeserializer.None.class) {
                    return null;
                }
                return using;
            }

            @Override // X.C0eM
            public final /* bridge */ /* synthetic */ Object A0S(C1If c1If) {
                Class keyUsing;
                JsonDeserialize A012 = A01(c1If);
                if (A012 == null || (keyUsing = A012.keyUsing()) == C0eE.class) {
                    return null;
                }
                return keyUsing;
            }

            @Override // X.C0eM
            public final Object A0V(AbstractC02981Ih abstractC02981Ih) {
                Class contentConverter;
                JsonDeserialize A012 = A01(abstractC02981Ih);
                if (A012 == null || (contentConverter = A012.contentConverter()) == C1JZ.class) {
                    return null;
                }
                return contentConverter;
            }

            @Override // X.C0eM
            public final boolean A0j(Annotation annotation) {
                return AnonymousClass000.A1X(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class));
            }
        };
        A02 = c0eM;
        C02911Hv A002 = C02911Hv.A00();
        A05 = A002;
        A01 = new C0eN();
        A03 = new C1I5(C0vP.A01, c0eM, c02831Hn, A002, C1HZ.A07(), C02861Hq.A05, Locale.getDefault(), TimeZone.getTimeZone("GMT"));
    }

    private final JsonDeserializer A00(C0eK c0eK, C0eJ c0eJ) {
        JsonDeserializer jsonDeserializer = (JsonDeserializer) this._rootDeserializers.get(c0eJ);
        if (jsonDeserializer == null) {
            jsonDeserializer = c0eK.A08(c0eJ);
            if (jsonDeserializer == null) {
                throw new C0eH(AnonymousClass000.A0m(c0eJ, "Can not find a deserializer for type ").toString());
            }
            this._rootDeserializers.put(c0eJ, jsonDeserializer);
        }
        return jsonDeserializer;
    }

    private final C1HM A01(C0eT c0eT, C01800wQ c01800wQ) {
        return this._deserializationContext.A0P(c0eT, c01800wQ);
    }

    private final Object A02(C0eT c0eT, C01800wQ c01800wQ, C0eK c0eK, C0eJ c0eJ, JsonDeserializer jsonDeserializer) {
        StringBuilder A0z;
        String str;
        String A0A = c01800wQ.A0A();
        if (A0A == null) {
            A0A = this._rootNames.A00(c0eJ, c01800wQ)._value;
        }
        if (c0eT.A0Z() != C0va.START_OBJECT) {
            A0z = AnonymousClass001.A0z();
            str = "Current token not START_OBJECT (needed to unwrap root name '";
        } else if (c0eT.A0a() == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            if (!A0A.equals(A0c)) {
                A0z = AnonymousClass000.A0o("Root name '");
                A0z.append(A0c);
                A0z.append("' does not match expected ('");
                A0z.append(A0A);
                A0z.append("') for type ");
                A0z.append(c0eJ);
                throw C0eH.A00(c0eT, A0z.toString());
            }
            c0eT.A0a();
            Object A0O = jsonDeserializer.A0O(c0eT, c0eK);
            if (c0eT.A0a() == C0va.END_OBJECT) {
                return A0O;
            }
            A0z = AnonymousClass001.A0z();
            str = "Current token not END_OBJECT (to match wrapper object with root name '";
        } else {
            A0z = AnonymousClass001.A0z();
            str = "Current token not FIELD_NAME (to contain expected root name '";
        }
        AnonymousClass004.A01(str, A0A, "'), but ", A0z);
        A0z.append(c0eT.A0Z());
        throw C0eH.A00(c0eT, A0z.toString());
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.0wi] */
    public C0eD(C0eX c0eX, C1HM c1hm, C1Xq c1Xq) {
        this._mixInAnnotations = AnonymousClass001.A11();
        this._rootDeserializers = new ConcurrentHashMap(64, 0.6f, 2);
        if (c0eX == null) {
            this._jsonFactory = new C0WM(this);
        } else {
            this._jsonFactory = c0eX;
            if (c0eX._objectCodec == null) {
                c0eX._objectCodec = this;
            }
        }
        final C1Gc c1Gc = new C1Gc();
        this._subtypeResolver = c1Gc;
        this._rootNames = new C1HD();
        this._typeFactory = C1HZ.A07();
        final C1I5 c1i5 = A03;
        final HashMap hashMap = this._mixInAnnotations;
        this._serializationConfig = new C1IS(c1i5, c1Gc, hashMap) { // from class: X.0wi
            public static final long serialVersionUID = 8849092838541724233L;
            public C0v4 _serializationInclusion = null;
            public final int _serFeatures = AbstractC02811Hl.A00(EnumC01880wj.class);
            public final C1oS _filterProvider = null;

            @Override // X.AbstractC02811Hl
            public final C0eM A02() {
                return A08(EnumC01840wZ.A0B) ? super.A02() : C0eM.A00();
            }

            public final String toString() {
                return C00170Hu.A0B("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
            }

            @Override // X.AbstractC02811Hl
            public final C1JY A04() {
                C1JY A042 = super.A04();
                if (!A08(EnumC01840wZ.A04)) {
                    A042 = A042.A70(EnumC01560ur.NONE);
                }
                if (!A08(EnumC01840wZ.A05)) {
                    A042 = A042.A71(EnumC01560ur.NONE);
                }
                return !A08(EnumC01840wZ.A03) ? A042.A6z(EnumC01560ur.NONE) : A042;
            }
        };
        this._deserializationConfig = new C01800wQ(c1i5, this._subtypeResolver, this._mixInAnnotations);
        this._serializerProvider = new C1Xq() { // from class: X.1Xr
            public static final long serialVersionUID = 1;
        };
        this._deserializationContext = new C1HN(C1HR.A00);
        this._serializerFactory = new C1Jg() { // from class: X.1K7
            public static final long serialVersionUID = 1;
        };
    }

    public C0eD() {
        this(null, null, null);
    }
}
