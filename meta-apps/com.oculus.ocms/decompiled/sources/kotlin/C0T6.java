package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.std.NullifyingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.HashMap;

/* renamed from: X.0T6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0T6 extends C0DG implements Serializable {
    public static final long serialVersionUID = 278445030337366675L;
    public final AbstractC02450Tk _baseType;
    public final AbstractC02450Tk _defaultImpl;
    public JsonDeserializer<Object> _defaultImplDeserializer;
    public final HashMap<String, JsonDeserializer<Object>> _deserializers;
    public final C0DL _idResolver;
    public final C0Tn _property;
    public final boolean _typeIdVisible;
    public final String _typePropertyName;

    @Override // kotlin.C0DG
    public abstract C0i8 A03();

    @Override // kotlin.C0DG
    public abstract C0DG A04(C0Tn c0Tn);

    public final JsonDeserializer<Object> A09(AbstractC02470Tm abstractC02470Tm) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA06;
        AbstractC02450Tk abstractC02450Tk = this._defaultImpl;
        if (abstractC02450Tk == null) {
            if (abstractC02470Tm.A0K(EnumC02460Tl.FAIL_ON_INVALID_SUBTYPE)) {
                return null;
            }
        } else if (abstractC02450Tk._class != C0CP.class) {
            synchronized (abstractC02450Tk) {
                jsonDeserializerA06 = this._defaultImplDeserializer;
                if (jsonDeserializerA06 == null) {
                    jsonDeserializerA06 = abstractC02470Tm.A06(this._property, this._defaultImpl);
                    this._defaultImplDeserializer = jsonDeserializerA06;
                }
            }
            return jsonDeserializerA06;
        }
        return NullifyingDeserializer.A00;
    }

    public final JsonDeserializer<Object> A0A(AbstractC02470Tm abstractC02470Tm, String str) throws IOException {
        JsonDeserializer<Object> jsonDeserializerA06;
        synchronized (this._deserializers) {
            jsonDeserializerA06 = this._deserializers.get(str);
            if (jsonDeserializerA06 == null) {
                AbstractC02450Tk abstractC02450TkA6o = this._idResolver.A6o(str);
                if (abstractC02450TkA6o != null) {
                    AbstractC02450Tk abstractC02450Tk = this._baseType;
                    if (abstractC02450Tk != null && abstractC02450Tk.getClass() == abstractC02450TkA6o.getClass()) {
                        abstractC02450TkA6o = abstractC02450Tk.A02(abstractC02450TkA6o._class);
                    }
                    jsonDeserializerA06 = abstractC02470Tm.A06(this._property, abstractC02450TkA6o);
                } else {
                    if (this._defaultImpl == null) {
                        AbstractC02450Tk abstractC02450Tk2 = this._baseType;
                        C0Tv c0Tv = abstractC02470Tm.A00;
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Could not resolve type id '");
                        sbA0Y.append(str);
                        throw C02440Ti.A00(c0Tv, AnonymousClass000.A0N(abstractC02450Tk2, "' into a subtype of ", sbA0Y));
                    }
                    jsonDeserializerA06 = A09(abstractC02470Tm);
                }
                this._deserializers.put(str, jsonDeserializerA06);
            }
        }
        return jsonDeserializerA06;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[");
        sbA0Y.append(AnonymousClass000.A0M(this));
        sbA0Y.append("; base-type:");
        sbA0Y.append(this._baseType);
        sbA0Y.append("; id-resolver: ");
        sbA0Y.append(this._idResolver);
        return AnonymousClass000.A0S(sbA0Y, ']');
    }

    public C0T6(C0Tn c0Tn, C0T6 c0t6) {
        this._baseType = c0t6._baseType;
        this._idResolver = c0t6._idResolver;
        this._typePropertyName = c0t6._typePropertyName;
        this._typeIdVisible = c0t6._typeIdVisible;
        this._deserializers = c0t6._deserializers;
        this._defaultImpl = c0t6._defaultImpl;
        this._defaultImplDeserializer = c0t6._defaultImplDeserializer;
        this._property = c0Tn;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;LX/0DL;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C0T6(AbstractC02450Tk abstractC02450Tk, C0DL c0dl, Class cls, String str, boolean z) {
        this._baseType = abstractC02450Tk;
        this._idResolver = c0dl;
        this._typePropertyName = str;
        this._typeIdVisible = z;
        this._deserializers = AnonymousClass000.A0e();
        if (cls == null) {
            this._defaultImpl = null;
        } else {
            if (cls != abstractC02450Tk._class) {
                AbstractC02450Tk abstractC02450TkA0C = abstractC02450Tk.A0C(cls);
                Object obj = abstractC02450Tk._valueHandler;
                abstractC02450TkA0C = obj != abstractC02450TkA0C._valueHandler ? abstractC02450TkA0C.A0H(obj) : abstractC02450TkA0C;
                Object obj2 = abstractC02450Tk._typeHandler;
                abstractC02450Tk = obj2 != abstractC02450TkA0C._typeHandler ? abstractC02450TkA0C.A0G(obj2) : abstractC02450TkA0C;
            }
            this._defaultImpl = abstractC02450Tk;
        }
        this._property = null;
    }
}
