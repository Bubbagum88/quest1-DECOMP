package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.LinkedHashMap;

/* renamed from: X.0HV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0HV extends C0qG implements Serializable {
    public static final long serialVersionUID = 1;
    public transient LinkedHashMap<C19Z, C07181Bc> A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    @Override // kotlin.C0qG
    public final JsonDeserializer<Object> A0A(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC {
        String str;
        String A0U;
        String str2;
        JsonDeserializer<Object> jsonDeserializer = null;
        jsonDeserializer = null;
        jsonDeserializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonDeserializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonDeserializer.None.class && cls != C1B2.class) {
                        if (JsonDeserializer.class.isAssignableFrom(cls)) {
                            obj = C1tn.A02(cls, this._config.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0U = cls.getName();
                            str2 = "; expected Class<JsonDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned deserializer definition of type ";
                    A0U = AnonymousClass001.A0U(obj);
                    str2 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead";
                }
                throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
            }
            ?? r1 = (JsonDeserializer) obj;
            boolean z = r1 instanceof C1BM;
            jsonDeserializer = r1;
            if (z) {
                ((C1BM) r1).A89(this);
                jsonDeserializer = r1;
            }
        }
        return jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0qG
    public final C1Ai A0I(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC {
        String str;
        String A0U;
        String str2;
        C1Ai c1Ai = null;
        c1Ai = null;
        c1Ai = null;
        if (obj != null) {
            if (!(obj instanceof C1Ai)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != C0q9.class && cls != C1B2.class) {
                        if (C1Ai.class.isAssignableFrom(cls)) {
                            obj = C1tn.A02(cls, this._config.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0U = cls.getName();
                            str2 = "; expected Class<KeyDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned key deserializer definition of type ";
                    A0U = AnonymousClass001.A0U(obj);
                    str2 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead";
                }
                throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
            }
            C1Ai c1Ai2 = (C1Ai) obj;
            boolean z = c1Ai2 instanceof C1BM;
            c1Ai = c1Ai2;
            if (z) {
                ((C1BM) c1Ai2).A89(this);
                c1Ai = c1Ai2;
            }
        }
        return c1Ai;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0qG
    public final C07181Bc A0J(Object obj, final C19a<?> c19a) {
        C0qV c0qV = (C0qV) obj;
        final Class<?> cls = c0qV.getClass();
        final Class<?> cls2 = c0qV._scope;
        Serializable serializable = new Serializable(cls, cls2, c19a) { // from class: X.19Z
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
                    C19Z c19z = (C19Z) obj2;
                    if (!c19z.key.equals(this.key) || c19z.type != this.type || c19z.scope != this.scope) {
                        return false;
                    }
                }
                return true;
            }

            {
                this.type = cls;
                this.scope = cls2;
                this.key = c19a;
                int hashCode = c19a.hashCode() + cls.getName().hashCode();
                this.hashCode = cls2 != null ? hashCode ^ cls2.getName().hashCode() : hashCode;
            }

            public final int hashCode() {
                return this.hashCode;
            }
        };
        LinkedHashMap<C19Z, C07181Bc> linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            this.A00 = new LinkedHashMap<>();
        } else {
            C07181Bc c07181Bc = linkedHashMap.get(serializable);
            if (c07181Bc != null) {
                return c07181Bc;
            }
        }
        C07181Bc c07181Bc2 = new C07181Bc(c19a);
        this.A00.put(serializable, c07181Bc2);
        return c07181Bc2;
    }

    public C0HV(C1BJ c1bj) {
        super(c1bj);
    }

    public C0HV(C0qP c0qP, C07p c07p, C0HV c0hv) {
        super(c0qP, c07p, c0hv);
    }

    public C0HV(C0HV c0hv, C1BJ c1bj) {
        super(c0hv, c1bj);
    }
}
