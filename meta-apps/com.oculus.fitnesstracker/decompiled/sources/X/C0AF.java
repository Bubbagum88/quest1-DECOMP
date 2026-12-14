package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0AF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AF implements C0LQ, Serializable {
    public static final JsonDeserializer A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient C0ZN A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C04400aZ _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final C0LL _type;
    public JsonDeserializer _valueDeserializer;
    public final C0a1 _valueTypeDeserializer;
    public C0Z1 _viewMatcher;
    public final C04730bG _wrapperName;

    public int A01() {
        return -1;
    }

    public abstract C0AF A02(JsonDeserializer jsonDeserializer);

    public abstract C0AF A03(String str);

    public Object A04() {
        return null;
    }

    public abstract Object A06(C0MK c0mk, C0LO c0lo, Object obj);

    public abstract Object A07(Object obj, Object obj2);

    public abstract void A08(C0MK c0mk, C0LO c0lo, Object obj);

    public abstract void A0A(Object obj, Object obj2);

    @Override // X.C0LQ
    public abstract C0K8 A3J();

    public static final void A00(Exception exc) {
        if (exc instanceof IOException) {
            throw exc;
        }
        boolean z = exc instanceof RuntimeException;
        Exception exc2 = exc;
        if (z) {
            throw exc;
        }
        while (exc2.getCause() != null) {
            exc2 = exc2.getCause();
        }
        throw new C0LC(null, exc2.getMessage(), exc2);
    }

    public final void A09(Exception exc, Object obj) {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String A0K = obj == null ? "[NULL]" : AnonymousClass000.A0K(obj);
        StringBuilder A0h = AnonymousClass000.A0h("Problem deserializing property '");
        A0h.append(this._propName);
        A0h.append("' (expected type: ");
        A0h.append(this._type);
        A0h.append("; actual type: ");
        A0h.append(A0K);
        String A0L = AnonymousClass001.A0L(")", A0h, exc);
        if (A0L != null) {
            A0h.append(", problem: ");
        } else {
            A0L = " (no error message provided)";
        }
        throw new C0LC(null, AnonymousClass000.A0P(A0L, A0h), exc);
    }

    public final boolean A0B(Class cls) {
        C0Z1 c0z1 = this._viewMatcher;
        return c0z1 == null || c0z1.A00(cls);
    }

    @Override // X.C0LQ
    public final C0LL A3x() {
        return this._type;
    }

    public String toString() {
        return C000200j.A0H("[property '", this._propName, "']");
    }

    public C0AF(C0LL c0ll, C0K2 c0k2, C0a1 c0a1, C0ZN c0zn) {
        this(c0ll, c0k2.A05(), c0a1, c0zn, c0k2.A0B(), c0k2.A0C());
    }

    public final Object A05(C0MK c0mk, C0LO c0lo) {
        if (c0mk.A0Y() != EnumC05110bw.VALUE_NULL) {
            C0a1 c0a1 = this._valueTypeDeserializer;
            JsonDeserializer jsonDeserializer = this._valueDeserializer;
            return c0a1 != null ? jsonDeserializer.A0P(c0mk, c0lo, c0a1) : jsonDeserializer.A0O(c0mk, c0lo);
        }
        C04400aZ c04400aZ = this._nullProvider;
        if (c04400aZ == null) {
            return null;
        }
        if (c04400aZ._isPrimitive && c0lo.A0L(C0LN.FAIL_ON_NULL_FOR_PRIMITIVES)) {
            throw C0LC.A01(c0lo, C000200j.A0H("Can not map JSON null into type ", c04400aZ._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c04400aZ._nullValue;
    }

    public C0AF(JsonDeserializer jsonDeserializer, C0AF c0af) {
        this._propertyIndex = -1;
        this._propName = c0af._propName;
        C0LL c0ll = c0af._type;
        this._type = c0ll;
        this._wrapperName = c0af._wrapperName;
        this._isRequired = c0af._isRequired;
        this.A00 = c0af.A00;
        this._valueTypeDeserializer = c0af._valueTypeDeserializer;
        this._managedReferenceName = c0af._managedReferenceName;
        this._propertyIndex = c0af._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object A0M = jsonDeserializer.A0M();
            this._nullProvider = A0M != null ? new C04400aZ(c0ll, A0M) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = c0af._viewMatcher;
    }

    public C0AF(C0LL c0ll, C04730bG c04730bG, C0a1 c0a1, C0ZN c0zn, String str, boolean z) {
        String str2;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C04830bS c04830bS = C04830bS.A00;
            synchronized (c04830bS) {
                str2 = c04830bS.get(str);
                if (str2 == null) {
                    str2 = str.intern();
                    c04830bS.put(str2, str2);
                }
            }
        } else {
            str2 = "";
        }
        this._propName = str2;
        this._type = c0ll;
        this._wrapperName = c04730bG;
        this._isRequired = z;
        this.A00 = c0zn;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = c0a1 != null ? c0a1.A04(this) : c0a1;
        this._valueDeserializer = A01;
    }

    public C0AF(C0AF c0af, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = c0af._type;
        this._wrapperName = c0af._wrapperName;
        this._isRequired = c0af._isRequired;
        this.A00 = c0af.A00;
        this._valueDeserializer = c0af._valueDeserializer;
        this._valueTypeDeserializer = c0af._valueTypeDeserializer;
        this._nullProvider = c0af._nullProvider;
        this._managedReferenceName = c0af._managedReferenceName;
        this._propertyIndex = c0af._propertyIndex;
        this._viewMatcher = c0af._viewMatcher;
    }

    public C0AF(C0AF c0af) {
        this._propertyIndex = -1;
        this._propName = c0af._propName;
        this._type = c0af._type;
        this._wrapperName = c0af._wrapperName;
        this._isRequired = c0af._isRequired;
        this.A00 = c0af.A00;
        this._valueDeserializer = c0af._valueDeserializer;
        this._valueTypeDeserializer = c0af._valueTypeDeserializer;
        this._nullProvider = c0af._nullProvider;
        this._managedReferenceName = c0af._managedReferenceName;
        this._propertyIndex = c0af._propertyIndex;
        this._viewMatcher = c0af._viewMatcher;
    }
}
