package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.Closeable;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashMap;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0q5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0q5 extends C19q implements C19v, Serializable {
    public static final C0qE A00 = C1uZ.A00((Class<?>) C0qB.class);
    public static final InterfaceC070419r A01;
    public static final C0qI A02;
    public static final C1C7<?> A03;
    public static final C1B3 DEFAULT_BASE;
    public static final AbstractC07311Bz DEFAULT_INTROSPECTOR;
    public static final long serialVersionUID = 1;
    public C07p _deserializationConfig;
    public C0HV _deserializationContext;
    public C1Ad _injectableValues;
    public final C0qT _jsonFactory;
    public final HashMap<C1vA, Class<?>> _mixInAnnotations;
    public final ConcurrentHashMap<C0qE, JsonDeserializer<Object>> _rootDeserializers;
    public final C1uI _rootNames;
    public C07o _serializationConfig;
    public C1sc _serializerFactory;
    public C1tL _serializerProvider;
    public C1v2 _subtypeResolver;
    public C08461ua _typeFactory;

    public C0q5(C0qT c0qT) {
        this(c0qT, null, null);
    }

    private final void A01(C0qR c0qR, C07o c07o, Object obj) throws IOException, C0qS, C0qC {
        Closeable closeable = (Closeable) obj;
        try {
            A07(c07o).A0J(c0qR, obj);
        } catch (Throwable th) {
            th = th;
            if (c0qR != null) {
                try {
                    c0qR.close();
                } catch (IOException unused) {
                }
            }
        }
        try {
            c0qR.close();
            try {
                closeable.close();
            } catch (Throwable th2) {
                throw th2;
            }
        } catch (Throwable th3) {
            th = th3;
            if (closeable == null) {
                throw th;
            }
            try {
                closeable.close();
                throw th;
            } catch (IOException unused2) {
            }
        }
    }

    private final void A02(C0qR c0qR, C07o c07o, Object obj) throws IOException, C0qS, C0qC {
        Closeable closeable = (Closeable) obj;
        try {
            A07(c07o).A0J(c0qR, obj);
            if (c07o.A0E(C0q3.FLUSH_AFTER_WRITE_VALUE)) {
                c0qR.flush();
            }
            try {
                closeable.close();
            } catch (Throwable th) {
                throw th;
            }
        } finally {
        }
    }

    public Object A08(C0qP c0qP, C0qE c0qE) throws IOException, C0qQ, C0qC {
        Object obj;
        boolean A1O;
        try {
            C19p A0T = c0qP.A0T();
            if (A0T == null && (A0T = c0qP.A0U()) == null) {
                throw C0qC.A00(c0qP, "No content to map due to end-of-input");
            }
            if (A0T == C19p.VALUE_NULL) {
                obj = A05(new C07j(c0qP, this._deserializationConfig, (C07j) this._deserializationContext), c0qE).A0O();
            } else if (A0T == C19p.END_ARRAY || A0T == C19p.END_OBJECT) {
                obj = null;
            } else {
                C07p c07p = this._deserializationConfig;
                C07j c07j = new C07j(c0qP, c07p, (C07j) this._deserializationContext);
                JsonDeserializer<Object> A05 = A05(c07j, c0qE);
                String str = c07p._rootName;
                if (str != null) {
                    A1O = AnonymousClass001.A1R(str.length());
                } else {
                    A1O = AnonymousClass001.A1O(C0qF.UNWRAP_ROOT_VALUE.getMask() & c07p._deserFeatures);
                }
                obj = A1O ? A00(c0qP, c07p, c07j, c0qE, A05) : A05.A0P(c0qP, c07j);
            }
            c0qP.A0j();
            return obj;
        } finally {
            try {
                c0qP.close();
            } catch (IOException unused) {
            }
        }
    }

    static {
        C05200pi c05200pi = C05200pi.A00;
        DEFAULT_INTROSPECTOR = c05200pi;
        C01610Gd c01610Gd = new C01610Gd();
        A02 = c01610Gd;
        C1uJ A002 = C1uJ.A00();
        A03 = A002;
        A01 = new C0qJ();
        DEFAULT_BASE = new C1B3(C19e.A01, c01610Gd, c05200pi, A002, null, C08461ua.A0A(), C1tR.A05, Locale.getDefault(), TimeZone.getTimeZone(TimezoneIDEnum.GMT));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qP;LX/0qG;LX/07p;LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)Ljava/lang/Object; */
    private final Object A00(C0qP c0qP, C07p c07p, C0qG c0qG, C0qE c0qE, JsonDeserializer jsonDeserializer) throws IOException, C0qQ, C0qC {
        StringBuilder A0g;
        String str;
        String str2 = c07p._rootName;
        if (str2 == null) {
            str2 = this._rootNames.A00(c0qE, c07p)._value;
        }
        if (c0qP.A0T() != C19p.START_OBJECT) {
            A0g = AnonymousClass001.A0g();
            str = "Current token not START_OBJECT (needed to unwrap root name '";
        } else if (c0qP.A0U() == C19p.FIELD_NAME) {
            String A0d = c0qP.A0d();
            if (!str2.equals(A0d)) {
                A0g = AnonymousClass001.A0j("Root name '");
                A0g.append(A0d);
                A0g.append("' does not match expected ('");
                A0g.append(str2);
                A0g.append("') for type ");
                A0g.append(c0qE);
                throw C0qC.A00(c0qP, A0g.toString());
            }
            c0qP.A0U();
            Object A0P = jsonDeserializer.A0P(c0qP, c0qG);
            if (c0qP.A0U() == C19p.END_OBJECT) {
                return A0P;
            }
            A0g = AnonymousClass001.A0g();
            str = "Current token not END_OBJECT (to match wrapper object with root name '";
        } else {
            A0g = AnonymousClass001.A0g();
            str = "Current token not FIELD_NAME (to contain expected root name '";
        }
        AnonymousClass001.A1E(str, str2, "'), but ", A0g);
        A0g.append(c0qP.A0T());
        throw C0qC.A00(c0qP, A0g.toString());
    }

    private final void A03(C0qR c0qR, Object obj) throws IOException, C0qS, C0qC {
        C07o c07o = this._serializationConfig;
        if (c07o.A0E(C0q3.INDENT_OUTPUT)) {
            c0qR.A0D();
        }
        if (c07o.A0E(C0q3.CLOSE_CLOSEABLE) && (obj instanceof Closeable)) {
            A01(c0qR, c07o, obj);
            return;
        }
        boolean z = false;
        try {
            A07(c07o).A0J(c0qR, obj);
            z = true;
            c0qR.close();
        } catch (Throwable th) {
            if (!z) {
                try {
                    c0qR.close();
                } catch (IOException unused) {
                }
            }
            throw th;
        }
    }

    @Override // kotlin.C19q
    public final void A04(C0qR c0qR, Object obj) throws IOException, C0qS, C0qC {
        C07o c07o = this._serializationConfig;
        if (c07o.A0E(C0q3.INDENT_OUTPUT)) {
            c0qR.A0D();
        }
        if (c07o.A0E(C0q3.CLOSE_CLOSEABLE) && (obj instanceof Closeable)) {
            A02(c0qR, c07o, obj);
            return;
        }
        A07(c07o).A0J(c0qR, obj);
        if (c07o.A0E(C0q3.FLUSH_AFTER_WRITE_VALUE)) {
            c0qR.flush();
        }
    }

    public JsonDeserializer<Object> A05(C0qG c0qG, C0qE c0qE) throws C0qC {
        JsonDeserializer<Object> jsonDeserializer = this._rootDeserializers.get(c0qE);
        if (jsonDeserializer == null) {
            jsonDeserializer = c0qG.A09(c0qE);
            if (jsonDeserializer == null) {
                throw new C0qC(AnonymousClass001.A0Y("Can not find a deserializer for type ", c0qE));
            }
            this._rootDeserializers.put(c0qE, jsonDeserializer);
        }
        return jsonDeserializer;
    }

    public final C1pI A06() {
        return this._deserializationConfig.A0E().A0B();
    }

    public C1tL A07(C07o c07o) {
        return this._serializerProvider.A0I(c07o, this._serializerFactory);
    }

    public final void A0A(C08461ua c08461ua) {
        this._typeFactory = c08461ua;
        this._deserializationConfig = this._deserializationConfig.A0D(c08461ua);
        this._serializationConfig = this._serializationConfig.A0D(c08461ua);
    }

    public final String A09(Object obj) throws C19n {
        C1AC c1ac = new C1AC(C0qT.A00());
        try {
            A03(this._jsonFactory.A01(new C1A5(C0qT.A00(), c1ac, false), c1ac), obj);
            C1AW c1aw = c1ac.A00;
            String A05 = c1aw.A05();
            c1aw.A06();
            return A05;
        } catch (C19n e) {
            throw e;
        } catch (IOException e2) {
            throw new C0qC(null, C03K.A0E("Unexpected IOException (of type ", AnonymousClass001.A0U(e2), "): ", e2.getMessage()), e2);
        }
    }

    public C0q5(C0qT c0qT, C0HV c0hv, C1tL c1tL) {
        HashMap<C1vA, Class<?>> A0p = AnonymousClass001.A0p();
        this._mixInAnnotations = A0p;
        this._rootDeserializers = new ConcurrentHashMap<>(64, 0.6f, 2);
        if (c0qT == null) {
            this._jsonFactory = new C0Hd(this);
        } else {
            this._jsonFactory = c0qT;
            if (c0qT._objectCodec == null) {
                c0qT._objectCodec = this;
            }
        }
        C1u4 c1u4 = new C1u4();
        this._subtypeResolver = c1u4;
        this._rootNames = new C1uI();
        this._typeFactory = C08461ua.A0A();
        C1B3 c1b3 = DEFAULT_BASE;
        this._serializationConfig = new C07o(c1b3, c1u4, A0p);
        this._deserializationConfig = new C07p(c1b3, this._subtypeResolver, A0p);
        this._serializerProvider = new C1s5();
        this._deserializationContext = new C07j(C0HY.A00);
        this._serializerFactory = C1ti.A00;
    }

    public C0q5() {
        this(null, null, null);
    }
}
