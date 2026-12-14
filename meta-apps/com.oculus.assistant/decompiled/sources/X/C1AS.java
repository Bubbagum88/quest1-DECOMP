package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.1AS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1AS extends C19J implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final C1AR _baseType;
    public final C1AR _defaultImpl;
    public JsonDeserializer _defaultImplDeserializer;
    public final HashMap _deserializers;
    public final C1DQ _idResolver;
    public final InterfaceC138418r _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // X.C19J
    public final C19J A03(InterfaceC138418r interfaceC138418r) {
        C1AT c1at;
        if (this instanceof C1AV) {
            C1AV c1av = (C1AV) this;
            return interfaceC138418r != c1av._property ? new C1AV(interfaceC138418r, c1av) : c1av;
        }
        C1AT c1at2 = (C1AT) this;
        if (c1at2 instanceof C1AU) {
            C1AU c1au = (C1AU) c1at2;
            InterfaceC138418r interfaceC138418r2 = c1au._property;
            c1at = c1au;
            if (interfaceC138418r != interfaceC138418r2) {
                return new C1AU(interfaceC138418r, c1au);
            }
        } else if (c1at2 instanceof C1CD) {
            C1CD c1cd = (C1CD) c1at2;
            InterfaceC138418r interfaceC138418r3 = c1cd._property;
            c1at = c1cd;
            if (interfaceC138418r != interfaceC138418r3) {
                return new C1CD(interfaceC138418r, c1cd);
            }
        } else {
            InterfaceC138418r interfaceC138418r4 = c1at2._property;
            c1at = c1at2;
            if (interfaceC138418r != interfaceC138418r4) {
                return new C1AT(interfaceC138418r, c1at2);
            }
        }
        return c1at;
    }

    public final JsonDeserializer A07(C19e c19e) {
        JsonDeserializer jsonDeserializer;
        C1AR c1ar = this._defaultImpl;
        if (c1ar == null) {
            if (c19e.A0M(C18z.FAIL_ON_INVALID_SUBTYPE)) {
                return null;
            }
        } else if (c1ar._class != AnonymousClass194.class) {
            synchronized (c1ar) {
                jsonDeserializer = this._defaultImplDeserializer;
                if (jsonDeserializer == null) {
                    jsonDeserializer = c19e.A08(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializer;
                }
            }
            return jsonDeserializer;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer A08(C19e c19e, String str) {
        JsonDeserializer jsonDeserializer;
        synchronized (this._deserializers) {
            jsonDeserializer = (JsonDeserializer) this._deserializers.get(str);
            if (jsonDeserializer == null) {
                C1AR A6b = this._idResolver.A6b(str);
                if (A6b != null) {
                    C1AR c1ar = this._baseType;
                    if (c1ar != null && c1ar.getClass() == A6b.getClass()) {
                        A6b = c1ar.A08(A6b._class);
                    }
                    jsonDeserializer = c19e.A08(this._property, A6b);
                } else {
                    if (this._defaultImpl == null) {
                        C1AR c1ar2 = this._baseType;
                        C16n c16n = c19e.A00;
                        StringBuilder A0O = AnonymousClass000.A0O("Could not resolve type id '");
                        A0O.append(str);
                        throw AnonymousClass138.A02(c16n, AnonymousClass000.A0D(c1ar2, "' into a subtype of ", A0O));
                    }
                    jsonDeserializer = A07(c19e);
                }
                this._deserializers.put(str, jsonDeserializer);
            }
        }
        return jsonDeserializer;
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[");
        A0O.append(AnonymousClass000.A0C(this));
        A0O.append("; base-type:");
        A0O.append(this._baseType);
        A0O.append("; id-resolver: ");
        A0O.append(this._idResolver);
        return AnonymousClass000.A0J(A0O, ']');
    }

    public C1AS(InterfaceC138418r interfaceC138418r, C1AS c1as) {
        this._baseType = c1as._baseType;
        this._idResolver = c1as._idResolver;
        this._typePropertyName = c1as._typePropertyName;
        this._typeIdVisible = c1as._typeIdVisible;
        this._deserializers = c1as._deserializers;
        this._defaultImpl = c1as._defaultImpl;
        this._defaultImplDeserializer = c1as._defaultImplDeserializer;
        this._property = interfaceC138418r;
    }

    public C1AS(C1AR c1ar, C1DQ c1dq, Class cls, String str, boolean z) {
        this._baseType = c1ar;
        this._idResolver = c1dq;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass000.A0T();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != c1ar._class) {
                C1AR A06 = c1ar.A06(cls);
                Object obj = c1ar._valueHandler;
                A06 = obj != A06._valueHandler ? A06.A0D(obj) : A06;
                Object obj2 = c1ar._typeHandler;
                c1ar = obj2 != A06._typeHandler ? A06.A0C(obj2) : A06;
            }
            this._defaultImpl = c1ar;
        }
        this._property = null;
    }
}
