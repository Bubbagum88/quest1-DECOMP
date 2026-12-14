package X;

import java.io.Serializable;
import java.util.HashMap;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.17E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17E extends AbstractC137717s implements AnonymousClass180, Serializable {
    public static final C1AR A00 = C1B7.A00(C17n.class);
    public static final C17y A01;
    public static final C19w A02;
    public static final InterfaceC138117x A03;
    public static final C18R DEFAULT_BASE;
    public static final C1CV DEFAULT_INTROSPECTOR;
    public static final long serialVersionUID = 1;
    public C13941An _deserializationConfig;
    public AbstractC13881Aa _deserializationContext;
    public AnonymousClass181 _injectableValues;
    public final C16q _jsonFactory;
    public final HashMap _mixInAnnotations;
    public final ConcurrentHashMap _rootDeserializers;
    public final C1BH _rootNames;
    public C13931Am _serializationConfig;
    public C18j _serializerFactory;
    public AnonymousClass190 _serializerProvider;
    public AbstractC14071Cc _subtypeResolver;
    public C19h _typeFactory;

    public C17E() {
        this(null);
    }

    static {
        C1A9 c1a9 = C1A9.A00;
        DEFAULT_INTROSPECTOR = c1a9;
        C13961As c13961As = new C13961As();
        A02 = c13961As;
        C1B2 c1b2 = C1B2.A00;
        A03 = c1b2;
        A01 = new C16h();
        DEFAULT_BASE = new C18R(C16f.A01, c13961As, c1a9, c1b2, C19h.A02, C11R.A05, Locale.getDefault(), TimeZone.getTimeZone("GMT"));
    }

    public C17E(C16q c16q) {
        HashMap A0T = AnonymousClass000.A0T();
        this._mixInAnnotations = A0T;
        this._rootDeserializers = new ConcurrentHashMap(64, 0.6f, 2);
        if (c16q == null) {
            this._jsonFactory = new C17D(this);
        } else {
            this._jsonFactory = c16q;
            if (c16q._objectCodec == null) {
                c16q._objectCodec = this;
            }
        }
        C1Al c1Al = new C1Al();
        this._subtypeResolver = c1Al;
        this._rootNames = new C1BH();
        this._typeFactory = C19h.A02;
        C18R c18r = DEFAULT_BASE;
        this._serializationConfig = new C13931Am(c18r, c1Al, A0T);
        this._deserializationConfig = new C13941An(c18r, this._subtypeResolver, A0T);
        this._serializerProvider = new C17F();
        this._deserializationContext = new C17G(C19n.A00);
        this._serializerFactory = new C18E() { // from class: X.17S
            public static final long serialVersionUID = 1;
        };
    }
}
