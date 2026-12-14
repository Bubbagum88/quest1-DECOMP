package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import java.util.LinkedHashMap;

/* renamed from: X.19e, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19e extends AbstractC13921Ah implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C16n A00;
    public transient C14051Bw A01;
    public transient C138618u A02;
    public transient DateFormat A03;
    public final C19d _cache;
    public final C13941An _config;
    public final C1CW _factory;
    public final int _featureFlags;
    public final AnonymousClass181 _injectableValues;
    public final Class _view;

    public C19e(C16n c16n, C13941An c13941An, C19e c19e) {
        this._cache = c19e._cache;
        this._factory = c19e._factory;
        this._config = c13941An;
        this._featureFlags = c13941An._deserFeatures;
        this._view = c13941An._view;
        this.A00 = c16n;
        this._injectableValues = null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonDeserializer A0A(Object obj) {
        String str;
        String A0C;
        String str2;
        JsonDeserializer jsonDeserializer = null;
        jsonDeserializer = null;
        jsonDeserializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonDeserializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonDeserializer.None.class && cls != AnonymousClass194.class) {
                        if (JsonDeserializer.class.isAssignableFrom(cls)) {
                            obj = C131612a.A01(this._config, cls);
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0C = cls.getName();
                            str2 = "; expected Class<JsonDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned deserializer definition of type ";
                    A0C = AnonymousClass000.A0C(obj);
                    str2 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead";
                }
                throw AnonymousClass000.A0A(AnonymousClass002.A07(str, A0C, str2));
            }
            JsonDeserializer jsonDeserializer2 = (JsonDeserializer) obj;
            boolean z = jsonDeserializer2 instanceof C1EQ;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                ((C1EQ) jsonDeserializer2).A5k(this);
                jsonDeserializer = jsonDeserializer2;
            }
        }
        return jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C1EC A0I(Object obj) {
        String str;
        String A0C;
        String str2;
        C1EC c1ec = null;
        c1ec = null;
        c1ec = null;
        if (obj != null) {
            if (!(obj instanceof C1EC)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != C1ES.class && cls != AnonymousClass194.class) {
                        if (C1EC.class.isAssignableFrom(cls)) {
                            obj = C131612a.A01(this._config, cls);
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0C = cls.getName();
                            str2 = "; expected Class<KeyDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned key deserializer definition of type ";
                    A0C = AnonymousClass000.A0C(obj);
                    str2 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead";
                }
                throw AnonymousClass000.A0A(AnonymousClass002.A07(str, A0C, str2));
            }
            C1EC c1ec2 = (C1EC) obj;
            boolean z = c1ec2 instanceof C1EQ;
            c1ec = c1ec2;
            if (z) {
                ((C1EQ) c1ec2).A5k(this);
                c1ec = c1ec2;
            }
        }
        return c1ec;
    }

    public static final AnonymousClass138 A00(C16n c16n, C16t c16t, String str) {
        StringBuilder A0O = AnonymousClass000.A0O("Unexpected token (");
        A0O.append(c16n.A0R());
        A0O.append("), expected ");
        A0O.append(c16t);
        A0O.append(": ");
        return AnonymousClass138.A02(c16n, AnonymousClass000.A0G(str, A0O));
    }

    public final JsonDeserializer A08(InterfaceC138418r interfaceC138418r, C1AR c1ar) {
        JsonDeserializer A00 = this._cache.A00(this, c1ar, this._factory);
        return A00 != null ? C0SA.A0C(interfaceC138418r, this, A00) : A00;
    }

    public final JsonDeserializer A09(C1AR c1ar) {
        JsonDeserializer A00 = this._cache.A00(this, c1ar, this._factory);
        if (A00 == null) {
            return null;
        }
        JsonDeserializer A0C = C0SA.A0C(null, this, A00);
        C19J A09 = this._factory.A09(this._config, c1ar);
        return A09 != null ? new TypeWrappedDeserializer(A0C, A09.A03(null)) : A0C;
    }

    public final AnonymousClass138 A0C(Class cls) {
        return A0B(this.A00.A0R(), cls);
    }

    public final AnonymousClass138 A0D(Class cls, String str) {
        return AnonymousClass138.A02(this.A00, AnonymousClass002.A08("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final AnonymousClass138 A0E(Class cls, String str, String str2) {
        C16n c16n = this.A00;
        return new C1Dc(c16n.A0Q(), cls, str, AnonymousClass002.A0A("Can not construct Map key of type ", cls.getName(), " from String \"", A02(str), "\": ", str2));
    }

    public final AnonymousClass138 A0F(Class cls, String str, String str2) {
        String str3;
        C16n c16n = this.A00;
        String name = cls.getName();
        try {
            str3 = A02(c16n.A0a());
        } catch (Exception unused) {
            str3 = "[N/A]";
        }
        return new C1Dc(c16n.A0Q(), cls, str, AnonymousClass002.A0A("Can not construct instance of ", name, " from String value '", str3, "': ", str2));
    }

    public final AnonymousClass138 A0G(Class cls, Throwable th) {
        C16n c16n = this.A00;
        return new AnonymousClass138(c16n == null ? null : c16n.A0Q(), AnonymousClass002.A08("Can not construct instance of ", cls.getName(), ", problem: ", th.getMessage()), th);
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x0253, code lost:
    
        throw X.AnonymousClass000.A09(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0036, code lost:
    
        r1 = r7._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x003b, code lost:
    
        if (r1.length <= 0) goto L90;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x003d, code lost:
    
        r1 = X.C1Cy.A00(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0045, code lost:
    
        if (r1.hasNext() == false) goto L167;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x0047, code lost:
    
        r1.next();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1EC A0H(X.C1AR r13) {
        /*
            Method dump skipped, instructions count: 608
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19e.A0H(X.1AR):X.1EC");
    }

    public final C1C6 A0J(AbstractC14241Do abstractC14241Do, final Object obj) {
        AbstractC13881Aa abstractC13881Aa = (AbstractC13881Aa) this;
        AbstractC14291Dv abstractC14291Dv = (AbstractC14291Dv) abstractC14241Do;
        final Class<?> cls = abstractC14291Dv.getClass();
        final Class cls2 = abstractC14291Dv._scope;
        Serializable serializable = new Serializable(cls, cls2, obj) { // from class: X.1D3
            public static final long serialVersionUID = 1;
            public final int hashCode;
            public final Object key;
            public final Class scope;
            public final Class type;

            public final boolean equals(Object obj2) {
                if (obj2 != this) {
                    if (obj2 == null || obj2.getClass() != getClass()) {
                        return false;
                    }
                    C1D3 c1d3 = (C1D3) obj2;
                    if (!c1d3.key.equals(this.key) || c1d3.type != this.type || c1d3.scope != this.scope) {
                        return false;
                    }
                }
                return true;
            }

            {
                this.type = cls;
                this.scope = cls2;
                this.key = obj;
                int hashCode = obj.hashCode() + cls.getName().hashCode();
                this.hashCode = cls2 != null ? hashCode ^ cls2.getName().hashCode() : hashCode;
            }

            public final int hashCode() {
                return this.hashCode;
            }
        };
        LinkedHashMap linkedHashMap = abstractC13881Aa.A00;
        if (linkedHashMap == null) {
            abstractC13881Aa.A00 = new LinkedHashMap();
        } else {
            C1C6 c1c6 = (C1C6) linkedHashMap.get(serializable);
            if (c1c6 != null) {
                return c1c6;
            }
        }
        C1C6 c1c62 = new C1C6(obj);
        abstractC13881Aa.A00.put(serializable, c1c62);
        return c1c62;
    }

    public final Date A0K(String str) {
        try {
            DateFormat dateFormat = this.A03;
            if (dateFormat == null) {
                dateFormat = (DateFormat) this._config._base._dateFormat.clone();
                this.A03 = dateFormat;
            }
            return dateFormat.parse(str);
        } catch (ParseException e) {
            throw AnonymousClass000.A09(AnonymousClass002.A08("Failed to parse Date value '", str, "': ", e.getMessage()));
        }
    }

    public final void A0L(C138618u c138618u) {
        C138618u c138618u2 = this.A02;
        if (c138618u2 != null) {
            Object[] objArr = c138618u.A03;
            int length = objArr == null ? 0 : objArr.length;
            Object[] objArr2 = c138618u2.A03;
            if (objArr2 != null && length < objArr2.length) {
                return;
            }
        }
        this.A02 = c138618u;
    }

    public final boolean A0M(C18z c18z) {
        return AnonymousClass000.A0g(c18z.getMask() & this._featureFlags);
    }

    private final String A01(Class cls) {
        return cls.isArray() ? AnonymousClass002.A02(A01(cls.getComponentType()), "[]") : cls.getName();
    }

    public static final String A02(String str) {
        int length = str.length();
        return length > 500 ? AnonymousClass002.A07(str.substring(0, 500), "]...[", str.substring(length - 500)) : str;
    }

    public final AnonymousClass138 A0B(C16t c16t, Class cls) {
        String A01 = A01(cls);
        C16n c16n = this.A00;
        StringBuilder A0O = AnonymousClass000.A0O("Can not deserialize instance of ");
        A0O.append(A01);
        A0O.append(" out of ");
        A0O.append(c16t);
        return AnonymousClass138.A02(c16n, AnonymousClass000.A0G(" token", A0O));
    }

    public C19e(C1CW c1cw) {
        this._factory = c1cw;
        this._cache = new C19d();
        this._featureFlags = 0;
        this._config = null;
        this._injectableValues = null;
        this._view = null;
    }
}
