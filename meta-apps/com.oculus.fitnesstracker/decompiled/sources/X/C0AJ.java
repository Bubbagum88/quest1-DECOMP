package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.LinkedHashMap;

/* renamed from: X.0AJ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AJ extends C0LO implements Serializable {
    public static final long serialVersionUID = 1;
    public transient LinkedHashMap A00;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0LO
    public final JsonDeserializer A0A(AbstractC04260aK abstractC04260aK, Object obj) {
        String str;
        String A0K;
        String str2;
        JsonDeserializer jsonDeserializer = null;
        jsonDeserializer = null;
        jsonDeserializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonDeserializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonDeserializer.None.class && cls != C04690b3.class) {
                        if (JsonDeserializer.class.isAssignableFrom(cls)) {
                            obj = C0KZ.A02(this._config, cls);
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0K = cls.getName();
                            str2 = "; expected Class<JsonDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned deserializer definition of type ";
                    A0K = AnonymousClass000.A0K(obj);
                    str2 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead";
                }
                throw AnonymousClass000.A0G(C000200j.A0H(str, A0K, str2));
            }
            JsonDeserializer jsonDeserializer2 = (JsonDeserializer) obj;
            boolean z = jsonDeserializer2 instanceof InterfaceC04510ak;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                ((InterfaceC04510ak) jsonDeserializer2).A7B(this);
                jsonDeserializer = jsonDeserializer2;
            }
        }
        return jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C0LO
    public final AbstractC04740bH A0H(AbstractC04260aK abstractC04260aK, Object obj) {
        String str;
        String A0K;
        String str2;
        AbstractC04740bH abstractC04740bH = null;
        abstractC04740bH = null;
        abstractC04740bH = null;
        if (obj != null) {
            if (!(obj instanceof AbstractC04740bH)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != C0L9.class && cls != C04690b3.class) {
                        if (AbstractC04740bH.class.isAssignableFrom(cls)) {
                            obj = C0KZ.A02(this._config, cls);
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0K = cls.getName();
                            str2 = "; expected Class<KeyDeserializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned key deserializer definition of type ";
                    A0K = AnonymousClass000.A0K(obj);
                    str2 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead";
                }
                throw AnonymousClass000.A0G(C000200j.A0H(str, A0K, str2));
            }
            AbstractC04740bH abstractC04740bH2 = (AbstractC04740bH) obj;
            boolean z = abstractC04740bH2 instanceof InterfaceC04510ak;
            abstractC04740bH = abstractC04740bH2;
            if (z) {
                ((InterfaceC04510ak) abstractC04740bH2).A7B(this);
                abstractC04740bH = abstractC04740bH2;
            }
        }
        return abstractC04740bH;
    }

    @Override // X.C0LO
    public final C04350aU A0I(AbstractC05200c6 abstractC05200c6, final Object obj) {
        C0MQ c0mq = (C0MQ) abstractC05200c6;
        final Class<?> cls = c0mq.getClass();
        final Class cls2 = c0mq._scope;
        Serializable serializable = new Serializable(cls, cls2, obj) { // from class: X.0c7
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
                    C05210c7 c05210c7 = (C05210c7) obj2;
                    if (!c05210c7.key.equals(this.key) || c05210c7.type != this.type || c05210c7.scope != this.scope) {
                        return false;
                    }
                }
                return true;
            }

            public final int hashCode() {
                return this.hashCode;
            }

            {
                this.type = cls;
                this.scope = cls2;
                this.key = obj;
                int hashCode = obj.hashCode() + cls.getName().hashCode();
                this.hashCode = cls2 != null ? hashCode ^ cls2.getName().hashCode() : hashCode;
            }
        };
        LinkedHashMap linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            this.A00 = new LinkedHashMap();
        } else {
            C04350aU c04350aU = (C04350aU) linkedHashMap.get(serializable);
            if (c04350aU != null) {
                return c04350aU;
            }
        }
        C04350aU c04350aU2 = new C04350aU(obj);
        this.A00.put(serializable, c04350aU2);
        return c04350aU2;
    }

    public C0AJ(C0MK c0mk, C06R c06r, C0AJ c0aj) {
        super(c0mk, c06r, c0aj);
    }

    public C0AJ(AbstractC04540an abstractC04540an) {
        super(abstractC04540an);
    }
}
