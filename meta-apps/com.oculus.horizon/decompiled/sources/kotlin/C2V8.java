package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.impl.TypeWrappedDeserializer;
import com.squareup.okhttp.HttpUrl;
import java.io.Serializable;
import java.text.DateFormat;
import java.text.ParseException;
import java.util.Date;
import java.util.LinkedHashMap;

/* renamed from: X.2V8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2V8 extends C2WE implements Serializable {
    public static final long serialVersionUID = -7727373309391091315L;
    public transient C2XO A00;
    public transient C2Us A01;
    public transient DateFormat A02;
    public final C2XH _factory;
    public final C2VS _cache = new C2VS();
    public final int _featureFlags = 0;
    public final C11562Vy _config = null;
    public final C2aU _injectableValues = null;
    public final Class<?> _view = null;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A06(java.lang.Object r4) throws kotlin.C2Mu {
        /*
            r3 = this;
            r1 = 0
            if (r4 == 0) goto L30
            boolean r0 = r4 instanceof com.fasterxml.jackson.databind.JsonDeserializer
            if (r0 != 0) goto L23
            boolean r0 = r4 instanceof java.lang.Class
            if (r0 == 0) goto L31
            java.lang.Class r4 = (java.lang.Class) r4
            java.lang.Class<com.fasterxml.jackson.databind.JsonDeserializer$None> r0 = com.fasterxml.jackson.databind.JsonDeserializer.None.class
            if (r4 == r0) goto L30
            java.lang.Class<X.2aV> r0 = kotlin.C2aV.class
            if (r4 == r0) goto L30
            java.lang.Class<com.fasterxml.jackson.databind.JsonDeserializer> r0 = com.fasterxml.jackson.databind.JsonDeserializer.class
            boolean r0 = r0.isAssignableFrom(r4)
            if (r0 == 0) goto L3a
            X.2Vy r0 = r3._config
            java.lang.Object r4 = kotlin.C2Nn.A01(r0, r4)
        L23:
            r1 = r4
            com.fasterxml.jackson.databind.JsonDeserializer r1 = (com.fasterxml.jackson.databind.JsonDeserializer) r1
            boolean r0 = r1 instanceof kotlin.C2Zm
            if (r0 == 0) goto L30
            r0 = r1
            X.2Zm r0 = (kotlin.C2Zm) r0
            r0.A7H(r3)
        L30:
            return r1
        L31:
            java.lang.String r2 = "AnnotationIntrospector returned deserializer definition of type "
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r4)
            java.lang.String r0 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead"
            goto L42
        L3a:
            java.lang.String r2 = "AnnotationIntrospector returned Class "
            java.lang.String r1 = r4.getName()
            java.lang.String r0 = "; expected Class<JsonDeserializer>"
        L42:
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2V8.A06(java.lang.Object):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public final C2Mu A08(Class<?> cls, String str) {
        return new C2Mu((C05400hN) null, C003303x.A0B("Can not construct instance of ", cls.getName(), ", problem: ", str));
    }

    public final C2Mu A09(Class<?> cls, Throwable th) {
        return new C2Mu(null, C003303x.A0B("Can not construct instance of ", cls.getName(), ", problem: ", th.getMessage()), th);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2Yh A0A(java.lang.Object r4) throws kotlin.C2Mu {
        /*
            r3 = this;
            r1 = 0
            if (r4 == 0) goto L30
            boolean r0 = r4 instanceof kotlin.C2Yh
            if (r0 != 0) goto L23
            boolean r0 = r4 instanceof java.lang.Class
            if (r0 == 0) goto L31
            java.lang.Class r4 = (java.lang.Class) r4
            java.lang.Class<X.2Zw> r0 = kotlin.AbstractC12012Zw.class
            if (r4 == r0) goto L30
            java.lang.Class<X.2aV> r0 = kotlin.C2aV.class
            if (r4 == r0) goto L30
            java.lang.Class<X.2Yh> r0 = kotlin.C2Yh.class
            boolean r0 = r0.isAssignableFrom(r4)
            if (r0 == 0) goto L3a
            X.2Vy r0 = r3._config
            java.lang.Object r4 = kotlin.C2Nn.A01(r0, r4)
        L23:
            r1 = r4
            X.2Yh r1 = (kotlin.C2Yh) r1
            boolean r0 = r1 instanceof kotlin.C2Zm
            if (r0 == 0) goto L30
            r0 = r1
            X.2Zm r0 = (kotlin.C2Zm) r0
            r0.A7H(r3)
        L30:
            return r1
        L31:
            java.lang.String r2 = "AnnotationIntrospector returned key deserializer definition of type "
            java.lang.String r1 = kotlin.AnonymousClass000.A0Q(r4)
            java.lang.String r0 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead"
            goto L42
        L3a:
            java.lang.String r2 = "AnnotationIntrospector returned Class "
            java.lang.String r1 = r4.getName()
            java.lang.String r0 = "; expected Class<KeyDeserializer>"
        L42:
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2V8.A0A(java.lang.Object):X.2Yh");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final C11722Xb A0B(Object obj, final C2Te<?> c2Te) {
        C2W1 c2w1 = (C2W1) this;
        C2Tf c2Tf = (C2Tf) obj;
        final Class<?> cls = c2Tf.getClass();
        final Class<?> cls2 = c2Tf._scope;
        Serializable serializable = new Serializable(cls, cls2, c2Te) { // from class: X.2Td
            public static final long serialVersionUID = 1;
            public final int hashCode;
            public final Object key;
            public final Class<?> scope;
            public final Class<?> type;

            public final boolean equals(Object obj2) {
                if (obj2 != this) {
                    if (obj2 == null || obj2.getClass() != getClass()) {
                        return false;
                    }
                    C2Td c2Td = (C2Td) obj2;
                    if (!c2Td.key.equals(this.key) || c2Td.type != this.type || c2Td.scope != this.scope) {
                        return false;
                    }
                }
                return true;
            }

            {
                this.type = cls;
                this.scope = cls2;
                this.key = c2Te;
                int iHashCode = c2Te.hashCode() + cls.getName().hashCode();
                this.hashCode = cls2 != null ? iHashCode ^ cls2.getName().hashCode() : iHashCode;
            }

            public final int hashCode() {
                return this.hashCode;
            }
        };
        LinkedHashMap<C2Td, C11722Xb> linkedHashMap = c2w1.A00;
        if (linkedHashMap == null) {
            c2w1.A00 = C08540qd.A0r();
        } else {
            C11722Xb c11722Xb = linkedHashMap.get(serializable);
            if (c11722Xb != null) {
                return c11722Xb;
            }
        }
        C11722Xb c11722Xb2 = new C11722Xb(c2Te);
        c2w1.A00.put(serializable, c11722Xb2);
        return c11722Xb2;
    }

    public static final C2Mu A00(C0OW c0ow, EnumC05350hH enumC05350hH, String str) {
        StringBuilder sbA0f = AnonymousClass000.A0f("Unexpected token (");
        sbA0f.append(c0ow.A0W());
        sbA0f.append("), expected ");
        sbA0f.append(enumC05350hH);
        sbA0f.append(": ");
        return new C2Mu(c0ow.A0N(), AnonymousClass000.A0U(str, sbA0f));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>; */
    public final JsonDeserializer A04(C2ZW c2zw, C2WC c2wc) throws C2Mu {
        JsonDeserializer jsonDeserializerA00 = this._cache.A00(this, c2wc, this._factory);
        return jsonDeserializerA00 != null ? C08540qd.A0N(c2zw, this, jsonDeserializerA00) : jsonDeserializerA00;
    }

    public final JsonDeserializer<Object> A05(C2WC c2wc) throws C2Mu {
        JsonDeserializer jsonDeserializerA00 = this._cache.A00(this, c2wc, this._factory);
        if (jsonDeserializerA00 == null) {
            return null;
        }
        JsonDeserializer<Object> jsonDeserializerA0N = C08540qd.A0N(null, this, jsonDeserializerA00);
        C2VD c2vdA0B = this._factory.A0B(this._config, c2wc);
        return c2vdA0B != null ? new TypeWrappedDeserializer(jsonDeserializerA0N, c2vdA0B.A03(null)) : jsonDeserializerA0N;
    }

    public final Date A0C(String str) throws IllegalArgumentException {
        try {
            DateFormat dateFormat = this.A02;
            if (dateFormat == null) {
                dateFormat = (DateFormat) this._config._base._dateFormat.clone();
                this.A02 = dateFormat;
            }
            return dateFormat.parse(str);
        } catch (ParseException e) {
            throw AnonymousClass000.A0H(C003303x.A0B("Failed to parse Date value '", str, "': ", e.getMessage()));
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;)LX/2Mu; */
    public final void A0D() {
        throw AnonymousClass000.A0K("getCurrentToken");
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/lang/Class<*>;Ljava/lang/String;)LX/2Mu; */
    public final void A0E() {
        try {
            throw AnonymousClass000.A0K("getText");
        } catch (Exception unused) {
            throw AnonymousClass000.A0K("getTokenLocation");
        }
    }

    public final void A0F(C2Us c2Us) {
        C2Us c2Us2 = this.A01;
        if (c2Us2 != null) {
            Object[] objArr = c2Us.A03;
            int length = objArr == null ? 0 : objArr.length;
            Object[] objArr2 = c2Us2.A03;
            if (objArr2 != null && length < objArr2.length) {
                return;
            }
        }
        this.A01 = c2Us;
    }

    public final boolean A0H(C2V1 c2v1) {
        return AnonymousClass000.A1M(c2v1.getMask() & this._featureFlags);
    }

    public C2V8(C2XH c2xh) {
        this._factory = c2xh;
    }

    private final String A01(Class<?> cls) {
        return cls.isArray() ? C003303x.A02(A01(cls.getComponentType()), HttpUrl.PATH_SEGMENT_ENCODE_SET_URI) : cls.getName();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0hH;)LX/2Mu; */
    public final C2Mu A07(EnumC05350hH enumC05350hH, Class cls) {
        String strA01 = A01(cls);
        StringBuilder sbA0f = AnonymousClass000.A0f("Can not deserialize instance of ");
        sbA0f.append(strA01);
        sbA0f.append(" out of ");
        sbA0f.append(enumC05350hH);
        return new C2Mu((C05400hN) null, AnonymousClass000.A0U(" token", sbA0f));
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Class<*>;Ljava/lang/String;Ljava/lang/String;)LX/2Mu; */
    public final void A0G(String str) {
        int length = str.length();
        if (length > 500) {
            str.substring(0, 500);
            str.substring(length - 500);
        }
        throw AnonymousClass000.A0K("getTokenLocation");
    }
}
