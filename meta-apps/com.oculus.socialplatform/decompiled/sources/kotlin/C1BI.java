package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.AbstractDeserializer;
import com.fasterxml.jackson.databind.deser.std.JsonNodeDeserializer;
import java.io.Serializable;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1BI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BI implements Serializable {
    public static final long serialVersionUID = 1;
    public final ConcurrentHashMap<C0qE, JsonDeserializer<Object>> _cachedDeserializers = new ConcurrentHashMap<>(64, 0.75f, 2);
    public final HashMap<C0qE, JsonDeserializer<Object>> _incompleteDeserializers = new HashMap<>(8);

    private C0qE A00(C0qG c0qG, C0qE c0qE, AbstractC07231Br abstractC07231Br) throws C0qC {
        Object A0X;
        Object A0b;
        C1Ai A0I;
        C0qI A02 = c0qG._config.A02();
        Class A0S = A02.A0S(c0qE, abstractC07231Br);
        JsonDeserializer<Object> jsonDeserializer = null;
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
        if (A0B != null && A0B._valueHandler == null && (A0b = A02.A0b(abstractC07231Br)) != null && (A0I = c0qG.A0I(abstractC07231Br, A0b)) != null) {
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
        if (c0qE.A0A()._valueHandler != null || (A0X = A02.A0X(abstractC07231Br)) == null) {
            return c0qE;
        }
        if (!(A0X instanceof JsonDeserializer)) {
            if (!(A0X instanceof Class)) {
                throw AnonymousClass001.A0N(C03K.A0F("AnnotationIntrospector.", "findContentDeserializer", "() returned value of type ", AnonymousClass001.A0U(A0X), ": expected type JsonSerializer or Class<JsonSerializer> instead"));
            }
            if (A0X == JsonDeserializer.None.class || A0X == C1B2.class) {
                A0X = null;
            }
            if (A0X != null) {
                jsonDeserializer = c0qG.A0A(abstractC07231Br, A0X);
            }
        }
        return jsonDeserializer != null ? c0qE.A0H(jsonDeserializer) : c0qE;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1BJ;LX/0qE;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    public static final JsonDeserializer A01(C0qG c0qG, C0qE c0qE, C1BJ c1bj, C05210pj c05210pj) throws C0qC {
        AnonymousClass198 A03;
        if (c0qE._class.isEnum()) {
            return c1bj.A0P(c0qG, c0qE, c05210pj);
        }
        if (c0qE.A0M()) {
            if (c0qE.A06()) {
                return c1bj.A0Q(c0qG, c05210pj, (C1uW) c0qE);
            }
            if (c0qE.A0L()) {
                C1uX c1uX = (C1uX) c0qE;
                return Map.class.isAssignableFrom(c1uX._class) ? c1bj.A0U(c0qG, c05210pj, (C1uV) c1uX) : c1bj.A0T(c0qG, c05210pj, c1uX);
            }
            if (c0qE.A07() && ((A03 = c05210pj.A03()) == null || A03.A00 != AnonymousClass197.OBJECT)) {
                C1uY c1uY = (C1uY) c0qE;
                return Collection.class.isAssignableFrom(c1uY._class) ? c1bj.A0S(c0qG, c05210pj, (C1ud) c1uY) : c1bj.A0R(c0qG, c05210pj, c1uY);
            }
        }
        if (C0qB.class.isAssignableFrom(c0qE._class)) {
            Class<?> cls = c0qE._class;
            Iterator A0O = C0py.A0O((C0py) c1bj);
            while (A0O.hasNext()) {
                A0O.next();
            }
            return JsonNodeDeserializer.A00(cls);
        }
        C0HY c0hy = (C0HY) c1bj;
        C07p c07p = c0qG._config;
        Iterator A0O2 = C0py.A0O(c0hy);
        while (A0O2.hasNext()) {
            JsonDeserializer A2Z = ((C1BK) A0O2.next()).A2Z(c07p, c0qE, c05210pj);
            if (A2Z != null) {
                return A2Z;
            }
        }
        if (Throwable.class.isAssignableFrom(c0qE._class)) {
            return C0HY.A02(c0qG, c0hy, c05210pj);
        }
        if (c0qE.A05()) {
            Iterator<C1AY> it = c0hy._factoryConfig.A02().iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
        JsonDeserializer A01 = C0HY.A01(c0qG, c0qE, c0hy, c05210pj);
        if (A01 != null) {
            return A01;
        }
        C0HY.A0A(c0qE._class);
        C1BO A0Y = c0hy.A0Y(c0qG, c05210pj);
        C1BB c1bb = new C1BB(c0qG._config, c05210pj);
        c1bb.A02 = A0Y;
        C0HY.A06(c0qG, c1bb, c0hy, c05210pj);
        C0HY.A09(c0qG, c1bb, c05210pj);
        C0HY.A07(c0qG, c1bb, c0hy, c05210pj);
        C0HY.A08(c0qG, c1bb, c05210pj);
        C1B5 c1b5 = c0hy._factoryConfig;
        if (c1b5._modifiers.length > 0) {
            Iterator A00 = C1B5.A00(c1b5);
            while (A00.hasNext()) {
                A00.next();
            }
        }
        JsonDeserializer<?> A002 = (!c0qE.A05() || A0Y.A0K() || A0Y.A0L() || A0Y.A0I() || A0Y.A0J() || A0Y.A0G() || A0Y.A0H() || A0Y.A0F() || A0Y.A0E()) ? c1bb.A00() : new AbstractDeserializer(c1bb, c1bb.A09, c1bb.A05);
        C1B5 c1b52 = c0hy._factoryConfig;
        if (c1b52._modifiers.length <= 0) {
            return A002;
        }
        Iterator A003 = C1B5.A00(c1b52);
        while (A003.hasNext()) {
            A003.next();
        }
        return A002;
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x0109, code lost:
    
        if (r5 != null) goto L59;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1BJ;LX/0qE;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A02(kotlin.C0qG r20, kotlin.C0qE r21, kotlin.C1BJ r22) throws kotlin.C0qC {
        /*
            Method dump skipped, instructions count: 388
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1BI.A02(X.0qG, X.0qE, X.1BJ):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public Object writeReplace() {
        this._incompleteDeserializers.clear();
        return this;
    }
}
