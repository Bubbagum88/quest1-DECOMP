package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.2W4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2W4 extends C2VD implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final C2WC _baseType;
    public final C2WC _defaultImpl;
    public JsonDeserializer<Object> _defaultImplDeserializer;
    public final HashMap<String, JsonDeserializer<Object>> _deserializers;
    public final C2YK _idResolver;
    public final C2ZW _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // kotlin.C2VD
    public final C2VD A03(C2ZW c2zw) {
        C2W5 c2w5;
        if (this instanceof C2W6) {
            C2W6 c2w6 = (C2W6) this;
            return c2zw != c2w6._property ? new C2W6(c2zw, c2w6) : c2w6;
        }
        C2W5 c2w52 = (C2W5) this;
        if (c2w52 instanceof C2W3) {
            C2W3 c2w3 = (C2W3) c2w52;
            C2ZW c2zw2 = c2w3._property;
            c2w5 = c2w3;
            if (c2zw != c2zw2) {
                return new C2W3(c2zw, c2w3);
            }
        } else if (c2w52 instanceof C2X9) {
            C2X9 c2x9 = (C2X9) c2w52;
            C2ZW c2zw3 = c2x9._property;
            c2w5 = c2x9;
            if (c2zw != c2zw3) {
                return new C2X9(c2zw, c2x9);
            }
        } else {
            C2ZW c2zw4 = c2w52._property;
            c2w5 = c2w52;
            if (c2zw != c2zw4) {
                return new C2W5(c2zw, c2w52);
            }
        }
        return c2w5;
    }

    public final JsonDeserializer<Object> A07(C2V8 c2v8) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA04;
        C2WC c2wc = this._defaultImpl;
        if (c2wc == null) {
            if (c2v8.A0H(C2V1.FAIL_ON_INVALID_SUBTYPE)) {
                return null;
            }
        } else if (c2wc._class != C2aV.class) {
            synchronized (c2wc) {
                jsonDeserializerA04 = this._defaultImplDeserializer;
                if (jsonDeserializerA04 == null) {
                    jsonDeserializerA04 = c2v8.A04(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializerA04;
                }
            }
            return jsonDeserializerA04;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer<Object> A08(C2V8 c2v8, String str) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA04;
        synchronized (this._deserializers) {
            jsonDeserializerA04 = this._deserializers.get(str);
            if (jsonDeserializerA04 == null) {
                C2WC c2wcA8f = this._idResolver.A8f(str);
                if (c2wcA8f != null) {
                    C2WC c2wc = this._baseType;
                    if (c2wc != null && c2wc.getClass() == c2wcA8f.getClass()) {
                        c2wcA8f = c2wc.A08(c2wcA8f._class);
                    }
                    jsonDeserializerA04 = c2v8.A04(this._property, c2wcA8f);
                } else {
                    if (this._defaultImpl == null) {
                        C2WC c2wc2 = this._baseType;
                        StringBuilder sbA0f = AnonymousClass000.A0f("Could not resolve type id '");
                        sbA0f.append(str);
                        throw new C2Mu((C05400hN) null, AnonymousClass000.A0R(c2wc2, "' into a subtype of ", sbA0f));
                    }
                    jsonDeserializerA04 = A07(c2v8);
                }
                this._deserializers.put(str, jsonDeserializerA04);
            }
        }
        return jsonDeserializerA04;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[");
        sbA0f.append(AnonymousClass000.A0Q(this));
        sbA0f.append("; base-type:");
        sbA0f.append(this._baseType);
        sbA0f.append("; id-resolver: ");
        sbA0f.append(this._idResolver);
        return C08520qb.A0m(sbA0f);
    }

    public C2W4(C2ZW c2zw, C2W4 c2w4) {
        this._baseType = c2w4._baseType;
        this._idResolver = c2w4._idResolver;
        this._typePropertyName = c2w4._typePropertyName;
        this._typeIdVisible = c2w4._typeIdVisible;
        this._deserializers = c2w4._deserializers;
        this._defaultImpl = c2w4._defaultImpl;
        this._defaultImplDeserializer = c2w4._defaultImplDeserializer;
        this._property = c2zw;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2YK;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C2W4(C2WC c2wc, C2YK c2yk, Class cls, String str, boolean z) {
        this._baseType = c2wc;
        this._idResolver = c2yk;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass000.A0l();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != c2wc._class) {
                C2WC c2wcA06 = c2wc.A06(cls);
                Object obj = c2wc._valueHandler;
                c2wcA06 = obj != c2wcA06._valueHandler ? c2wcA06.A0B(obj) : c2wcA06;
                Object obj2 = c2wc._typeHandler;
                c2wc = obj2 != c2wcA06._typeHandler ? c2wcA06.A0A(obj2) : c2wcA06;
            }
            this._defaultImpl = c2wc;
        }
        this._property = null;
    }
}
