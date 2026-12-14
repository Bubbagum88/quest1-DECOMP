package kotlin;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.ArrayBlockingQueueDeserializer;
import com.fasterxml.jackson.databind.deser.std.ClassDeserializer;
import com.fasterxml.jackson.databind.deser.std.CollectionDeserializer;
import com.fasterxml.jackson.databind.deser.std.DateDeserializers$CalendarDeserializer;
import com.fasterxml.jackson.databind.deser.std.DateDeserializers$DateDeserializer;
import com.fasterxml.jackson.databind.deser.std.DateDeserializers$SqlDateDeserializer;
import com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimestampDeserializer;
import com.fasterxml.jackson.databind.deser.std.EnumDeserializer;
import com.fasterxml.jackson.databind.deser.std.EnumSetDeserializer;
import com.fasterxml.jackson.databind.deser.std.FromStringDeserializer;
import com.fasterxml.jackson.databind.deser.std.JacksonDeserializers$TokenBufferDeserializer;
import com.fasterxml.jackson.databind.deser.std.JdkDeserializers$LocaleDeserializer;
import com.fasterxml.jackson.databind.deser.std.ObjectArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers;
import com.fasterxml.jackson.databind.deser.std.StdScalarDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringDeserializer;
import com.fasterxml.jackson.databind.deser.std.UntypedObjectDeserializer;
import java.io.ByteArrayInputStream;
import java.io.DataInputStream;
import java.io.File;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.Method;
import java.net.InetAddress;
import java.net.URI;
import java.net.URL;
import java.nio.charset.Charset;
import java.sql.Timestamp;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collection;
import java.util.Currency;
import java.util.Date;
import java.util.EnumSet;
import java.util.GregorianCalendar;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TimeZone;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.UUID;
import java.util.concurrent.ArrayBlockingQueue;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;

