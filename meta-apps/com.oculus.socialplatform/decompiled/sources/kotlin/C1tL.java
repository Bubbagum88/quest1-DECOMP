package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.IdentityHashMap;

/* renamed from: X.1tL, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1tL extends C0q2 implements Serializable {
    public static final long serialVersionUID = 1;
    public transient ArrayList<C19a<?>> A00;
    public transient IdentityHashMap<Object, C1tM> A01;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v3, types: [com.fasterxml.jackson.databind.JsonSerializer] */
    @Override // kotlin.C0q2
    public final JsonSerializer<Object> A0C(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC {
        String str;
        String A0U;
        String str2;
        JsonSerializer<Object> jsonSerializer = null;
        jsonSerializer = null;
        jsonSerializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonSerializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonSerializer.None.class && cls != C1B2.class) {
                        if (JsonSerializer.class.isAssignableFrom(cls)) {
                            obj = C1tn.A02(cls, this._config.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0U = cls.getName();
                            str2 = "; expected Class<JsonSerializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned serializer definition of type ";
                    A0U = AnonymousClass001.A0U(obj);
                    str2 = "; expected type JsonSerializer or Class<JsonSerializer> instead";
                }
                throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
            }
            ?? r1 = (JsonSerializer) obj;
            boolean z = r1 instanceof C1CI;
            jsonSerializer = r1;
            if (z) {
                ((C1CI) r1).A8A(this);
                jsonSerializer = r1;
            }
        }
        return jsonSerializer;
    }

    public final void A0J(C0qR c0qR, Object obj) throws IOException, C0qS {
        JsonSerializer<Object> A0B;
        boolean z = false;
        if (obj == null) {
            A0B = this._nullValueSerializer;
        } else {
            Class<?> cls = obj.getClass();
            A0B = A0B(null, cls, true);
            C07o c07o = this._config;
            String str = c07o._rootName;
            if (str == null) {
                z = c07o.A0E(C0q3.WRAP_ROOT_VALUE);
                if (z) {
                    c0qR.A0M();
                    c0qR.A0T(this._rootNames.A01(this._config, cls));
                }
            } else if (str.length() != 0) {
                c0qR.A0M();
                c0qR.A0W(str);
                z = true;
            }
        }
        try {
            A0B.serialize(obj, c0qR, this);
            if (z) {
                c0qR.A0J();
            }
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            String message = e2.getMessage();
            if (message == null) {
                message = C03K.A0C("[no message for ", AnonymousClass001.A0U(e2), "]");
            }
            throw new C0qC(message, e2);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0q2
    public final C1tM A0D(Object obj, C19a<?> c19a) {
        C19a<?> c19a2;
        IdentityHashMap<Object, C1tM> identityHashMap = this.A01;
        if (identityHashMap == null) {
            this.A01 = new IdentityHashMap<>();
        } else {
            C1tM c1tM = identityHashMap.get(c19a);
            if (c1tM != null) {
                return c1tM;
            }
        }
        ArrayList<C19a<?>> arrayList = this.A00;
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0n(8);
            this.A00 = arrayList;
        } else {
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                C19a<?> c19a3 = arrayList.get(i);
                if (c19a3.A02(obj)) {
                    c19a2 = c19a3;
                    break;
                }
            }
        }
        arrayList.add(obj);
        c19a2 = obj;
        C1tM c1tM2 = new C1tM(c19a2);
        this.A01.put(c19a, c1tM2);
        return c1tM2;
    }

    public final C1tL A0I(C07o c07o, C1sc c1sc) {
        if (this instanceof C1s5) {
            return new C1s5(c07o, this, c1sc);
        }
        C1rx c1rx = (C1rx) this;
        return new C1rx(c1rx.mJsonLogger, c07o, c1rx, c1sc, false);
    }

    public C1tL(C07o c07o, C0q2 c0q2, C1sc c1sc) {
        super(c07o, c0q2, c1sc);
    }

    public C1tL() {
    }
}
