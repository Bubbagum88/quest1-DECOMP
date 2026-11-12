package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.0Ec, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01040Ec implements C0Tn, Serializable {
    public static final JsonDeserializer<Object> A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient C0CQ A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C0Qp _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final AbstractC02450Tk _type;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C0DG _valueTypeDeserializer;
    public AbstractC04650kl _viewMatcher;
    public final C07S _wrapperName;

    public int A01() {
        return -1;
    }

    public abstract AbstractC01040Ec A02(JsonDeserializer<?> jsonDeserializer);

    public abstract AbstractC01040Ec A03(String str);

    public Object A04() {
        return null;
    }

    public abstract Object A06(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException;

    public abstract Object A07(Object obj, Object obj2) throws IOException;

    public abstract void A09(Object obj, C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException;

    public abstract void A0A(Object obj, Object obj2) throws IOException;

    @Override // kotlin.C0Tn
    public abstract C0TH A39();

    public static final void A00(Exception exc) throws Exception {
        if (exc instanceof IOException) {
            throw exc;
        }
        boolean z = exc instanceof RuntimeException;
        Exception cause = exc;
        if (z) {
            throw exc;
        }
        while (cause.getCause() != null) {
            cause = cause.getCause();
        }
        throw new C02440Ti(null, cause.getMessage(), cause);
    }

    public final void A08(Exception exc, Object obj) throws Exception {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String strA0M = obj == null ? "[NULL]" : AnonymousClass000.A0M(obj);
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Problem deserializing property '");
        sbA0Y.append(this._propName);
        sbA0Y.append("' (expected type: ");
        sbA0Y.append(this._type);
        sbA0Y.append("; actual type: ");
        sbA0Y.append(strA0M);
        sbA0Y.append(")");
        String message = exc.getMessage();
        if (message != null) {
            sbA0Y.append(", problem: ");
        } else {
            message = " (no error message provided)";
        }
        throw new C02440Ti(null, AnonymousClass000.A0Q(message, sbA0Y), exc);
    }

    public final boolean A0B(Class<?> cls) {
        AbstractC04650kl abstractC04650kl = this._viewMatcher;
        return abstractC04650kl == null || abstractC04650kl.A00(cls);
    }

    public String toString() {
        return AnonymousClass008.A0C("[property '", this._propName, "']");
    }

    public AbstractC01040Ec(AbstractC02450Tk abstractC02450Tk, C0TD c0td, C0DG c0dg, C0CQ c0cq) {
        this(abstractC02450Tk, c0td.A05(), c0dg, c0cq, c0td.A0A(), c0td.A0B());
    }

    public final Object A05(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (c0Tv.A0U() != EnumC04600kS.VALUE_NULL) {
            C0DG c0dg = this._valueTypeDeserializer;
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            return c0dg != null ? jsonDeserializer.A0O(c0Tv, abstractC02470Tm, c0dg) : jsonDeserializer.A0N(c0Tv, abstractC02470Tm);
        }
        C0Qp c0Qp = this._nullProvider;
        if (c0Qp == null) {
            return null;
        }
        if (c0Qp._isPrimitive && abstractC02470Tm.A0K(EnumC02460Tl.FAIL_ON_NULL_FOR_PRIMITIVES)) {
            throw C04H.A00(abstractC02470Tm, AnonymousClass008.A0C("Can not map JSON null into type ", c0Qp._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c0Qp._nullValue;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Ec;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public AbstractC01040Ec(JsonDeserializer jsonDeserializer, AbstractC01040Ec abstractC01040Ec) {
        this._propertyIndex = -1;
        this._propName = abstractC01040Ec._propName;
        AbstractC02450Tk abstractC02450Tk = abstractC01040Ec._type;
        this._type = abstractC02450Tk;
        this._wrapperName = abstractC01040Ec._wrapperName;
        this._isRequired = abstractC01040Ec._isRequired;
        this.A00 = abstractC01040Ec.A00;
        this._valueTypeDeserializer = abstractC01040Ec._valueTypeDeserializer;
        this._managedReferenceName = abstractC01040Ec._managedReferenceName;
        this._propertyIndex = abstractC01040Ec._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object objA0L = jsonDeserializer.A0L();
            this._nullProvider = objA0L != null ? new C0Qp(abstractC02450Tk, objA0L) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = abstractC01040Ec._viewMatcher;
    }

    public AbstractC01040Ec(AbstractC01040Ec abstractC01040Ec, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = abstractC01040Ec._type;
        this._wrapperName = abstractC01040Ec._wrapperName;
        this._isRequired = abstractC01040Ec._isRequired;
        this.A00 = abstractC01040Ec.A00;
        this._valueDeserializer = abstractC01040Ec._valueDeserializer;
        this._valueTypeDeserializer = abstractC01040Ec._valueTypeDeserializer;
        this._nullProvider = abstractC01040Ec._nullProvider;
        this._managedReferenceName = abstractC01040Ec._managedReferenceName;
        this._propertyIndex = abstractC01040Ec._propertyIndex;
        this._viewMatcher = abstractC01040Ec._viewMatcher;
    }

    public AbstractC01040Ec(AbstractC02450Tk abstractC02450Tk, C07S c07s, C0DG c0dg, C0CQ c0cq, String str, boolean z) {
        String strIntern;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C00Y c00y = C00Y.A00;
            synchronized (c00y) {
                strIntern = c00y.get(str);
                if (strIntern == null) {
                    strIntern = str.intern();
                    c00y.put(strIntern, strIntern);
                }
            }
        } else {
            strIntern = "";
        }
        this._propName = strIntern;
        this._type = abstractC02450Tk;
        this._wrapperName = c07s;
        this._isRequired = z;
        this.A00 = c0cq;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = c0dg != null ? c0dg.A04(this) : c0dg;
        this._valueDeserializer = A01;
    }

    public AbstractC01040Ec(AbstractC01040Ec abstractC01040Ec) {
        this._propertyIndex = -1;
        this._propName = abstractC01040Ec._propName;
        this._type = abstractC01040Ec._type;
        this._wrapperName = abstractC01040Ec._wrapperName;
        this._isRequired = abstractC01040Ec._isRequired;
        this.A00 = abstractC01040Ec.A00;
        this._valueDeserializer = abstractC01040Ec._valueDeserializer;
        this._valueTypeDeserializer = abstractC01040Ec._valueTypeDeserializer;
        this._nullProvider = abstractC01040Ec._nullProvider;
        this._managedReferenceName = abstractC01040Ec._managedReferenceName;
        this._propertyIndex = abstractC01040Ec._propertyIndex;
        this._viewMatcher = abstractC01040Ec._viewMatcher;
    }
}
