package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.1Hf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02761Hf extends AbstractC02621Fy implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final C0eJ _baseType;
    public final C0eJ _defaultImpl;
    public JsonDeserializer _defaultImplDeserializer;
    public final HashMap _deserializers;
    public final C1JJ _idResolver;
    public final InterfaceC01780wO _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // X.AbstractC02621Fy
    public final AbstractC02621Fy A03(InterfaceC01780wO interfaceC01780wO) {
        C02781Hh c02781Hh;
        if (this instanceof C02791Hi) {
            C02791Hi c02791Hi = (C02791Hi) this;
            return interfaceC01780wO != c02791Hi._property ? new C02791Hi(interfaceC01780wO, c02791Hi) : c02791Hi;
        }
        C02781Hh c02781Hh2 = (C02781Hh) this;
        if (c02781Hh2 instanceof C02771Hg) {
            C02771Hg c02771Hg = (C02771Hg) c02781Hh2;
            InterfaceC01780wO interfaceC01780wO2 = c02771Hg._property;
            c02781Hh = c02771Hg;
            if (interfaceC01780wO != interfaceC01780wO2) {
                return new C02771Hg(interfaceC01780wO, c02771Hg);
            }
        } else if (c02781Hh2 instanceof C1IT) {
            C1IT c1it = (C1IT) c02781Hh2;
            InterfaceC01780wO interfaceC01780wO3 = c1it._property;
            c02781Hh = c1it;
            if (interfaceC01780wO != interfaceC01780wO3) {
                return new C1IT(interfaceC01780wO, c1it);
            }
        } else {
            InterfaceC01780wO interfaceC01780wO4 = c02781Hh2._property;
            c02781Hh = c02781Hh2;
            if (interfaceC01780wO != interfaceC01780wO4) {
                return new C02781Hh(interfaceC01780wO, c02781Hh2);
            }
        }
        return c02781Hh;
    }

    public final JsonDeserializer A07(C0eK c0eK) {
        JsonDeserializer jsonDeserializer;
        C0eJ c0eJ = this._defaultImpl;
        if (c0eJ == null) {
            if (c0eK.A0O(EnumC01810wR.A03)) {
                return null;
            }
        } else if (c0eJ._class != C1Jb.class) {
            synchronized (c0eJ) {
                jsonDeserializer = this._defaultImplDeserializer;
                if (jsonDeserializer == null) {
                    jsonDeserializer = c0eK.A07(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializer;
                }
            }
            return jsonDeserializer;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer A08(C0eK c0eK, String str) {
        JsonDeserializer jsonDeserializer;
        synchronized (this._deserializers) {
            jsonDeserializer = (JsonDeserializer) this._deserializers.get(str);
            if (jsonDeserializer == null) {
                C0eJ A6l = this._idResolver.A6l(str);
                if (A6l != null) {
                    C0eJ c0eJ = this._baseType;
                    if (c0eJ != null && c0eJ.getClass() == A6l.getClass()) {
                        A6l = c0eJ.A03(A6l._class);
                    }
                    jsonDeserializer = c0eK.A07(this._property, A6l);
                } else {
                    if (this._defaultImpl == null) {
                        C0eJ c0eJ2 = this._baseType;
                        C0eT c0eT = c0eK.A00;
                        StringBuilder A0o = AnonymousClass000.A0o("Could not resolve type id '");
                        A0o.append(str);
                        A0o.append("' into a subtype of ");
                        throw C0eH.A00(c0eT, AnonymousClass000.A0j(c0eJ2, A0o));
                    }
                    jsonDeserializer = A07(c0eK);
                }
                this._deserializers.put(str, jsonDeserializer);
            }
        }
        return jsonDeserializer;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[");
        A0o.append(AnonymousClass000.A0i(this));
        A0o.append("; base-type:");
        A0o.append(this._baseType);
        A0o.append("; id-resolver: ");
        A0o.append(this._idResolver);
        return AnonymousClass000.A0l(A0o, ']');
    }

    public AbstractC02761Hf(InterfaceC01780wO interfaceC01780wO, AbstractC02761Hf abstractC02761Hf) {
        this._baseType = abstractC02761Hf._baseType;
        this._idResolver = abstractC02761Hf._idResolver;
        this._typePropertyName = abstractC02761Hf._typePropertyName;
        this._typeIdVisible = abstractC02761Hf._typeIdVisible;
        this._deserializers = abstractC02761Hf._deserializers;
        this._defaultImpl = abstractC02761Hf._defaultImpl;
        this._defaultImplDeserializer = abstractC02761Hf._defaultImplDeserializer;
        this._property = interfaceC01780wO;
    }

    public AbstractC02761Hf(C0eJ c0eJ, C1JJ c1jj, Class cls, String str, boolean z) {
        this._baseType = c0eJ;
        this._idResolver = c1jj;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass001.A11();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != c0eJ._class) {
                C0eJ A0C = c0eJ.A0C(cls);
                Object obj = c0eJ._valueHandler;
                A0C = obj != A0C._valueHandler ? A0C.A0H(obj) : A0C;
                Object obj2 = c0eJ._typeHandler;
                c0eJ = obj2 != A0C._typeHandler ? A0C.A0G(obj2) : A0C;
            }
            this._defaultImpl = c0eJ;
        }
        this._property = null;
    }
}