/* renamed from: X.0py, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0py extends C1BJ implements Serializable {
    public static final HashMap<String, Class<? extends Collection>> A00;
    public static final HashMap<String, Class<? extends Map>> A01;
    public final C1B5 _factoryConfig;

    public static final C1BO A0J(C07p c07p, Object obj) throws C0qC {
        String str;
        String A0U;
        String str2;
        if (obj instanceof C1BO) {
            return (C1BO) obj;
        }
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C1B2.class) {
                return null;
            }
            if (C1BO.class.isAssignableFrom(cls)) {
                return (C1BO) C1tn.A02(cls, c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
            }
            str = "AnnotationIntrospector returned Class ";
            A0U = cls.getName();
            str2 = "; expected Class<ValueInstantiator>";
        } else {
            str = "AnnotationIntrospector returned key deserializer definition of type ";
            A0U = AnonymousClass001.A0U(obj);
            str2 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead";
        }
        throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1uX;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BJ
    public final JsonDeserializer A0T(C0qG c0qG, C05210pj c05210pj, C1uX c1uX) throws C0qC {
        C0qE A0B = c1uX.A0B();
        C0qE A0A = c1uX.A0A();
        C07p c07p = c0qG._config;
        JsonDeserializer jsonDeserializer = (JsonDeserializer) A0A._valueHandler;
        C1Ai c1Ai = (C1Ai) A0B._valueHandler;
        C1sX c1sX = (C1sX) A0A._typeHandler;
        if (c1sX == null) {
            c1sX = A0V(c07p, A0A);
        }
        JsonDeserializer A0C = A0C(c07p, jsonDeserializer, c1Ai, c05210pj, c1sX, c1uX);
        if (A0C != null) {
            C1B5 c1b5 = this._factoryConfig;
            if (c1b5._modifiers.length > 0) {
                Iterator A002 = C1B5.A00(c1b5);
                while (A002.hasNext()) {
                    A002.next();
                }
            }
        }
        return A0C;
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/0qE;>(LX/0qG;LX/1Br;TT;)TT; */
    public static final C0qE A0B(C0qG c0qG, C0qE c0qE, AbstractC07231Br abstractC07231Br) throws C0qC {
        JsonDeserializer<Object> A0A;
        C1Ai A0I;
        C0qI A02 = c0qG._config.A02();
        Class A0S = A02.A0S(c0qE, abstractC07231Br);
        if (A0S != null) {
            try {
                c0qE = c0qE.A02(A0S);
            } catch (IllegalArgumentException e) {
                StringBuilder A0h = AnonymousClass001.A0h(c0qE, "Failed to narrow type ");
                A0h.append(" with concrete-type annotation (value ");
                AnonymousClass001.A1C(A0S, A0h);
                A0h.append("), method '");
                A0h.append(abstractC07231Br.A0G());
                A0h.append("': ");
                throw new C0qC(null, AnonymousClass001.A0Z(e.getMessage(), A0h), e);
            }
        }
        if (!c0qE.A0M()) {
            return c0qE;
        }
        Class A0R = A02.A0R(c0qE.A0B(), abstractC07231Br);
        if (A0R != null) {
            if (!(c0qE instanceof C1uX)) {
                throw new C0qC(AnonymousClass001.A0Z(" is not a Map(-like) type", AnonymousClass001.A0h(c0qE, "Illegal key-type annotation: type ")));
            }
            try {
                c0qE = ((C1uX) c0qE).A0O(A0R);
            } catch (IllegalArgumentException e2) {
                StringBuilder A0h2 = AnonymousClass001.A0h(c0qE, "Failed to narrow key type ");
                A0h2.append(" with key-type annotation (");
                AnonymousClass001.A1C(A0R, A0h2);
                A0h2.append("): ");
                throw new C0qC(null, AnonymousClass001.A0Z(e2.getMessage(), A0h2), e2);
            }
        }
        C0qE A0B = c0qE.A0B();
        if (A0B != null && A0B._valueHandler == null && (A0I = c0qG.A0I(abstractC07231Br, A02.A0b(abstractC07231Br))) != null) {
            c0qE = ((C1uX) c0qE).A0P(A0I);
        }
        Class A0Q = A02.A0Q(c0qE.A0A(), abstractC07231Br);
        if (A0Q != null) {
            try {
                c0qE = c0qE.A0E(A0Q);
            } catch (IllegalArgumentException e3) {
                StringBuilder A0h3 = AnonymousClass001.A0h(c0qE, "Failed to narrow content type ");
                A0h3.append(" with content-type annotation (");
                AnonymousClass001.A1C(A0Q, A0h3);
                A0h3.append("): ");
                throw new C0qC(null, AnonymousClass001.A0Z(e3.getMessage(), A0h3), e3);
            }
        }
        return (c0qE.A0A()._valueHandler != null || (A0A = c0qG.A0A(abstractC07231Br, A02.A0X(abstractC07231Br))) == null) ? c0qE : c0qE.A0H(A0A);
    }

    public static final JsonDeserializer<Object> A0F(C0qG c0qG, AbstractC07231Br abstractC07231Br) throws C0qC {
        Object A0a = c0qG._config.A02().A0a(abstractC07231Br);
        if (A0a == null) {
            return null;
        }
        return c0qG.A0A(abstractC07231Br, A0a);
    }

    public static JsonDeserializer<?> A0G(Class<?> cls) {
        if (cls == C1sM.class) {
            return JacksonDeserializers$TokenBufferDeserializer.A00;
        }
        if (C0qE.class.isAssignableFrom(cls)) {
            return new StdScalarDeserializer<C0qE>() { // from class: com.fasterxml.jackson.databind.deser.std.JacksonDeserializers$JavaTypeDeserializer
                /* JADX INFO: Access modifiers changed from: private */
                @Override // com.fasterxml.jackson.databind.JsonDeserializer
                /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                public final C0qE A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
                    Object A0a;
                    C19p A0T = c0qP.A0T();
                    if (A0T == C19p.VALUE_STRING) {
                        String A0B = C0qP.A0B(c0qP);
                        if (A0B.length() != 0) {
                            return c0qG.A07().A0G(A0B);
                        }
                        A0a = A0O();
                    } else {
                        if (A0T != C19p.VALUE_EMBEDDED_OBJECT) {
                            throw c0qG.A0C(this._valueClass);
                        }
                        A0a = c0qP.A0a();
                    }
                    return (C0qE) A0a;
                }
            };
        }
        return null;
    }

    public static C1Ai A0H(C0qG c0qG, C0qE c0qE, C0py c0py) throws C0qC {
        StringBuilder A0h;
        String str;
        C07p c07p = c0qG._config;
        C05210pj A03 = ((C05200pi) c07p._base._classIntrospector).A03(c07p, c0qE, c07p);
        JsonDeserializer<Object> A0F = A0F(c0qG, A03.A09);
        if (A0F != null) {
            return new C05250pp(A0F, c0qE._class);
        }
        Class<?> cls = c0qE._class;
        Iterator A0O = A0O(c0py);
        while (A0O.hasNext()) {
            A0O.next();
        }
        C08451tz A0N = A0N(c07p, A03.A02, cls);
        for (AnonymousClass078 anonymousClass078 : A03.A07()) {
            if (c07p.A02().A0s(anonymousClass078)) {
                if (anonymousClass078.A0Z() == 1) {
                    Method method = anonymousClass078.A00;
                    if (method.getReturnType().isAssignableFrom(cls)) {
                        if (anonymousClass078.A0X(0) == String.class) {
                            if (c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
                                C1tn.A06(method);
                            }
                            return C05230pn.A01(anonymousClass078, A0N);
                        }
                        A0h = AnonymousClass001.A0h(anonymousClass078, "Parameter #0 type for factory method (");
                        str = ") not suitable, must be java.lang.String";
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, A0h));
                    }
                }
                A0h = AnonymousClass001.A0h(anonymousClass078, "Unsuitable method (");
                A0h.append(") decorated with @JsonCreator (for Enum type ");
                AnonymousClass001.A1C(cls, A0h);
                str = ")";
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, A0h));
            }
        }
        return C05230pn.A02(A0N);
    }

    private final C0HX A0I(C0qG c0qG, C0Gf c0Gf, C05210pj c05210pj, Object obj, String str, int i) throws C0qC {
        Boolean A0O;
        C07p c07p = c0qG._config;
        C0qI A02 = c07p.A02();
        boolean booleanValue = (A02 == null || (A0O = A02.A0O(c0Gf)) == null) ? false : A0O.booleanValue();
        C0qE A0E = c07p.A0A().A0E(c05210pj.A05(), c0Gf._type);
        C0qH c0qH = new C0qH(A0E, null, c0Gf, c05210pj.A06(), str, booleanValue);
        C0qE A0W = A0W(c0qG, A0E, c0Gf);
        if (A0W != A0E) {
            c0qH = c0qH.A00(A0W);
        }
        JsonDeserializer<?> A0F = A0F(c0qG, c0Gf);
        C0qE A0B = A0B(c0qG, A0W, c0Gf);
        C1sX c1sX = (C1sX) A0B._typeHandler;
        if (c1sX == null) {
            c1sX = A0V(c07p, A0B);
        }
        C0HX c0hx = new C0HX(A0B, c0qH.A01(), c0Gf, c1sX, c05210pj.A06(), obj, str, i, c0qH.A02());
        return A0F != null ? c0hx.A0P(A0F) : c0hx;
    }

    public static final C1ud A0M(C07p c07p, C0qE c0qE) {
        Class<? extends Collection> cls = A00.get(c0qE._class.getName());
        if (cls == null) {
            return null;
        }
        return (C1ud) c07p.A03(c0qE, cls);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/07p;LX/078;)LX/1tz<*>; */
    public static final C08451tz A0N(C07p c07p, AnonymousClass078 anonymousClass078, Class cls) {
        if (anonymousClass078 == null) {
            return (C0qF.READ_ENUMS_USING_TO_STRING.getMask() & c07p._deserFeatures) != 0 ? C08451tz.A01(cls) : C08451tz.A00(cls);
        }
        Method method = anonymousClass078.A00;
        if (c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
            C1tn.A06(method);
        }
        return C08451tz.A02(cls, method);
    }

    public static Iterator A0O(C0py c0py) {
        return c0py._factoryConfig.A04().iterator();
    }

    @Override // kotlin.C1BJ
    public final JsonDeserializer<?> A0P(C0qG c0qG, C0qE c0qE, BeanDescription beanDescription) throws C0qC {
        JsonDeserializer<?> enumDeserializer;
        C07p c07p = c0qG._config;
        Class<?> cls = c0qE._class;
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            A0O.next();
        }
        Iterator<AnonymousClass078> it = beanDescription.A07().iterator();
        while (true) {
            if (!it.hasNext()) {
                enumDeserializer = new EnumDeserializer(A0N(c07p, beanDescription.A02, cls));
                break;
            }
            AnonymousClass078 next = it.next();
            if (c0qG._config.A02().A0s(next)) {
                if (next.A0Z() != 1 || !next.A00.getReturnType().isAssignableFrom(cls)) {
                    StringBuilder A0h = AnonymousClass001.A0h(next, "Unsuitable method (");
                    A0h.append(") decorated with @JsonCreator (for Enum type ");
                    AnonymousClass001.A1C(cls, A0h);
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(")", A0h));
                }
                enumDeserializer = EnumDeserializer.A00(c07p, next, cls);
            }
        }
        C1B5 c1b5 = this._factoryConfig;
        if (c1b5._modifiers.length > 0) {
            Iterator A002 = C1B5.A00(c1b5);
            while (A002.hasNext()) {
                A002.next();
            }
        }
        return enumDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1uW;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BJ
    public final JsonDeserializer A0Q(C0qG c0qG, C05210pj c05210pj, C1uW c1uW) throws C0qC {
        C07p c07p = c0qG._config;
        C0qE A0A = c1uW.A0A();
        JsonDeserializer jsonDeserializer = (JsonDeserializer) A0A._valueHandler;
        C1sX c1sX = (C1sX) A0A._typeHandler;
        if (c1sX == null) {
            c1sX = A0V(c07p, A0A);
        }
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            A0O.next();
        }
        if (jsonDeserializer == null) {
            Class<?> cls = A0A._class;
            if (cls.isPrimitive()) {
                if (cls == Integer.TYPE) {
                    return PrimitiveArrayDeserializers.IntDeser.A00;
                }
                if (cls == Long.TYPE) {
                    return PrimitiveArrayDeserializers.LongDeser.A00;
                }
                if (cls == Byte.TYPE) {
                    return new PrimitiveArrayDeserializers.ByteDeser();
                }
                if (cls == Short.TYPE) {
                    return new PrimitiveArrayDeserializers.ShortDeser();
                }
                if (cls == Float.TYPE) {
                    return new PrimitiveArrayDeserializers.FloatDeser();
                }
                if (cls == Double.TYPE) {
                    return new PrimitiveArrayDeserializers.DoubleDeser();
                }
                if (cls == Boolean.TYPE) {
                    return new PrimitiveArrayDeserializers.BooleanDeser();
                }
                if (cls == Character.TYPE) {
                    return new PrimitiveArrayDeserializers.CharDeser();
                }
                throw AnonymousClass002.A03();
            }
            if (cls == String.class) {
                return StringArrayDeserializer.A00;
            }
        }
        ObjectArrayDeserializer objectArrayDeserializer = new ObjectArrayDeserializer(jsonDeserializer, c1sX, c1uW);
        C1B5 c1b5 = this._factoryConfig;
        if (c1b5._modifiers.length > 0) {
            Iterator A002 = C1B5.A00(c1b5);
            while (A002.hasNext()) {
                A002.next();
            }
        }
        return objectArrayDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1ud;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BJ
    public final JsonDeserializer A0S(C0qG c0qG, C05210pj c05210pj, C1ud c1ud) throws C0qC {
        C1ud A0M;
        C05210pj c05210pj2 = c05210pj;
        C0qE A0A = c1ud.A0A();
        JsonDeserializer jsonDeserializer = (JsonDeserializer) A0A._valueHandler;
        C07p c07p = c0qG._config;
        C1sX c1sX = (C1sX) A0A._typeHandler;
        if (c1sX == null) {
            c1sX = A0V(c07p, A0A);
        }
        JsonDeserializer A0E = A0E(c07p, jsonDeserializer, c05210pj2, c1sX, c1ud);
        if (A0E == null) {
            Class<?> cls = c1ud._class;
            if (jsonDeserializer == null && EnumSet.class.isAssignableFrom(cls)) {
                A0E = new EnumSetDeserializer(A0A, null);
            } else {
                if (c1ud._class.isInterface() || c1ud.A05()) {
                    A0M = A0M(c07p, c1ud);
                    if (A0M == null) {
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Y("Can not find a deserializer for non-concrete Collection type ", c1ud));
                    }
                    c05210pj2 = C05200pi.A00(A0M);
                    if (c05210pj2 == null) {
                        c05210pj2 = C05210pj.A00(C05200pi.A02(A0M, c07p, c07p, false));
                    }
                } else {
                    A0M = c1ud;
                }
                C1BO A0Y = A0Y(c0qG, c05210pj2);
                if (!A0Y.A0K() && A0M._class == ArrayBlockingQueue.class) {
                    return new ArrayBlockingQueueDeserializer(A0M, jsonDeserializer, null, A0Y, c1sX);
                }
                A0E = A0A._class == String.class ? new StringCollectionDeserializer(A0M, null, jsonDeserializer, A0Y) : new CollectionDeserializer(A0M, jsonDeserializer, A0Y, c1sX);
            }
        }
        C1B5 c1b5 = this._factoryConfig;
        if (c1b5._modifiers.length > 0) {
            Iterator A002 = C1B5.A00(c1b5);
            while (A002.hasNext()) {
                A002.next();
            }
        }
        return A0E;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0065, code lost:
    
        if (r0 != false) goto L24;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1uV;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BJ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A0U(kotlin.C0qG r19, kotlin.C05210pj r20, kotlin.C1uV r21) throws kotlin.C0qC {
        /*
            r18 = this;
            r2 = r19
            r9 = r20
            r11 = r21
            X.07p r6 = r2._config
            X.0qE r1 = r11.A0B()
            X.0qE r0 = r11.A0A()
            java.lang.Object r7 = r0._valueHandler
            com.fasterxml.jackson.databind.JsonDeserializer r7 = (com.fasterxml.jackson.databind.JsonDeserializer) r7
            java.lang.Object r8 = r1._valueHandler
            X.1Ai r8 = (kotlin.C1Ai) r8
            java.lang.Object r10 = r0._typeHandler
            X.1sX r10 = (kotlin.C1sX) r10
            r5 = r18
            if (r10 != 0) goto L24
            X.1sX r10 = r5.A0V(r6, r0)
        L24:
            com.fasterxml.jackson.databind.JsonDeserializer r12 = r5.A0D(r6, r7, r8, r9, r10, r11)
            if (r12 != 0) goto L44
            java.lang.Class<?> r3 = r11._class
            java.lang.Class<java.util.EnumMap> r0 = java.util.EnumMap.class
            boolean r0 = r0.isAssignableFrom(r3)
            if (r0 == 0) goto L59
            java.lang.Class<?> r0 = r1._class
            if (r0 == 0) goto Lc0
            boolean r0 = r0.isEnum()
            if (r0 == 0) goto Lc0
            r0 = 0
            com.fasterxml.jackson.databind.deser.std.EnumMapDeserializer r12 = new com.fasterxml.jackson.databind.deser.std.EnumMapDeserializer
            r12.<init>(r11, r0, r7, r10)
        L44:
            X.1B5 r1 = r5._factoryConfig
            X.1BC[] r0 = r1._modifiers
            int r0 = r0.length
            if (r0 <= 0) goto Lb8
            java.util.Iterator r1 = kotlin.C1B5.A00(r1)
        L4f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lb8
            r1.next()
            goto L4f
        L59:
            java.lang.Class<?> r0 = r11._class
            boolean r0 = r0.isInterface()
            if (r0 != 0) goto L67
            boolean r0 = r11.A05()
            if (r0 == 0) goto L88
        L67:
            java.util.HashMap<java.lang.String, java.lang.Class<? extends java.util.Map>> r1 = kotlin.C0py.A01
            java.lang.String r0 = r3.getName()
            java.lang.Object r0 = r1.get(r0)
            java.lang.Class r0 = (java.lang.Class) r0
            if (r0 == 0) goto Lb9
            X.0qE r11 = r6.A03(r11, r0)
            X.0pj r9 = kotlin.C05200pi.A00(r11)
            if (r9 != 0) goto L88
            r0 = 0
            X.1C3 r0 = kotlin.C05200pi.A02(r11, r6, r6, r0)
            X.0pj r9 = kotlin.C05210pj.A00(r0)
        L88:
            X.1BO r16 = r5.A0Y(r2, r9)
            com.fasterxml.jackson.databind.deser.std.MapDeserializer r12 = new com.fasterxml.jackson.databind.deser.std.MapDeserializer
            r13 = r11
            r14 = r7
            r15 = r8
            r17 = r10
            r12.<init>(r13, r14, r15, r16, r17)
            X.0qI r1 = r6.A02()
            X.0pl r0 = r9.A09
            java.lang.String[] r4 = r1.A0z(r0)
            if (r4 == 0) goto Lb4
            int r3 = r4.length
            if (r3 == 0) goto Lb4
            java.util.HashSet r2 = kotlin.AnonymousClass001.A0q()
            r1 = 0
        Laa:
            r0 = r4[r1]
            r2.add(r0)
            int r1 = r1 + 1
            if (r1 >= r3) goto Lb5
            goto Laa
        Lb4:
            r2 = 0
        Lb5:
            r12._ignorableProperties = r2
            goto L44
        Lb8:
            return r12
        Lb9:
            java.lang.String r0 = "Can not find a deserializer for non-concrete Map type "
            java.lang.String r0 = kotlin.AnonymousClass001.A0Y(r0, r11)
            goto Lc2
        Lc0:
            java.lang.String r0 = "Can not construct EnumMap; generic (key) type not available"
        Lc2:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0py.A0U(X.0qG, X.0pj, X.1uV):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    @Override // kotlin.C1BJ
    public final C1sX A0V(C07p c07p, C0qE c0qE) throws C0qC {
        C0pl c0pl = c07p.A05(c0qE._class).A09;
        C0qI A02 = c07p.A02();
        C1ue A0H = A02.A0H(c0qE, c07p, c0pl);
        Collection<C1uM> collection = null;
        if (A0H == null) {
            A0H = c07p.A08();
            if (A0H == null) {
                return null;
            }
        } else {
            collection = c07p.A0C().A02(A02, c07p, c0pl);
        }
        if (A0H.A3B() == null && c0qE.A05()) {
            C1B5 c1b5 = this._factoryConfig;
            if (c1b5._abstractTypeResolvers.length > 0) {
                Iterator<C1AY> it = c1b5.A02().iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
            Class<?> cls = c0qE._class;
            if (cls != cls) {
                A0H.A2F(cls);
            }
        }
        return A0H.A1Y(c07p, c0qE, collection);
    }

    public final JsonDeserializer<?> A0X(C0qG c0qG, C0qE c0qE, BeanDescription beanDescription) throws C0qC {
        Class<?> cls = c0qE._class;
        String name = cls.getName();
        if (!cls.isPrimitive() && !name.startsWith("java.")) {
            if (name.startsWith("com.fasterxml.")) {
                return A0G(cls);
            }
            return null;
        }
        if (cls == Object.class) {
            return UntypedObjectDeserializer.A00;
        }
        if (cls == String.class || cls == CharSequence.class) {
            return StringDeserializer.A00;
        }
        if (cls == Iterable.class) {
            return A0S(c0qG, beanDescription, C08461ua.A06(c0qE.A09() > 0 ? c0qE.A0C(0) : C08461ua.A00()));
        }
        JsonDeserializer<?> A002 = C07211Bl.A00(cls, name);
        if (A002 != null) {
            return A002;
        }
        if (C1Bf.A00.contains(name)) {
            if (cls == Calendar.class) {
                return DateDeserializers$CalendarDeserializer.A01;
            }
            if (cls == Date.class) {
                return DateDeserializers$DateDeserializer.A00;
            }
            if (cls == java.sql.Date.class) {
                return DateDeserializers$SqlDateDeserializer.A00;
            }
            if (cls == Timestamp.class) {
                return DateDeserializers$TimestampDeserializer.A00;
            }
            if (cls == TimeZone.class) {
                return new FromStringDeserializer<TimeZone>() { // from class: com.fasterxml.jackson.databind.deser.std.DateDeserializers$TimeZoneDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return TimeZone.getTimeZone(str);
                    }
                };
            }
            if (cls == GregorianCalendar.class) {
                return DateDeserializers$CalendarDeserializer.A00;
            }
        } else {
            if (!C1Bh.A00.contains(name)) {
                return null;
            }
            if (cls == URI.class) {
                return new FromStringDeserializer<URI>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$URIDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return URI.create(str);
                    }
                };
            }
            if (cls == URL.class) {
                return new FromStringDeserializer<URL>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$URLDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return new URL(str);
                    }
                };
            }
            if (cls == File.class) {
                return new FromStringDeserializer<File>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$FileDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return new File(str);
                    }
                };
            }
            if (cls == UUID.class) {
                return new FromStringDeserializer<UUID>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$UUIDDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ UUID A0i(C0qG c0qG2, Object obj) throws IOException, C19n {
                        if (!(obj instanceof byte[])) {
                            super.A0i(c0qG2, obj);
                            throw null;
                        }
                        byte[] bArr = (byte[]) obj;
                        int length = bArr.length;
                        if (length != 16) {
                            C0qC.A00(c0qG2.A00, C03K.A09("Can only construct UUIDs from 16 byte arrays; got ", " bytes", length));
                        }
                        DataInputStream dataInputStream = new DataInputStream(new ByteArrayInputStream(bArr));
                        return new UUID(dataInputStream.readLong(), dataInputStream.readLong());
                    }

                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return UUID.fromString(str);
                    }
                };
            }
            if (cls == Currency.class) {
                return new FromStringDeserializer<Currency>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$CurrencyDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return Currency.getInstance(str);
                    }
                };
            }
            if (cls == Pattern.class) {
                return new FromStringDeserializer<Pattern>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$PatternDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return Pattern.compile(str);
                    }
                };
            }
            if (cls == Locale.class) {
                return JdkDeserializers$LocaleDeserializer.A00;
            }
            if (cls == InetAddress.class) {
                return new FromStringDeserializer<InetAddress>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$InetAddressDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return InetAddress.getByName(str);
                    }
                };
            }
            if (cls == Charset.class) {
                return new FromStringDeserializer<Charset>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$CharsetDeserializer
                    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
                    public final /* bridge */ /* synthetic */ Object A0j(C0qG c0qG2, String str) throws IOException, C19n {
                        return Charset.forName(str);
                    }
                };
            }
            if (cls == Class.class) {
                return ClassDeserializer.A00;
            }
            if (cls == StackTraceElement.class) {
                return new StdScalarDeserializer<StackTraceElement>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$StackTraceElementDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                    public final StackTraceElement A0P(C0qP c0qP, C0qG c0qG2) throws IOException, C19n {
                        C19p A0T = c0qP.A0T();
                        if (A0T != C19p.START_OBJECT) {
                            throw JsonDeserializer.A0H(A0T, c0qG2, this);
                        }
                        int i = -1;
                        String str = "";
                        String str2 = "";
                        String str3 = "";
                        while (true) {
                            C19p A0V = c0qP.A0V();
                            if (A0V == C19p.END_OBJECT) {
                                return new StackTraceElement(str, str2, str3, i);
                            }
                            String A0d = c0qP.A0d();
                            if ("className".equals(A0d)) {
                                str = c0qP.A0e();
                            } else if ("fileName".equals(A0d)) {
                                str3 = c0qP.A0e();
                            } else if ("lineNumber".equals(A0d)) {
                                if (!A0V.isNumeric()) {
                                    throw C0qC.A00(c0qP, AnonymousClass001.A0Z(") for property 'lineNumber'", AnonymousClass001.A0h(A0V, "Non-numeric token (")));
                                }
                                i = c0qP.A0I();
                            } else if ("methodName".equals(A0d)) {
                                str2 = c0qP.A0e();
                            } else if (!"nativeMethod".equals(A0d)) {
                                A0g(c0qP, c0qG2, this._valueClass, A0d);
                            }
                        }
                    }
                };
            }
            if (cls == AtomicBoolean.class) {
                return new StdScalarDeserializer<AtomicBoolean>() { // from class: com.fasterxml.jackson.databind.deser.std.JdkDeserializers$AtomicBooleanDeserializer
                    /* JADX INFO: Access modifiers changed from: private */
                    @Override // com.fasterxml.jackson.databind.JsonDeserializer
                    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
                    public final AtomicBoolean A0P(C0qP c0qP, C0qG c0qG2) throws IOException, C19n {
                        return new AtomicBoolean(A0h(c0qP, c0qG2));
                    }
                };
            }
        }
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(name, AnonymousClass001.A0i("Internal error: can't find deserializer for ")));
    }

    static {
        HashMap<String, Class<? extends Map>> A0p = AnonymousClass001.A0p();
        A01 = A0p;
        A0p.put(Map.class.getName(), LinkedHashMap.class);
        A0p.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        A0p.put(SortedMap.class.getName(), TreeMap.class);
        A0p.put("java.util.NavigableMap", TreeMap.class);
        try {
            A0p.put(ConcurrentNavigableMap.class.getName(), ConcurrentSkipListMap.class);
        } catch (Throwable th) {
            System.err.println(AnonymousClass001.A0Y("Problems with (optional) types: ", th));
        }
        HashMap<String, Class<? extends Collection>> A0p2 = AnonymousClass001.A0p();
        A00 = A0p2;
        A0p2.put(Collection.class.getName(), ArrayList.class);
        A0p2.put(List.class.getName(), ArrayList.class);
        A0p2.put(Set.class.getName(), HashSet.class);
        A0p2.put(SortedSet.class.getName(), TreeSet.class);
        A0p2.put(Queue.class.getName(), LinkedList.class);
        A0p2.put("java.util.Deque", LinkedList.class);
        A0p2.put("java.util.NavigableSet", TreeSet.class);
    }

    public C0py(C1B5 c1b5) {
        this._factoryConfig = c1b5;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uX;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    private final JsonDeserializer A0C(C07p c07p, JsonDeserializer jsonDeserializer, C1Ai c1Ai, C05210pj c05210pj, C1sX c1sX, C1uX c1uX) throws C0qC {
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            JsonDeserializer A2c = ((C1BK) A0O.next()).A2c(c07p, jsonDeserializer, c1Ai, c05210pj, c1sX, c1uX);
            if (A2c != null) {
                return A2c;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uV;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    private final JsonDeserializer A0D(C07p c07p, JsonDeserializer jsonDeserializer, C1Ai c1Ai, C05210pj c05210pj, C1sX c1sX, C1uV c1uV) throws C0qC {
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            JsonDeserializer A2b = ((C1BK) A0O.next()).A2b(c07p, jsonDeserializer, c1Ai, c05210pj, c1sX, c1uV);
            if (A2b != null) {
                return A2b;
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1ud;LX/07p;Lcom/fasterxml/jackson/databind/BeanDescription;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    private final JsonDeserializer A0E(C07p c07p, JsonDeserializer jsonDeserializer, C05210pj c05210pj, C1sX c1sX, C1ud c1ud) throws C0qC {
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            JsonDeserializer A2a = ((C1BK) A0O.next()).A2a(c07p, jsonDeserializer, c05210pj, c1sX, c1ud);
            if (A2a != null) {
                return A2a;
            }
        }
        return null;
    }

    private final C1sX A0K(C07p c07p, C0qE c0qE, C0pk c0pk) throws C0qC {
        C0qI A02 = c07p.A02();
        C1ue A0I = A02.A0I(c0qE, c07p, c0pk);
        C0qE A0A = c0qE.A0A();
        return A0I == null ? A0V(c07p, A0A) : A0I.A1Y(c07p, A0A, c07p.A0C().A01(A02, A0A, c07p, c0pk));
    }

    private final C1sX A0L(C07p c07p, C0qE c0qE, C0pk c0pk) throws C0qC {
        C0qI A02 = c07p.A02();
        C1ue A0J = A02.A0J(c0qE, c07p, c0pk);
        return A0J == null ? A0V(c07p, c0qE) : A0J.A1Y(c07p, c0qE, c07p.A0C().A01(A02, c0qE, c07p, c0pk));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1uY;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BJ
    public final JsonDeserializer A0R(C0qG c0qG, C05210pj c05210pj, C1uY c1uY) throws C0qC {
        C0qE A0A = c1uY.A0A();
        C07p c07p = c0qG._config;
        if (A0A._typeHandler == null) {
            A0V(c07p, A0A);
        }
        Iterator A0O = A0O(this);
        while (A0O.hasNext()) {
            A0O.next();
        }
        return null;
    }

    public final C0qE A0W(C0qG c0qG, C0qE c0qE, C0pk c0pk) throws C0qC {
        C1sX A0K;
        C1Ai A0I;
        if (c0qE.A0M()) {
            C0qI A02 = c0qG._config.A02();
            if (c0qE.A0B() != null && (A0I = c0qG.A0I(c0pk, A02.A0b(c0pk))) != null) {
                c0qE = ((C1uX) c0qE).A0P(A0I);
            }
            JsonDeserializer<Object> A0A = c0qG.A0A(c0pk, A02.A0X(c0pk));
            if (A0A != null) {
                c0qE = c0qE.A0H(A0A);
            }
            if (c0pk != null && (A0K = A0K(c0qG._config, c0qE, c0pk)) != null) {
                c0qE = c0qE.A0G(A0K);
            }
        }
        C07p c07p = c0qG._config;
        C1sX A0L = c0pk != null ? A0L(c07p, c0qE, c0pk) : A0V(c07p, c0qE);
        return A0L != null ? c0qE.A0I(A0L) : c0qE;
    }

    /* JADX WARN: Code restructure failed: missing block: B:214:0x0219, code lost:
    
        if (r5 == r7) goto L136;
     */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0145  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x018c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0187 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1BO A0Y(kotlin.C0qG r29, kotlin.C05210pj r30) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 890
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0py.A0Y(X.0qG, X.0pj):X.1BO");
    }
}
