package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0pw, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0pw implements InterfaceC07081Ab, Serializable {
    public static final JsonDeserializer<Object> A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient C1vU A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C1BX _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final C0qE _type;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C1sX _valueTypeDeserializer;
    public C1wW _viewMatcher;
    public final C07111Ao _wrapperName;

    public int A01() {
        return -1;
    }

    public abstract C0pw A04(JsonDeserializer<?> jsonDeserializer);

    public abstract C0pw A05(String str);

    public Object A08() {
        return null;
    }

    public abstract Object A0A(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n;

    public abstract Object A0B(Object obj, Object obj2) throws IOException;

    public abstract void A0G(Object obj, C0qP c0qP, C0qG c0qG) throws IOException, C19n;

    public abstract void A0H(Object obj, Object obj2) throws IOException;

    @Override // kotlin.InterfaceC07081Ab
    public abstract C0pk A3o();

    public static final void A00(Exception exc) throws IOException {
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
        throw new C0qC(null, exc2.getMessage(), exc2);
    }

    public final JsonDeserializer<Object> A02() {
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        if (jsonDeserializer == A01) {
            return null;
        }
        return jsonDeserializer;
    }

    public final void A0E(int i) {
        int i2 = this._propertyIndex;
        if (i2 == -1) {
            this._propertyIndex = i;
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Property '");
        A0j.append(this._propName);
        A0j.append("' already had index (");
        A0j.append(i2);
        throw AnonymousClass001.A0N(AnonymousClass001.A0a("), trying to assign ", A0j, i));
    }

    public final void A0F(Exception exc, Object obj) throws IOException {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String A0U = obj == null ? "[NULL]" : AnonymousClass001.A0U(obj);
        StringBuilder A0j = AnonymousClass001.A0j("Problem deserializing property '");
        A0j.append(this._propName);
        A0j.append("' (expected type: ");
        A0j.append(this._type);
        A0j.append("; actual type: ");
        A0j.append(A0U);
        A0j.append(")");
        String message = exc.getMessage();
        if (message != null) {
            A0j.append(", problem: ");
        } else {
            message = " (no error message provided)";
        }
        throw new C0qC(null, AnonymousClass001.A0Z(message, A0j), exc);
    }

    public final void A0J(Class<?>[] clsArr) {
        this._viewMatcher = clsArr == null ? null : C1wW.A00(clsArr);
    }

    public final boolean A0K() {
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        return (jsonDeserializer == null || jsonDeserializer == A01) ? false : true;
    }

    public final boolean A0L() {
        return AnonymousClass001.A1W(this._valueTypeDeserializer);
    }

    public final boolean A0M() {
        return AnonymousClass001.A1W(this._viewMatcher);
    }

    public final boolean A0O(Class<?> cls) {
        C1wW c1wW = this._viewMatcher;
        return c1wW == null || c1wW.A01(cls);
    }

    public String toString() {
        return C03K.A0C("[property '", this._propName, "']");
    }

    public C0pw(C0qE c0qE, AbstractC07291Bx abstractC07291Bx, C1sX c1sX, C1vU c1vU) {
        this(c0qE, abstractC07291Bx.A06(), c1sX, c1vU, abstractC07291Bx.A0D(), abstractC07291Bx.A0E());
    }

    public final C07111Ao A03() {
        return this._wrapperName;
    }

    public final C1sX A06() {
        return this._valueTypeDeserializer;
    }

    public final Class<?> A07() {
        return A3o().A0L();
    }

    public final Object A09(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qP.A0T() != C19p.VALUE_NULL) {
            C1sX c1sX = this._valueTypeDeserializer;
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            return c1sX != null ? jsonDeserializer.A0Q(c0qP, c0qG, c1sX) : jsonDeserializer.A0P(c0qP, c0qG);
        }
        C1BX c1bx = this._nullProvider;
        if (c1bx == null) {
            return null;
        }
        if (c1bx._isPrimitive && c0qG.A0P(C0qF.FAIL_ON_NULL_FOR_PRIMITIVES)) {
            throw C0qC.A01(c0qG, C03K.A0C("Can not map JSON null into type ", c1bx._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c1bx._nullValue;
    }

    public final String A0C() {
        return this._managedReferenceName;
    }

    public final String A0D() {
        return this._propName;
    }

    public final boolean A0N() {
        return this._isRequired;
    }

    @Override // kotlin.InterfaceC07081Ab
    public final C0qE A4b() {
        return this._type;
    }

    public final void A0I(String str) {
        this._managedReferenceName = str;
    }

    public C0pw(C0qE c0qE, C07111Ao c07111Ao, C1sX c1sX, C1vU c1vU, String str, boolean z) {
        String str2;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C1AV c1av = C1AV.A00;
            synchronized (c1av) {
                str2 = c1av.get(str);
                if (str2 == null) {
                    str2 = str.intern();
                    c1av.put(str2, str2);
                }
            }
        } else {
            str2 = "";
        }
        this._propName = str2;
        this._type = c0qE;
        this._wrapperName = c07111Ao;
        this._isRequired = z;
        this.A00 = c1vU;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = c1sX != null ? c1sX.A04(this) : c1sX;
        this._valueDeserializer = A01;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0pw;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C0pw(JsonDeserializer jsonDeserializer, C0pw c0pw) {
        this._propertyIndex = -1;
        this._propName = c0pw._propName;
        C0qE c0qE = c0pw._type;
        this._type = c0qE;
        this._wrapperName = c0pw._wrapperName;
        this._isRequired = c0pw._isRequired;
        this.A00 = c0pw.A00;
        this._valueTypeDeserializer = c0pw._valueTypeDeserializer;
        this._managedReferenceName = c0pw._managedReferenceName;
        this._propertyIndex = c0pw._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object A0O = jsonDeserializer.A0O();
            this._nullProvider = A0O != null ? new C1BX(c0qE, A0O) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = c0pw._viewMatcher;
    }

    public C0pw(C0pw c0pw) {
        this._propertyIndex = -1;
        this._propName = c0pw._propName;
        this._type = c0pw._type;
        this._wrapperName = c0pw._wrapperName;
        this._isRequired = c0pw._isRequired;
        this.A00 = c0pw.A00;
        this._valueDeserializer = c0pw._valueDeserializer;
        this._valueTypeDeserializer = c0pw._valueTypeDeserializer;
        this._nullProvider = c0pw._nullProvider;
        this._managedReferenceName = c0pw._managedReferenceName;
        this._propertyIndex = c0pw._propertyIndex;
        this._viewMatcher = c0pw._viewMatcher;
    }

    public C0pw(C0pw c0pw, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = c0pw._type;
        this._wrapperName = c0pw._wrapperName;
        this._isRequired = c0pw._isRequired;
        this.A00 = c0pw.A00;
        this._valueDeserializer = c0pw._valueDeserializer;
        this._valueTypeDeserializer = c0pw._valueTypeDeserializer;
        this._nullProvider = c0pw._nullProvider;
        this._managedReferenceName = c0pw._managedReferenceName;
        this._propertyIndex = c0pw._propertyIndex;
        this._viewMatcher = c0pw._viewMatcher;
    }
}
