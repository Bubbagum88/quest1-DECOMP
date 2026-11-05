package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2Vn, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Vn implements C2ZW, Serializable {
    public static final JsonDeserializer<Object> A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient InterfaceC12082ad A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C2X6 _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final C2WC _type;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C2VD _valueTypeDeserializer;
    public C2YQ _viewMatcher;
    public final C11782Xx _wrapperName;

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
        throw new C2Mu(null, cause.getMessage(), cause);
    }

    private final void A07(Exception exc, Object obj) throws Exception {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String strA0Q = obj == null ? "[NULL]" : AnonymousClass000.A0Q(obj);
        StringBuilder sbA0f = AnonymousClass000.A0f("Problem deserializing property '");
        sbA0f.append(this._propName);
        sbA0f.append("' (expected type: ");
        sbA0f.append(this._type);
        sbA0f.append("; actual type: ");
        sbA0f.append(strA0Q);
        sbA0f.append(")");
        String message = exc.getMessage();
        if (message != null) {
            sbA0f.append(", problem: ");
        } else {
            message = " (no error message provided)";
        }
        throw new C2Mu(null, AnonymousClass000.A0U(message, sbA0f), exc);
    }

    public final C2Vn A01(JsonDeserializer<?> jsonDeserializer) {
        return this instanceof C2WH ? new C2WH(jsonDeserializer, (C2WH) this) : this instanceof C2WZ ? new C2WZ(jsonDeserializer, (C2WZ) this) : this instanceof C11622Wj ? new C11622Wj(jsonDeserializer, (C11622Wj) this) : this instanceof C2WF ? new C2WF(jsonDeserializer, (C2WF) this) : this instanceof C2W9 ? new C2W9(jsonDeserializer, (C2W9) this) : this instanceof C2WP ? new C2WP(jsonDeserializer, (C2WP) this) : new C2WN(jsonDeserializer, (C2WN) this);
    }

    public final C2Vn A02(String str) {
        return this instanceof C2WH ? new C2WH((C2WH) this, str) : this instanceof C2WZ ? new C2WZ((C2WZ) this, str) : this instanceof C11622Wj ? new C11622Wj((C11622Wj) this, str) : this instanceof C2WF ? new C2WF((C2WF) this, str) : this instanceof C2W9 ? new C2W9((C2W9) this, str) : this instanceof C2WP ? new C2WP((C2WP) this, str) : new C2WN((C2WN) this, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0024, code lost:
    
        if (r0 != null) goto L10;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(kotlin.C0OW r4, kotlin.C2V8 r5, java.lang.Object r6) throws java.io.IOException {
        /*
            r3 = this;
            boolean r0 = r3 instanceof kotlin.C2WH
            if (r0 == 0) goto L8
            r3.A06(r4, r5, r6)
        L7:
            return r6
        L8:
            boolean r0 = r3 instanceof kotlin.C2WZ
            if (r0 == 0) goto L2b
            r2 = r3
            X.2WZ r2 = (kotlin.C2WZ) r2
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r2._valueDeserializer
            java.lang.Object r1 = r0.A0R(r4, r5)
            X.2X7 r0 = r2._objectIdReader
            X.2Te<?> r0 = r0.generator
            X.2Xb r0 = r5.A0B(r0, r1)
            r0.A00(r6)
            X.2X7 r0 = r2._objectIdReader
            X.2Vn r0 = r0.idProperty
            if (r0 == 0) goto L7
        L26:
            java.lang.Object r6 = r0.A05(r6, r1)
            return r6
        L2b:
            boolean r0 = r3 instanceof kotlin.C11622Wj
            if (r0 != 0) goto L51
            boolean r0 = r3 instanceof kotlin.C2WF
            if (r0 != 0) goto L51
            boolean r0 = r3 instanceof kotlin.C2W9
            if (r0 == 0) goto L41
            r0 = r3
            X.2W9 r0 = (kotlin.C2W9) r0
            java.lang.Object r1 = r0.A03(r4, r5)
            X.2Vn r0 = r0._delegate
            goto L26
        L41:
            boolean r0 = r3 instanceof kotlin.C2WP
            if (r0 == 0) goto L4d
            java.lang.Object r0 = r3.A03(r4, r5)
            r3.A05(r6, r0)
            return r6
        L4d:
            r3.A03(r4, r5)
            return r6
        L51:
            java.lang.Object r0 = r3.A03(r4, r5)
            java.lang.Object r6 = r3.A05(r6, r0)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vn.A04(X.0OW, X.2V8, java.lang.Object):java.lang.Object");
    }

    public final Object A05(Object obj, Object obj2) throws Exception {
        C2Vn c2Vn;
        Object objA05;
        if (this instanceof C2WH) {
            A08(obj, obj2);
            throw null;
        }
        if (this instanceof C2WZ) {
            c2Vn = ((C2WZ) this)._objectIdReader.idProperty;
            if (c2Vn == null) {
                throw new UnsupportedOperationException("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
            }
        } else {
            if (this instanceof C11622Wj) {
                C11622Wj c11622Wj = (C11622Wj) this;
                objA05 = obj;
                try {
                    Object objInvoke = c11622Wj.A00.invoke(obj, AnonymousClass000.A1a(obj2));
                    return objInvoke != null ? objInvoke : objA05;
                } catch (Exception e) {
                    c11622Wj.A07(e, obj2);
                    throw null;
                }
            }
            if (this instanceof C2WF) {
                C2WF c2wf = (C2WF) this;
                objA05 = c2wf._managedProperty.A05(obj, obj2);
                if (obj2 != null) {
                    if (!c2wf._isContainer) {
                        c2wf._backProperty.A08(obj2, obj);
                    } else if (obj2 instanceof Object[]) {
                        for (Object obj3 : (Object[]) obj2) {
                            if (obj3 != null) {
                                c2wf._backProperty.A08(obj3, obj);
                            }
                        }
                    } else if (obj2 instanceof Collection) {
                        for (Object obj4 : (Collection) obj2) {
                            if (obj4 != null) {
                                c2wf._backProperty.A08(obj4, obj);
                            }
                        }
                    } else {
                        if (!(obj2 instanceof Map)) {
                            throw AnonymousClass000.A0J(C003303x.A0D("Unsupported container type (", AnonymousClass000.A0Q(obj2), ") when resolving reference '", c2wf._referenceName, "'"));
                        }
                        Iterator itA0s = C08520qb.A0s((Map) obj2);
                        while (itA0s.hasNext()) {
                            Object next = itA0s.next();
                            if (next != null) {
                                c2wf._backProperty.A08(next, obj);
                            }
                        }
                    }
                }
            }
            if (!(this instanceof C2W9)) {
                if (!(this instanceof C2WP)) {
                    return obj;
                }
                C2WP c2wp = (C2WP) this;
                try {
                    c2wp.A00.set(obj, obj2);
                    return obj;
                } catch (Exception e2) {
                    c2wp.A07(e2, obj2);
                    throw null;
                }
            }
            c2Vn = ((C2W9) this)._delegate;
        }
        return c2Vn.A05(obj, obj2);
    }

    public final void A06(C0OW c0ow, C2V8 c2v8, Object obj) throws IOException {
        if (this instanceof C2WH) {
            C2WH c2wh = (C2WH) this;
            if (c0ow.A0W() != EnumC05350hH.VALUE_NULL) {
                try {
                    Object objInvoke = c2wh._getter.invoke(obj, C08540qd.A1Z());
                    if (objInvoke == null) {
                        throw C2Mu.A02("Problem deserializing 'setterless' property '", c2wh._propName, "': get method returned null");
                    }
                    c2wh._valueDeserializer.A0P(c0ow, c2v8, objInvoke);
                    return;
                } catch (Exception e) {
                    A00(e);
                    throw null;
                }
            }
            return;
        }
        if (this instanceof C2WZ) {
            A04(c0ow, c2v8, obj);
            return;
        }
        if (!(this instanceof C11622Wj)) {
            if (this instanceof C2WF) {
                C2WF c2wf = (C2WF) this;
                c2wf.A05(obj, c2wf._managedProperty.A03(c0ow, c2v8));
                return;
            }
            if (this instanceof C2W9) {
                C2W9 c2w9 = (C2W9) this;
                Object objNewInstance = null;
                if (c0ow.A0W() == EnumC05350hH.VALUE_NULL) {
                    C2X6 c2x6 = c2w9._nullProvider;
                    if (c2x6 != null) {
                        if (c2x6._isPrimitive && c2v8.A0H(C2V1.FAIL_ON_NULL_FOR_PRIMITIVES)) {
                            throw C2Mu.A01(C003303x.A09("Can not map JSON null into type ", c2x6._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                        }
                        objNewInstance = c2x6._nullValue;
                    }
                } else {
                    C2VD c2vd = c2w9._valueTypeDeserializer;
                    if (c2vd != null) {
                        objNewInstance = c2w9._valueDeserializer.A0O(c0ow, c2v8, c2vd);
                    } else {
                        try {
                            objNewInstance = c2w9._creator.newInstance(AnonymousClass000.A1a(obj));
                            c2w9._valueDeserializer.A0P(c0ow, c2v8, objNewInstance);
                        } catch (Exception e2) {
                            String strA0B = C003303x.A0B("Failed to instantiate class ", c2w9._creator.getDeclaringClass().getName(), ", problem: ", e2.getMessage());
                            Exception cause = e2;
                            while (cause.getCause() != null) {
                                cause = cause.getCause();
                            }
                            if (!(cause instanceof RuntimeException) && !(cause instanceof Error)) {
                                throw new IllegalArgumentException(strA0B, cause);
                            }
                            throw cause;
                        }
                    }
                }
                c2w9.A08(obj, objNewInstance);
                return;
            }
            if (!(this instanceof C2WP)) {
                A08(obj, A03(c0ow, c2v8));
                throw null;
            }
        }
        A08(obj, A03(c0ow, c2v8));
    }

    public final void A08(Object obj, Object obj2) throws Exception {
        if (this instanceof C2WH) {
            throw new UnsupportedOperationException("Should never call 'set' on setterless property");
        }
        if (!(this instanceof C2WZ)) {
            if (this instanceof C11622Wj) {
                C11622Wj c11622Wj = (C11622Wj) this;
                try {
                    c11622Wj.A00.invoke(obj, AnonymousClass000.A1a(obj2));
                    return;
                } catch (Exception e) {
                    c11622Wj.A07(e, obj2);
                }
            } else if (!(this instanceof C2WF)) {
                if (this instanceof C2W9) {
                    ((C2W9) this)._delegate.A08(obj, obj2);
                    return;
                } else {
                    if (!(this instanceof C2WP)) {
                        throw AnonymousClass000.A0J(C003303x.A02("Method should never be called on a ", AnonymousClass000.A0Q(this)));
                    }
                    C2WP c2wp = (C2WP) this;
                    try {
                        c2wp.A00.set(obj, obj2);
                        return;
                    } catch (Exception e2) {
                        c2wp.A07(e2, obj2);
                    }
                }
            }
            throw null;
        }
        A05(obj, obj2);
    }

    public final boolean A09(Class<?> cls) {
        C2YQ c2yq = this._viewMatcher;
        if (c2yq == null) {
            return true;
        }
        if (c2yq instanceof C2Y4) {
            Class<?> cls2 = ((C2Y4) c2yq)._view;
            return cls == cls2 || cls2.isAssignableFrom(cls);
        }
        if (!(c2yq instanceof C11772Xr)) {
            return false;
        }
        C11772Xr c11772Xr = (C11772Xr) c2yq;
        int length = c11772Xr._views.length;
        for (int i = 0; i < length; i++) {
            Class<?> cls3 = c11772Xr._views[i];
            if (cls == cls3 || cls3.isAssignableFrom(cls)) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.C2ZW
    public final AbstractC11742Xm A3F() {
        if (this instanceof C2WH) {
            return ((C2WH) this)._annotated;
        }
        if (this instanceof C2WZ) {
            return null;
        }
        return this instanceof C11622Wj ? ((C11622Wj) this)._annotated : this instanceof C2WF ? ((C2WF) this)._managedProperty.A3F() : this instanceof C2W9 ? ((C2W9) this)._delegate.A3F() : this instanceof C2WP ? ((C2WP) this)._annotated : ((C2WN) this)._annotated;
    }

    public String toString() {
        return C003303x.A09("[property '", this._propName, "']");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Vn;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2Vn(JsonDeserializer jsonDeserializer, C2Vn c2Vn) {
        this._propertyIndex = -1;
        this._propName = c2Vn._propName;
        C2WC c2wc = c2Vn._type;
        this._type = c2wc;
        this._wrapperName = c2Vn._wrapperName;
        this._isRequired = c2Vn._isRequired;
        this.A00 = c2Vn.A00;
        this._valueTypeDeserializer = c2Vn._valueTypeDeserializer;
        this._managedReferenceName = c2Vn._managedReferenceName;
        this._propertyIndex = c2Vn._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object objA0N = jsonDeserializer.A0N();
            this._nullProvider = objA0N != null ? new C2X6(c2wc, objA0N) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = c2Vn._viewMatcher;
    }

    public final Object A03(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (c0ow.A0W() != EnumC05350hH.VALUE_NULL) {
            C2VD c2vd = this._valueTypeDeserializer;
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            return c2vd != null ? jsonDeserializer.A0O(c0ow, c2v8, c2vd) : jsonDeserializer.A0R(c0ow, c2v8);
        }
        C2X6 c2x6 = this._nullProvider;
        if (c2x6 == null) {
            return null;
        }
        if (c2x6._isPrimitive && c2v8.A0H(C2V1.FAIL_ON_NULL_FOR_PRIMITIVES)) {
            throw C2Mu.A01(C003303x.A09("Can not map JSON null into type ", c2x6._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c2x6._nullValue;
    }

    public C2Vn(C2WC c2wc, C11782Xx c11782Xx, C2VD c2vd, InterfaceC12082ad interfaceC12082ad, String str, boolean z) {
        String strIntern;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C09351vB c09351vB = C09351vB.A00;
            synchronized (c09351vB) {
                strIntern = c09351vB.get(str);
                if (strIntern == null) {
                    strIntern = str.intern();
                    c09351vB.put(strIntern, strIntern);
                }
            }
        } else {
            strIntern = "";
        }
        this._propName = strIntern;
        this._type = c2wc;
        this._wrapperName = c11782Xx;
        this._isRequired = z;
        this.A00 = interfaceC12082ad;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = c2vd != null ? c2vd.A03(this) : c2vd;
        this._valueDeserializer = A01;
    }

    public C2Vn(C2Vn c2Vn, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = c2Vn._type;
        this._wrapperName = c2Vn._wrapperName;
        this._isRequired = c2Vn._isRequired;
        this.A00 = c2Vn.A00;
        this._valueDeserializer = c2Vn._valueDeserializer;
        this._valueTypeDeserializer = c2Vn._valueTypeDeserializer;
        this._nullProvider = c2Vn._nullProvider;
        this._managedReferenceName = c2Vn._managedReferenceName;
        this._propertyIndex = c2Vn._propertyIndex;
        this._viewMatcher = c2Vn._viewMatcher;
    }

    public C2Vn(C2Vn c2Vn) {
        this._propertyIndex = -1;
        this._propName = c2Vn._propName;
        this._type = c2Vn._type;
        this._wrapperName = c2Vn._wrapperName;
        this._isRequired = c2Vn._isRequired;
        this.A00 = c2Vn.A00;
        this._valueDeserializer = c2Vn._valueDeserializer;
        this._valueTypeDeserializer = c2Vn._valueTypeDeserializer;
        this._nullProvider = c2Vn._nullProvider;
        this._managedReferenceName = c2Vn._managedReferenceName;
        this._propertyIndex = c2Vn._propertyIndex;
        this._viewMatcher = c2Vn._viewMatcher;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C2Vn(kotlin.C2WC r8, kotlin.AbstractC11682Wt r9, kotlin.C2VD r10, kotlin.InterfaceC12082ad r11) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof kotlin.C11712Xa
            if (r0 == 0) goto L30
            r0 = r9
            X.2Xa r0 = (kotlin.C11712Xa) r0
            java.lang.String r5 = r0.A01
        L9:
            X.2Xx r2 = r9.A04()
            boolean r0 = r9 instanceof kotlin.C2Vh
            if (r0 == 0) goto L27
            X.2Vh r9 = (kotlin.C2Vh) r9
            X.2Xl r0 = new X.2Xl
            r0.<init>(r9)
            java.lang.Object r0 = kotlin.C2Vh.A02(r0, r9)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            if (r0 == 0) goto L27
            boolean r0 = r0.booleanValue()
            r6 = 1
            if (r0 != 0) goto L28
        L27:
            r6 = 0
        L28:
            r0 = r7
            r1 = r8
            r3 = r10
            r4 = r11
            r0.<init>(r1, r2, r3, r4, r5, r6)
            return
        L30:
            r0 = r9
            X.2Vh r0 = (kotlin.C2Vh) r0
            java.lang.String r5 = r0.A06
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vn.<init>(X.2WC, X.2Wt, X.2VD, X.2ad):void");
    }
}
