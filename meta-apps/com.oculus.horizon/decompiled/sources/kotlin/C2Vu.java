package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.Serializable;
import java.util.HashMap;
import java.util.Locale;
import java.util.TimeZone;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.2Vu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vu extends AbstractC05340hG implements InterfaceC05290hB, Serializable {
    public static final C2WC A00 = C2WT.A00(C2TS.class);
    public static final InterfaceC05330hF A01;
    public static final C2Vl A02;
    public static final C11602Wg A03;
    public static final C2Xk A04;
    public static final C2ZU<?> A05;
    public static final long serialVersionUID = 1;
    public C11562Vy _deserializationConfig;
    public C2W1 _deserializationContext;
    public C2aU _injectableValues;
    public final C0Oc _jsonFactory;
    public final HashMap<C2Qp, Class<?>> _mixInAnnotations;
    public final ConcurrentHashMap<C2WC, JsonDeserializer<Object>> _rootDeserializers;
    public final C2Z0 _rootNames;
    public C2W8 _serializationConfig;
    public C2aF _serializerFactory;
    public C2ZV _serializerProvider;
    public C2XQ _subtypeResolver;
    public C2VY _typeFactory;

    static {
        C11612Wh c11612Wh = C11612Wh.A00;
        A04 = c11612Wh;
        C2Vg c2Vg = new C2Vg();
        A02 = c2Vg;
        C11672Wo c11672Wo = C11672Wo.A00;
        A05 = c11672Wo;
        A01 = new C11892Yp();
        A03 = new C11602Wg(C05440hT.A01, c2Vg, c11612Wh, c11672Wo, C2VY.A02, C09311u2.A05, Locale.getDefault(), TimeZone.getTimeZone(TimezoneIDEnum.GMT));
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.2W8] */
    public C2Vu(C0Oc c0Oc) {
        this._mixInAnnotations = AnonymousClass000.A0l();
        this._rootDeserializers = new ConcurrentHashMap<>(64, 0.6f, 2);
        if (c0Oc == null) {
            this._jsonFactory = new C11422Tq(this);
        } else {
            this._jsonFactory = c0Oc;
            if (c0Oc.A03() == null) {
                c0Oc._objectCodec = this;
            }
        }
        C2W0 c2w0 = new C2W0();
        this._subtypeResolver = c2w0;
        this._rootNames = new C2Z0();
        this._typeFactory = C2VY.A02;
        C11602Wg c11602Wg = A03;
        this._serializationConfig = new AbstractC11642Wl<C2V6, C2W8>(c11602Wg, c2w0, this._mixInAnnotations) { // from class: X.2W8
            public static final long serialVersionUID = 8849092838541724233L;
            public C2YO _serializationInclusion = null;
            public final int _serFeatures = C2WK.A00(C2V6.class);
            public final AbstractC12062ab _filterProvider = null;

            public final String toString() {
                return C003303x.A09("[SerializationConfig: flags=0x", Integer.toHexString(this._serFeatures), "]");
            }
        };
        this._deserializationConfig = new C11562Vy(c11602Wg, this._subtypeResolver, this._mixInAnnotations);
        this._serializerProvider = new C2ZV() { // from class: X.2Zd
            public static final long serialVersionUID = 1;
        };
        final C2Va c2Va = C2Va.A00;
        this._deserializationContext = new C2W1(c2Va) { // from class: X.2Yw
            public static final long serialVersionUID = 1;
        };
        this._serializerFactory = new C2Vp() { // from class: X.2Ze
            public static final long serialVersionUID = 1;
        };
    }

    public C2Vu() {
        this(null);
    }
}
