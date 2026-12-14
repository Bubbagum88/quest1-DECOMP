package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1Gr, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Gr implements InterfaceC01780wO, Serializable {
    public static final JsonDeserializer A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient C1Go A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C1Gp _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final C0eJ _type;
    public JsonDeserializer _valueDeserializer;
    public final AbstractC02621Fy _valueTypeDeserializer;
    public AbstractC02661Gu _viewMatcher;
    public final C01850wf _wrapperName;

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
        throw new C0eH(null, exc2.getMessage(), exc2);
    }

    private final void A07(Exception exc, Object obj) {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String A0i = obj == null ? "[NULL]" : AnonymousClass000.A0i(obj);
        StringBuilder A0o = AnonymousClass000.A0o("Problem deserializing property '");
        A0o.append(this._propName);
        A0o.append("' (expected type: ");
        A0o.append(this._type);
        A0o.append("; actual type: ");
        A0o.append(A0i);
        String A08 = C02010zW.A08(")", A0o, exc);
        if (A08 != null) {
            A0o.append(", problem: ");
        } else {
            A08 = " (no error message provided)";
        }
        throw new C0eH(null, AnonymousClass000.A0k(A08, A0o), exc);
    }

    public final C1Gr A01(JsonDeserializer jsonDeserializer) {
        return this instanceof C02681Gw ? new C02681Gw(jsonDeserializer, (C02681Gw) this) : this instanceof C02651Gn ? new C02651Gn(jsonDeserializer, (C02651Gn) this) : this instanceof C02671Gv ? new C02671Gv(jsonDeserializer, (C02671Gv) this) : this instanceof C1Gq ? new C1Gq(jsonDeserializer, (C1Gq) this) : this instanceof C1Gs ? new C1Gs(jsonDeserializer, (C1Gs) this) : this instanceof C02691Gx ? new C02691Gx(jsonDeserializer, (C02691Gx) this) : new C02701Gy(jsonDeserializer, (C02701Gy) this);
    }

    public final C1Gr A02(String str) {
        return this instanceof C02681Gw ? new C02681Gw((C02681Gw) this, str) : this instanceof C02651Gn ? new C02651Gn((C02651Gn) this, str) : this instanceof C02671Gv ? new C02671Gv((C02671Gv) this, str) : this instanceof C1Gq ? new C1Gq((C1Gq) this, str) : this instanceof C1Gs ? new C1Gs((C1Gs) this, str) : this instanceof C02691Gx ? new C02691Gx((C02691Gx) this, str) : new C02701Gy((C02701Gy) this, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0024, code lost:
    
        if (r0 != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(X.C0eT r4, X.C0eK r5, java.lang.Object r6) {
        /*
            r3 = this;
            boolean r0 = r3 instanceof X.C02681Gw
            if (r0 == 0) goto L8
            r3.A06(r4, r5, r6)
        L7:
            return r6
        L8:
            boolean r0 = r3 instanceof X.C02651Gn
            if (r0 == 0) goto L2b
            r2 = r3
            X.1Gn r2 = (X.C02651Gn) r2
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r2._valueDeserializer
            java.lang.Object r1 = r0.A0O(r4, r5)
            X.1Gj r0 = r2._objectIdReader
            X.0vL r0 = r0.generator
            X.1Bw r0 = r5.A0H(r0, r1)
            r0.A00(r6)
            X.1Gj r0 = r2._objectIdReader
            X.1Gr r0 = r0.idProperty
            if (r0 == 0) goto L7
        L26:
            java.lang.Object r6 = r0.A05(r6, r1)
            return r6
        L2b:
            boolean r0 = r3 instanceof X.C02671Gv
            if (r0 != 0) goto L51
            boolean r0 = r3 instanceof X.C1Gq
            if (r0 != 0) goto L51
            boolean r0 = r3 instanceof X.C1Gs
            if (r0 == 0) goto L41
            r0 = r3
            X.1Gs r0 = (X.C1Gs) r0
            java.lang.Object r1 = r0.A03(r4, r5)
            X.1Gr r0 = r0._delegate
            goto L26
        L41:
            boolean r0 = r3 instanceof X.C02691Gx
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
        throw new UnsupportedOperationException("Method not decompiled: X.C1Gr.A04(X.0eT, X.0eK, java.lang.Object):java.lang.Object");
    }

    public final Object A05(Object obj, Object obj2) {
        C1Gr c1Gr;
        Object A05;
        if (this instanceof C02681Gw) {
            A08(obj, obj2);
            throw null;
        }
        if (!(this instanceof C02651Gn)) {
            if (this instanceof C02671Gv) {
                C02671Gv c02671Gv = (C02671Gv) this;
                A05 = obj;
                try {
                    Object A0l = AnonymousClass002.A0l(obj2, obj, c02671Gv.A00);
                    if (A0l != null) {
                        return A0l;
                    }
                } catch (Exception e) {
                    c02671Gv.A07(e, obj2);
                    throw null;
                }
            } else if (this instanceof C1Gq) {
                C1Gq c1Gq = (C1Gq) this;
                A05 = c1Gq._managedProperty.A05(obj, obj2);
                if (obj2 != null) {
                    if (!c1Gq._isContainer) {
                        c1Gq._backProperty.A08(obj2, obj);
                    } else if (obj2 instanceof Object[]) {
                        for (Object obj3 : (Object[]) obj2) {
                            if (obj3 != null) {
                                c1Gq._backProperty.A08(obj3, obj);
                            }
                        }
                    } else if (obj2 instanceof Collection) {
                        for (Object obj4 : (Collection) obj2) {
                            if (obj4 != null) {
                                c1Gq._backProperty.A08(obj4, obj);
                            }
                        }
                    } else {
                        if (!(obj2 instanceof Map)) {
                            throw AnonymousClass000.A0Z(C00170Hu.A0E("Unsupported container type (", AnonymousClass000.A0i(obj2), ") when resolving reference '", c1Gq._referenceName, "'"));
                        }
                        Iterator A0v = C02000zV.A0v((Map) obj2);
                        while (A0v.hasNext()) {
                            Object next = A0v.next();
                            if (next != null) {
                                c1Gq._backProperty.A08(next, obj);
                            }
                        }
                    }
                }
            } else {
                if (!(this instanceof C1Gs)) {
                    if (!(this instanceof C02691Gx)) {
                        return obj;
                    }
                    C02691Gx c02691Gx = (C02691Gx) this;
                    try {
                        c02691Gx.A00.set(obj, obj2);
                        return obj;
                    } catch (Exception e2) {
                        c02691Gx.A07(e2, obj2);
                        throw null;
                    }
                }
                c1Gr = ((C1Gs) this)._delegate;
            }
            return A05;
        }
        c1Gr = ((C02651Gn) this)._objectIdReader.idProperty;
        if (c1Gr == null) {
            throw AnonymousClass003.A0W("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
        }
        return c1Gr.A05(obj, obj2);
    }

    public final void A06(C0eT c0eT, C0eK c0eK, Object obj) {
        if (this instanceof C02681Gw) {
            C02681Gw c02681Gw = (C02681Gw) this;
            if (c0eT.A0Z() != C0va.VALUE_NULL) {
                try {
                    Object invoke = c02681Gw._getter.invoke(obj, C02000zV.A1a());
                    if (invoke == null) {
                        throw C02000zV.A0a("Problem deserializing 'setterless' property '", c02681Gw._propName, "': get method returned null");
                    }
                    c02681Gw._valueDeserializer.A0Q(c0eT, c0eK, invoke);
                    return;
                } catch (Exception e) {
                    A00(e);
                    throw null;
                }
            }
            return;
        }
        if (this instanceof C02651Gn) {
            A04(c0eT, c0eK, obj);
            return;
        }
        if (!(this instanceof C02671Gv)) {
            if (this instanceof C1Gq) {
                C1Gq c1Gq = (C1Gq) this;
                c1Gq.A05(obj, c1Gq._managedProperty.A03(c0eT, c0eK));
                return;
            }
            if (this instanceof C1Gs) {
                C1Gs c1Gs = (C1Gs) this;
                Object obj2 = null;
                if (c0eT.A0Z() == C0va.VALUE_NULL) {
                    C1Gp c1Gp = c1Gs._nullProvider;
                    if (c1Gp != null) {
                        if (c1Gp._isPrimitive && c0eK.A0O(EnumC01810wR.A04)) {
                            throw C02010zW.A04(c0eK, C00170Hu.A0B("Can not map JSON null into type ", c1Gp._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                        }
                        obj2 = c1Gp._nullValue;
                    }
                } else {
                    AbstractC02621Fy abstractC02621Fy = c1Gs._valueTypeDeserializer;
                    if (abstractC02621Fy != null) {
                        obj2 = c1Gs._valueDeserializer.A0P(c0eT, c0eK, abstractC02621Fy);
                    } else {
                        try {
                            obj2 = c1Gs._creator.newInstance(obj);
                            c1Gs._valueDeserializer.A0Q(c0eT, c0eK, obj2);
                        } catch (Exception e2) {
                            e = e2;
                            String A0D = C00170Hu.A0D("Failed to instantiate class ", c1Gs._creator.getDeclaringClass().getName(), ", problem: ", e.getMessage());
                            while (e.getCause() != null) {
                                e = e.getCause();
                            }
                            if (!(e instanceof RuntimeException) && !(e instanceof Error)) {
                                throw new IllegalArgumentException(A0D, e);
                            }
                            throw e;
                        }
                    }
                }
                c1Gs.A08(obj, obj2);
                return;
            }
            if (!(this instanceof C02691Gx)) {
                A08(obj, A03(c0eT, c0eK));
                throw null;
            }
        }
        A08(obj, A03(c0eT, c0eK));
    }

    public final void A08(Object obj, Object obj2) {
        if (this instanceof C02681Gw) {
            throw AnonymousClass003.A0W("Should never call 'set' on setterless property");
        }
        if (!(this instanceof C02651Gn)) {
            if (this instanceof C02671Gv) {
                C02671Gv c02671Gv = (C02671Gv) this;
                try {
                    c02671Gv.A00.invoke(obj, obj2);
                    return;
                } catch (Exception e) {
                    c02671Gv.A07(e, obj2);
                }
            } else if (!(this instanceof C1Gq)) {
                if (this instanceof C1Gs) {
                    ((C1Gs) this)._delegate.A08(obj, obj2);
                    return;
                } else {
                    if (!(this instanceof C02691Gx)) {
                        throw AnonymousClass000.A0Z(C00170Hu.A08("Method should never be called on a ", AnonymousClass000.A0i(this)));
                    }
                    C02691Gx c02691Gx = (C02691Gx) this;
                    try {
                        c02691Gx.A00.set(obj, obj2);
                        return;
                    } catch (Exception e2) {
                        c02691Gx.A07(e2, obj2);
                    }
                }
            }
            throw null;
        }
        A05(obj, obj2);
    }

    public final boolean A09(Class cls) {
        AbstractC02661Gu abstractC02661Gu = this._viewMatcher;
        if (abstractC02661Gu == null) {
            return true;
        }
        if (abstractC02661Gu instanceof C1J7) {
            Class cls2 = ((C1J7) abstractC02661Gu)._view;
            return cls == cls2 || cls2.isAssignableFrom(cls);
        }
        if (!(abstractC02661Gu instanceof C1J4)) {
            return false;
        }
        C1J4 c1j4 = (C1J4) abstractC02661Gu;
        int length = c1j4._views.length;
        for (int i = 0; i < length; i++) {
            Class cls3 = c1j4._views[i];
            if (cls == cls3 || cls3.isAssignableFrom(cls)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC01780wO
    public final AbstractC02981Ih A2b() {
        if (this instanceof C02681Gw) {
            return ((C02681Gw) this)._annotated;
        }
        if (this instanceof C02651Gn) {
            return null;
        }
        return this instanceof C02671Gv ? ((C02671Gv) this)._annotated : this instanceof C1Gq ? ((C1Gq) this)._managedProperty.A2b() : this instanceof C1Gs ? ((C1Gs) this)._delegate.A2b() : this instanceof C02691Gx ? ((C02691Gx) this)._annotated : ((C02701Gy) this)._annotated;
    }

    public String toString() {
        return C00170Hu.A0B("[property '", this._propName, "']");
    }

    public C1Gr(C1Gr c1Gr) {
        this._propertyIndex = -1;
        this._propName = c1Gr._propName;
        this._type = c1Gr._type;
        this._wrapperName = c1Gr._wrapperName;
        this._isRequired = c1Gr._isRequired;
        this.A00 = c1Gr.A00;
        this._valueDeserializer = c1Gr._valueDeserializer;
        this._valueTypeDeserializer = c1Gr._valueTypeDeserializer;
        this._nullProvider = c1Gr._nullProvider;
        this._managedReferenceName = c1Gr._managedReferenceName;
        this._propertyIndex = c1Gr._propertyIndex;
        this._viewMatcher = c1Gr._viewMatcher;
    }

    public final Object A03(C0eT c0eT, C0eK c0eK) {
        if (c0eT.A0Z() != C0va.VALUE_NULL) {
            AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
            JsonDeserializer jsonDeserializer = this._valueDeserializer;
            return abstractC02621Fy != null ? jsonDeserializer.A0P(c0eT, c0eK, abstractC02621Fy) : jsonDeserializer.A0O(c0eT, c0eK);
        }
        C1Gp c1Gp = this._nullProvider;
        if (c1Gp == null) {
            return null;
        }
        if (c1Gp._isPrimitive && c0eK.A0O(EnumC01810wR.A04)) {
            throw C02010zW.A04(c0eK, C00170Hu.A0B("Can not map JSON null into type ", c1Gp._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c1Gp._nullValue;
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0025, code lost:
    
        if (r0.booleanValue() == false) goto L11;
     */
    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1Gr(X.C0eJ r8, X.AbstractC02931Hx r9, X.AbstractC02621Fy r10, X.C1Go r11) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof X.C1IE
            if (r0 == 0) goto L30
            r0 = r9
            X.1IE r0 = (X.C1IE) r0
            java.lang.String r5 = r0.A01
        L9:
            X.0wf r2 = r9.A04()
            boolean r0 = r9 instanceof X.C1HV
            if (r0 == 0) goto L27
            X.1HV r9 = (X.C1HV) r9
            X.1Iq r0 = new X.1Iq
            r0.<init>(r9)
            java.lang.Object r0 = X.C1HV.A02(r0, r9)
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
            X.1HV r0 = (X.C1HV) r0
            java.lang.String r5 = r0.A06
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Gr.<init>(X.0eJ, X.1Hx, X.1Fy, X.1Go):void");
    }

    public C1Gr(C0eJ c0eJ, C01850wf c01850wf, AbstractC02621Fy abstractC02621Fy, C1Go c1Go, String str, boolean z) {
        String str2;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C01730wG c01730wG = C01730wG.A00;
            synchronized (c01730wG) {
                str2 = c01730wG.get(str);
                if (str2 == null) {
                    str2 = str.intern();
                    c01730wG.put(str2, str2);
                }
            }
        } else {
            str2 = "";
        }
        this._propName = str2;
        this._type = c0eJ;
        this._wrapperName = c01850wf;
        this._isRequired = z;
        this.A00 = c1Go;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = abstractC02621Fy != null ? abstractC02621Fy.A03(this) : abstractC02621Fy;
        this._valueDeserializer = A01;
    }

    public C1Gr(JsonDeserializer jsonDeserializer, C1Gr c1Gr) {
        this._propertyIndex = -1;
        this._propName = c1Gr._propName;
        C0eJ c0eJ = c1Gr._type;
        this._type = c0eJ;
        this._wrapperName = c1Gr._wrapperName;
        this._isRequired = c1Gr._isRequired;
        this.A00 = c1Gr.A00;
        this._valueTypeDeserializer = c1Gr._valueTypeDeserializer;
        this._managedReferenceName = c1Gr._managedReferenceName;
        this._propertyIndex = c1Gr._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object A0K = jsonDeserializer.A0K();
            this._nullProvider = A0K != null ? new C1Gp(c0eJ, A0K) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = c1Gr._viewMatcher;
    }

    public C1Gr(C1Gr c1Gr, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = c1Gr._type;
        this._wrapperName = c1Gr._wrapperName;
        this._isRequired = c1Gr._isRequired;
        this.A00 = c1Gr.A00;
        this._valueDeserializer = c1Gr._valueDeserializer;
        this._valueTypeDeserializer = c1Gr._valueTypeDeserializer;
        this._nullProvider = c1Gr._nullProvider;
        this._managedReferenceName = c1Gr._managedReferenceName;
        this._propertyIndex = c1Gr._propertyIndex;
        this._viewMatcher = c1Gr._viewMatcher;
    }
}
