package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.LinkedHashMap;

/* renamed from: X.1HM, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1HM extends C0eK implements Serializable {
    public static final long serialVersionUID = 1;
    public transient LinkedHashMap A00;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0eK
    public final JsonDeserializer A09(C1If c1If, Object obj) {
        String str;
        String A0i;
        String str2;
        JsonDeserializer jsonDeserializer = null;
        jsonDeserializer = null;
        jsonDeserializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonDeserializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonDeserializer.None.class && cls != C1Jb.class) {
                        if (JsonDeserializer.class.isAssignableFrom(cls)) {
                            obj = C1H2.A01(cls, this._config.A08(EnumC01840wZ.A07));
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0i = cls.getName();
                            str2 = "; expected Class<JsonDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned deserializer definition of type ";
                    A0i = AnonymousClass000.A0i(obj);
                    str2 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead";
                }
                throw AnonymousClass000.A0Z(C00170Hu.A0B(str, A0i, str2));
            }
            JsonDeserializer jsonDeserializer2 = (JsonDeserializer) obj;
            boolean z = jsonDeserializer2 instanceof C1GF;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                ((C1GF) jsonDeserializer2).A5Z(this);
                jsonDeserializer = jsonDeserializer2;
            }
        }
        return jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0eK
    public final C0wY A0G(C1If c1If, Object obj) {
        String str;
        String A0i;
        String str2;
        C0wY c0wY = null;
        c0wY = null;
        c0wY = null;
        if (obj != null) {
            if (!(obj instanceof C0wY)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != C0eE.class && cls != C1Jb.class) {
                        if (C0wY.class.isAssignableFrom(cls)) {
                            obj = C1H2.A01(cls, this._config.A08(EnumC01840wZ.A07));
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0i = cls.getName();
                            str2 = "; expected Class<KeyDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned key deserializer definition of type ";
                    A0i = AnonymousClass000.A0i(obj);
                    str2 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead";
                }
                throw AnonymousClass000.A0Z(C00170Hu.A0B(str, A0i, str2));
            }
            C0wY c0wY2 = (C0wY) obj;
            boolean z = c0wY2 instanceof C1GF;
            c0wY = c0wY2;
            if (z) {
                ((C1GF) c0wY2).A5Z(this);
                c0wY = c0wY2;
            }
        }
        return c0wY;
    }

    public final C1HM A0P(C0eT c0eT, C01800wQ c01800wQ) {
        return new C1HN(c0eT, c01800wQ, (C1HN) this);
    }

    @Override // X.C0eK
    public final C1Bw A0H(C0vL c0vL, final Object obj) {
        C0eZ c0eZ = (C0eZ) c0vL;
        final Class<?> cls = c0eZ.getClass();
        final Class cls2 = c0eZ._scope;
        Serializable serializable = new Serializable(cls, cls2, obj) { // from class: X.0vK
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
                    C0vK c0vK = (C0vK) obj2;
                    if (!c0vK.key.equals(this.key) || c0vK.type != this.type || c0vK.scope != this.scope) {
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
        LinkedHashMap linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            this.A00 = new LinkedHashMap();
        } else {
            C1Bw c1Bw = (C1Bw) linkedHashMap.get(serializable);
            if (c1Bw != null) {
                return c1Bw;
            }
        }
        C1Bw c1Bw2 = new C1Bw(obj);
        this.A00.put(serializable, c1Bw2);
        return c1Bw2;
    }

    public C1HM(C1Ib c1Ib) {
        super(c1Ib);
    }

    public C1HM(C0eT c0eT, C01800wQ c01800wQ, C1HM c1hm) {
        super(c0eT, c01800wQ, c1hm);
    }
}
