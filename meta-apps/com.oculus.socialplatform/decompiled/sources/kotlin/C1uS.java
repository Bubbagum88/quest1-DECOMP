package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.1uS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1uS extends C1sX implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final C0qE _baseType;
    public final C0qE _defaultImpl;
    public JsonDeserializer<Object> _defaultImplDeserializer;
    public final HashMap<String, JsonDeserializer<Object>> _deserializers;
    public final C1vI _idResolver;
    public final InterfaceC07081Ab _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // kotlin.C1sX
    public final C19R A03() {
        if (this instanceof C1uT) {
            return C19R.WRAPPER_OBJECT;
        }
        C1uR c1uR = (C1uR) this;
        return c1uR instanceof C1uQ ? C19R.PROPERTY : c1uR instanceof C1v5 ? C19R.EXTERNAL_PROPERTY : C19R.WRAPPER_ARRAY;
    }

    @Override // kotlin.C1sX
    public final C1sX A04(InterfaceC07081Ab interfaceC07081Ab) {
        C1uR c1uR;
        if (this instanceof C1uT) {
            C1uT c1uT = (C1uT) this;
            return interfaceC07081Ab != c1uT._property ? new C1uT(interfaceC07081Ab, c1uT) : c1uT;
        }
        C1uR c1uR2 = (C1uR) this;
        if (c1uR2 instanceof C1uQ) {
            C1uQ c1uQ = (C1uQ) c1uR2;
            InterfaceC07081Ab interfaceC07081Ab2 = c1uQ._property;
            c1uR = c1uQ;
            if (interfaceC07081Ab != interfaceC07081Ab2) {
                return new C1uQ(interfaceC07081Ab, c1uQ);
            }
        } else if (c1uR2 instanceof C1v5) {
            C1v5 c1v5 = (C1v5) c1uR2;
            InterfaceC07081Ab interfaceC07081Ab3 = c1v5._property;
            c1uR = c1v5;
            if (interfaceC07081Ab != interfaceC07081Ab3) {
                return new C1v5(interfaceC07081Ab, c1v5);
            }
        } else {
            InterfaceC07081Ab interfaceC07081Ab4 = c1uR2._property;
            c1uR = c1uR2;
            if (interfaceC07081Ab != interfaceC07081Ab4) {
                return new C1uR(interfaceC07081Ab, c1uR2);
            }
        }
        return c1uR;
    }

    public final JsonDeserializer<Object> A0C(C0qG c0qG) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer;
        C0qE c0qE = this._defaultImpl;
        if (c0qE == null) {
            if (c0qG.A0P(C0qF.FAIL_ON_INVALID_SUBTYPE)) {
                return null;
            }
        } else if (c0qE._class != C1B2.class) {
            synchronized (c0qE) {
                jsonDeserializer = this._defaultImplDeserializer;
                if (jsonDeserializer == null) {
                    jsonDeserializer = c0qG.A08(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializer;
                }
            }
            return jsonDeserializer;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer<Object> A0D(C0qG c0qG, String str) throws IOException, C19n {
        JsonDeserializer<Object> jsonDeserializer;
        synchronized (this._deserializers) {
            jsonDeserializer = this._deserializers.get(str);
            if (jsonDeserializer == null) {
                C0qE A9f = this._idResolver.A9f(str);
                if (A9f != null) {
                    C0qE c0qE = this._baseType;
                    if (c0qE != null && c0qE.getClass() == A9f.getClass()) {
                        A9f = c0qE.A02(A9f._class);
                    }
                    jsonDeserializer = c0qG.A08(this._property, A9f);
                } else {
                    if (this._defaultImpl == null) {
                        C0qE c0qE2 = this._baseType;
                        C0qP c0qP = c0qG.A00;
                        StringBuilder A0j = AnonymousClass001.A0j("Could not resolve type id '");
                        A0j.append(str);
                        throw C0qC.A00(c0qP, AnonymousClass001.A0V(c0qE2, "' into a subtype of ", A0j));
                    }
                    jsonDeserializer = A0C(c0qG);
                }
                this._deserializers.put(str, jsonDeserializer);
            }
        }
        return jsonDeserializer;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[");
        A0j.append(AnonymousClass001.A0U(this));
        A0j.append("; base-type:");
        A0j.append(this._baseType);
        A0j.append("; id-resolver: ");
        A0j.append(this._idResolver);
        return C1Gc.A0y(A0j);
    }

    public C1uS(InterfaceC07081Ab interfaceC07081Ab, C1uS c1uS) {
        this._baseType = c1uS._baseType;
        this._idResolver = c1uS._idResolver;
        this._typePropertyName = c1uS._typePropertyName;
        this._typeIdVisible = c1uS._typeIdVisible;
        this._deserializers = c1uS._deserializers;
        this._defaultImpl = c1uS._defaultImpl;
        this._defaultImplDeserializer = c1uS._defaultImplDeserializer;
        this._property = interfaceC07081Ab;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1vI;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C1uS(C0qE c0qE, C1vI c1vI, Class cls, String str, boolean z) {
        this._baseType = c0qE;
        this._idResolver = c1vI;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass001.A0p();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != c0qE._class) {
                C0qE A0D = c0qE.A0D(cls);
                Object obj = c0qE._valueHandler;
                A0D = obj != A0D._valueHandler ? A0D.A0J(obj) : A0D;
                Object obj2 = c0qE._typeHandler;
                c0qE = obj2 != A0D._typeHandler ? A0D.A0I(obj2) : A0D;
            }
            this._defaultImpl = c0qE;
        }
        this._property = null;
    }
}
