package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.jsontype.impl.FailingDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1A5, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1A5 implements InterfaceC138418r, Serializable {
    public static final JsonDeserializer A01 = new FailingDeserializer();
    public static final long serialVersionUID = -1026580169193933453L;
    public final transient C1EY A00;
    public final boolean _isRequired;
    public String _managedReferenceName;
    public final C1Bm _nullProvider;
    public final String _propName;
    public int _propertyIndex;
    public final C1AR _type;
    public JsonDeserializer _valueDeserializer;
    public final C19J _valueTypeDeserializer;
    public C1EF _viewMatcher;
    public final C1CI _wrapperName;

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
        throw new AnonymousClass138(null, exc2.getMessage(), exc2);
    }

    private final void A06(Exception exc, Object obj) {
        if (!(exc instanceof IllegalArgumentException)) {
            A00(exc);
            throw null;
        }
        String A0C = obj == null ? "[NULL]" : AnonymousClass000.A0C(obj);
        StringBuilder A0O = AnonymousClass000.A0O("Problem deserializing property '");
        A0O.append(this._propName);
        A0O.append("' (expected type: ");
        A0O.append(this._type);
        A0O.append("; actual type: ");
        A0O.append(A0C);
        A0O.append(")");
        String message = exc.getMessage();
        if (message != null) {
            A0O.append(", problem: ");
        } else {
            message = " (no error message provided)";
        }
        throw new AnonymousClass138(null, AnonymousClass000.A0G(message, A0O), exc);
    }

    public final C1A5 A01(JsonDeserializer jsonDeserializer) {
        return this instanceof C1Aj ? new C1Aj(jsonDeserializer, (C1Aj) this) : this instanceof C1B3 ? new C1B3(jsonDeserializer, (C1B3) this) : this instanceof C1BF ? new C1BF(jsonDeserializer, (C1BF) this) : this instanceof C1Af ? new C1Af(jsonDeserializer, (C1Af) this) : this instanceof C1Ab ? new C1Ab(jsonDeserializer, (C1Ab) this) : this instanceof C13951Ap ? new C13951Ap(jsonDeserializer, (C13951Ap) this) : new C13981Au(jsonDeserializer, (C13981Au) this);
    }

    public final C1A5 A02(String str) {
        return this instanceof C1Aj ? new C1Aj((C1Aj) this, str) : this instanceof C1B3 ? new C1B3((C1B3) this, str) : this instanceof C1BF ? new C1BF((C1BF) this, str) : this instanceof C1Af ? new C1Af((C1Af) this, str) : this instanceof C1Ab ? new C1Ab((C1Ab) this, str) : this instanceof C13951Ap ? new C13951Ap((C13951Ap) this, str) : new C13981Au((C13981Au) this, str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0023, code lost:
    
        if (r0 != null) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(X.C16n r3, X.C19e r4, java.lang.Object r5) {
        /*
            r2 = this;
            boolean r0 = r2 instanceof X.C1Aj
            if (r0 == 0) goto L8
            r2.A07(r5, r3, r4)
        L7:
            return r5
        L8:
            boolean r0 = r2 instanceof X.C1B3
            if (r0 == 0) goto L2a
            X.1B3 r2 = (X.C1B3) r2
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r2._valueDeserializer
            java.lang.Object r1 = r0.A0P(r3, r4)
            X.1CT r0 = r2._objectIdReader
            X.1Do r0 = r0.generator
            X.1C6 r0 = r4.A0J(r0, r1)
            r0.A00(r5)
            X.1CT r0 = r2._objectIdReader
            X.1A5 r0 = r0.idProperty
            if (r0 == 0) goto L7
        L25:
            java.lang.Object r5 = r0.A05(r5, r1)
            return r5
        L2a:
            boolean r0 = r2 instanceof X.C1BF
            if (r0 != 0) goto L4f
            boolean r0 = r2 instanceof X.C1Af
            if (r0 != 0) goto L4f
            boolean r0 = r2 instanceof X.C1Ab
            if (r0 == 0) goto L3f
            X.1Ab r2 = (X.C1Ab) r2
            java.lang.Object r1 = r2.A03(r3, r4)
            X.1A5 r0 = r2._delegate
            goto L25
        L3f:
            boolean r0 = r2 instanceof X.C13951Ap
            if (r0 == 0) goto L4b
            java.lang.Object r0 = r2.A03(r3, r4)
            r2.A05(r5, r0)
            return r5
        L4b:
            r2.A03(r3, r4)
            return r5
        L4f:
            java.lang.Object r0 = r2.A03(r3, r4)
            java.lang.Object r5 = r2.A05(r5, r0)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A5.A04(X.16n, X.19e, java.lang.Object):java.lang.Object");
    }

    public final Object A05(Object obj, Object obj2) {
        C1A5 c1a5;
        Object A05;
        if (this instanceof C1Aj) {
            A08(obj, obj2);
            throw null;
        }
        if (!(this instanceof C1B3)) {
            if (this instanceof C1BF) {
                C1BF c1bf = (C1BF) this;
                A05 = obj;
                try {
                    Object A0X = C0S9.A0X(obj2, obj, c1bf.A00);
                    if (A0X != null) {
                        return A0X;
                    }
                } catch (Exception e) {
                    c1bf.A06(e, obj2);
                    throw null;
                }
            } else if (this instanceof C1Af) {
                C1Af c1Af = (C1Af) this;
                A05 = c1Af._managedProperty.A05(obj, obj2);
                if (obj2 != null) {
                    if (!c1Af._isContainer) {
                        c1Af._backProperty.A08(obj2, obj);
                    } else if (obj2 instanceof Object[]) {
                        for (Object obj3 : (Object[]) obj2) {
                            if (obj3 != null) {
                                c1Af._backProperty.A08(obj3, obj);
                            }
                        }
                    } else if (obj2 instanceof Collection) {
                        for (Object obj4 : (Collection) obj2) {
                            if (obj4 != null) {
                                c1Af._backProperty.A08(obj4, obj);
                            }
                        }
                    } else {
                        if (!(obj2 instanceof Map)) {
                            throw AnonymousClass000.A0A(AnonymousClass002.A09("Unsupported container type (", AnonymousClass000.A0C(obj2), ") when resolving reference '", c1Af._referenceName, "'"));
                        }
                        Iterator A0T = C0SA.A0T((Map) obj2);
                        while (A0T.hasNext()) {
                            Object next = A0T.next();
                            if (next != null) {
                                c1Af._backProperty.A08(next, obj);
                            }
                        }
                    }
                }
            } else {
                if (!(this instanceof C1Ab)) {
                    if (!(this instanceof C13951Ap)) {
                        return obj;
                    }
                    C13951Ap c13951Ap = (C13951Ap) this;
                    try {
                        c13951Ap.A00.set(obj, obj2);
                        return obj;
                    } catch (Exception e2) {
                        c13951Ap.A06(e2, obj2);
                        throw null;
                    }
                }
                c1a5 = ((C1Ab) this)._delegate;
            }
            return A05;
        }
        c1a5 = ((C1B3) this)._objectIdReader.idProperty;
        if (c1a5 == null) {
            throw C0SA.A0R("Should not call set() on ObjectIdProperty that has no SettableBeanProperty");
        }
        return c1a5.A05(obj, obj2);
    }

    public final void A07(Object obj, C16n c16n, C19e c19e) {
        if (this instanceof C1Aj) {
            C1Aj c1Aj = (C1Aj) this;
            if (c16n.A0R() != C16t.VALUE_NULL) {
                try {
                    Object A0Y = C0S9.A0Y(obj, c1Aj._getter);
                    if (A0Y == null) {
                        throw AnonymousClass135.A01("Problem deserializing 'setterless' property '", c1Aj._propName, "': get method returned null");
                    }
                    c1Aj._valueDeserializer.A0O(c16n, c19e, A0Y);
                    return;
                } catch (Exception e) {
                    A00(e);
                    throw null;
                }
            }
            return;
        }
        if (this instanceof C1B3) {
            A04(c16n, c19e, obj);
            return;
        }
        if (!(this instanceof C1BF)) {
            if (this instanceof C1Af) {
                C1Af c1Af = (C1Af) this;
                c1Af.A05(obj, c1Af._managedProperty.A03(c16n, c19e));
                return;
            }
            if (this instanceof C1Ab) {
                C1Ab c1Ab = (C1Ab) this;
                Object obj2 = null;
                if (c16n.A0R() == C16t.VALUE_NULL) {
                    C1Bm c1Bm = c1Ab._nullProvider;
                    if (c1Bm != null) {
                        if (c1Bm._isPrimitive && c19e.A0M(C18z.FAIL_ON_NULL_FOR_PRIMITIVES)) {
                            throw AnonymousClass135.A00(c19e, AnonymousClass002.A07("Can not map JSON null into type ", c1Bm._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
                        }
                        obj2 = c1Bm._nullValue;
                    }
                } else {
                    C19J c19j = c1Ab._valueTypeDeserializer;
                    if (c19j != null) {
                        obj2 = c1Ab._valueDeserializer.A0N(c16n, c19e, c19j);
                    } else {
                        try {
                            obj2 = c1Ab._creator.newInstance(obj);
                            c1Ab._valueDeserializer.A0O(c16n, c19e, obj2);
                        } catch (Exception e2) {
                            String A08 = AnonymousClass002.A08("Failed to instantiate class ", c1Ab._creator.getDeclaringClass().getName(), ", problem: ", e2.getMessage());
                            Exception exc = e2;
                            while (exc.getCause() != null) {
                                exc = exc.getCause();
                            }
                            if (!(exc instanceof RuntimeException) && !(exc instanceof Error)) {
                                throw new IllegalArgumentException(A08, exc);
                            }
                            throw exc;
                        }
                    }
                }
                c1Ab.A08(obj, obj2);
                return;
            }
            if (!(this instanceof C13951Ap)) {
                A08(obj, A03(c16n, c19e));
                throw null;
            }
        }
        A08(obj, A03(c16n, c19e));
    }

    public final void A08(Object obj, Object obj2) {
        if (this instanceof C1Aj) {
            throw C0SA.A0R("Should never call 'set' on setterless property");
        }
        if (!(this instanceof C1B3)) {
            if (this instanceof C1BF) {
                C1BF c1bf = (C1BF) this;
                try {
                    C0S9.A1D(obj2, obj, c1bf.A00);
                    return;
                } catch (Exception e) {
                    c1bf.A06(e, obj2);
                    throw null;
                }
            }
            if (!(this instanceof C1Af)) {
                if (this instanceof C1Ab) {
                    ((C1Ab) this)._delegate.A08(obj, obj2);
                    return;
                }
                if (!(this instanceof C13951Ap)) {
                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Method should never be called on a ", AnonymousClass000.A0C(this)));
                }
                C13951Ap c13951Ap = (C13951Ap) this;
                try {
                    c13951Ap.A00.set(obj, obj2);
                    return;
                } catch (Exception e2) {
                    c13951Ap.A06(e2, obj2);
                    throw null;
                }
            }
        }
        A05(obj, obj2);
    }

    public final boolean A09(Class cls) {
        C1EF c1ef = this._viewMatcher;
        if (c1ef == null) {
            return true;
        }
        if (c1ef instanceof C1DP) {
            Class cls2 = ((C1DP) c1ef)._view;
            return cls == cls2 || cls2.isAssignableFrom(cls);
        }
        if (!(c1ef instanceof C1DO)) {
            return false;
        }
        C1DO c1do = (C1DO) c1ef;
        int length = c1do._views.length;
        for (int i = 0; i < length; i++) {
            Class cls3 = c1do._views[i];
            if (cls == cls3 || cls3.isAssignableFrom(cls)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC138418r
    public final C1CX A2o() {
        if (this instanceof C1Aj) {
            return ((C1Aj) this)._annotated;
        }
        if (this instanceof C1B3) {
            return null;
        }
        return this instanceof C1BF ? ((C1BF) this)._annotated : this instanceof C1Af ? ((C1Af) this)._managedProperty.A2o() : this instanceof C1Ab ? ((C1Ab) this)._delegate.A2o() : this instanceof C13951Ap ? ((C13951Ap) this)._annotated : ((C13981Au) this)._annotated;
    }

    public String toString() {
        return AnonymousClass002.A07("[property '", this._propName, "']");
    }

    public C1A5(C1AR c1ar, C1B5 c1b5, C19J c19j, C1EY c1ey) {
        this(c1ar, c1b5.A04(), c19j, c1ey, c1b5.A0A(), c1b5.A0C());
    }

    public final Object A03(C16n c16n, C19e c19e) {
        if (c16n.A0R() != C16t.VALUE_NULL) {
            C19J c19j = this._valueTypeDeserializer;
            JsonDeserializer jsonDeserializer = this._valueDeserializer;
            return c19j != null ? jsonDeserializer.A0N(c16n, c19e, c19j) : jsonDeserializer.A0P(c16n, c19e);
        }
        C1Bm c1Bm = this._nullProvider;
        if (c1Bm == null) {
            return null;
        }
        if (c1Bm._isPrimitive && c19e.A0M(C18z.FAIL_ON_NULL_FOR_PRIMITIVES)) {
            throw AnonymousClass135.A00(c19e, AnonymousClass002.A07("Can not map JSON null into type ", c1Bm._rawType.getName(), " (set DeserializationConfig.DeserializationFeature.FAIL_ON_NULL_FOR_PRIMITIVES to 'false' to allow)"));
        }
        return c1Bm._nullValue;
    }

    @Override // X.InterfaceC138418r
    public final C1AR A3E() {
        return this._type;
    }

    public C1A5(JsonDeserializer jsonDeserializer, C1A5 c1a5) {
        this._propertyIndex = -1;
        this._propName = c1a5._propName;
        C1AR c1ar = c1a5._type;
        this._type = c1ar;
        this._wrapperName = c1a5._wrapperName;
        this._isRequired = c1a5._isRequired;
        this.A00 = c1a5.A00;
        this._valueTypeDeserializer = c1a5._valueTypeDeserializer;
        this._managedReferenceName = c1a5._managedReferenceName;
        this._propertyIndex = c1a5._propertyIndex;
        if (jsonDeserializer == null) {
            this._nullProvider = null;
            jsonDeserializer = A01;
        } else {
            Object A0M = jsonDeserializer.A0M();
            this._nullProvider = A0M != null ? new C1Bm(c1ar, A0M) : null;
        }
        this._valueDeserializer = jsonDeserializer;
        this._viewMatcher = c1a5._viewMatcher;
    }

    public C1A5(C1A5 c1a5, String str) {
        this._propertyIndex = -1;
        this._propName = str;
        this._type = c1a5._type;
        this._wrapperName = c1a5._wrapperName;
        this._isRequired = c1a5._isRequired;
        this.A00 = c1a5.A00;
        this._valueDeserializer = c1a5._valueDeserializer;
        this._valueTypeDeserializer = c1a5._valueTypeDeserializer;
        this._nullProvider = c1a5._nullProvider;
        this._managedReferenceName = c1a5._managedReferenceName;
        this._propertyIndex = c1a5._propertyIndex;
        this._viewMatcher = c1a5._viewMatcher;
    }

    public C1A5(C1AR c1ar, C1CI c1ci, C19J c19j, C1EY c1ey, String str, boolean z) {
        String str2;
        this._propertyIndex = -1;
        if (str != null && str.length() != 0) {
            C10E c10e = C10E.A00;
            synchronized (c10e) {
                str2 = c10e.get(str);
                if (str2 == null) {
                    str2 = str.intern();
                    c10e.put(str2, str2);
                }
            }
        } else {
            str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        this._propName = str2;
        this._type = c1ar;
        this._wrapperName = c1ci;
        this._isRequired = z;
        this.A00 = c1ey;
        this._viewMatcher = null;
        this._nullProvider = null;
        this._valueTypeDeserializer = c19j != null ? c19j.A03(this) : c19j;
        this._valueDeserializer = A01;
    }

    public C1A5(C1A5 c1a5) {
        this._propertyIndex = -1;
        this._propName = c1a5._propName;
        this._type = c1a5._type;
        this._wrapperName = c1a5._wrapperName;
        this._isRequired = c1a5._isRequired;
        this.A00 = c1a5.A00;
        this._valueDeserializer = c1a5._valueDeserializer;
        this._valueTypeDeserializer = c1a5._valueTypeDeserializer;
        this._nullProvider = c1a5._nullProvider;
        this._managedReferenceName = c1a5._managedReferenceName;
        this._propertyIndex = c1a5._propertyIndex;
        this._viewMatcher = c1a5._viewMatcher;
    }
}
