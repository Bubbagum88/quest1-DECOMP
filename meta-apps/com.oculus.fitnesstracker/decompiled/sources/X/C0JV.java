package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.0JV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0JV extends C0a1 implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final C0LL _baseType;
    public final C0LL _defaultImpl;
    public JsonDeserializer _defaultImplDeserializer;
    public final HashMap _deserializers;
    public final C0a0 _idResolver;
    public final C0LQ _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // X.C0a1
    public abstract EnumC05240cF A03();

    @Override // X.C0a1
    public abstract C0a1 A04(C0LQ c0lq);

    public final JsonDeserializer A09(C0LO c0lo) {
        JsonDeserializer jsonDeserializer;
        C0LL c0ll = this._defaultImpl;
        if (c0ll == null) {
            if (c0lo.A0L(C0LN.FAIL_ON_INVALID_SUBTYPE)) {
                return null;
            }
        } else if (c0ll._class != C04690b3.class) {
            synchronized (c0ll) {
                jsonDeserializer = this._defaultImplDeserializer;
                if (jsonDeserializer == null) {
                    jsonDeserializer = c0lo.A08(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializer;
                }
            }
            return jsonDeserializer;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer A0A(C0LO c0lo, String str) {
        JsonDeserializer jsonDeserializer;
        synchronized (this._deserializers) {
            jsonDeserializer = (JsonDeserializer) this._deserializers.get(str);
            if (jsonDeserializer == null) {
                C0LL A8C = this._idResolver.A8C(str);
                if (A8C != null) {
                    C0LL c0ll = this._baseType;
                    if (c0ll != null && c0ll.getClass() == A8C.getClass()) {
                        A8C = c0ll.A07(A8C._class);
                    }
                    jsonDeserializer = c0lo.A08(this._property, A8C);
                } else {
                    if (this._defaultImpl == null) {
                        C0LL c0ll2 = this._baseType;
                        C0MK c0mk = c0lo.A00;
                        StringBuilder A0h = AnonymousClass000.A0h("Could not resolve type id '");
                        A0h.append(str);
                        A0h.append("' into a subtype of ");
                        throw C0LC.A00(c0mk, AnonymousClass000.A0M(c0ll2, A0h));
                    }
                    jsonDeserializer = A09(c0lo);
                }
                this._deserializers.put(str, jsonDeserializer);
            }
        }
        return jsonDeserializer;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[");
        A0h.append(AnonymousClass000.A0K(this));
        A0h.append("; base-type:");
        A0h.append(this._baseType);
        A0h.append("; id-resolver: ");
        A0h.append(this._idResolver);
        return AnonymousClass000.A0R(A0h);
    }

    public C0JV(C0LQ c0lq, C0JV c0jv) {
        this._baseType = c0jv._baseType;
        this._idResolver = c0jv._idResolver;
        this._typePropertyName = c0jv._typePropertyName;
        this._typeIdVisible = c0jv._typeIdVisible;
        this._deserializers = c0jv._deserializers;
        this._defaultImpl = c0jv._defaultImpl;
        this._defaultImplDeserializer = c0jv._defaultImplDeserializer;
        this._property = c0lq;
    }

    public C0JV(C0LL c0ll, C0a0 c0a0, Class cls, String str, boolean z) {
        this._baseType = c0ll;
        this._idResolver = c0a0;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass000.A0j();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != c0ll._class) {
                C0LL A09 = c0ll.A09(cls);
                Object obj = c0ll._valueHandler;
                A09 = obj != A09._valueHandler ? A09.A0F(obj) : A09;
                Object obj2 = c0ll._typeHandler;
                c0ll = obj2 != A09._typeHandler ? A09.A0E(obj2) : A09;
            }
            this._defaultImpl = c0ll;
        }
        this._property = null;
    }
}
