package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.IdentityHashMap;

/* renamed from: X.08c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC005408c extends AbstractC02170Ka implements Serializable {
    public static final long serialVersionUID = 1;
    public transient ArrayList A00;
    public transient IdentityHashMap A01;

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.AbstractC02170Ka
    public final JsonSerializer A0B(AbstractC04260aK abstractC04260aK, Object obj) {
        String str;
        String A0K;
        String str2;
        JsonSerializer jsonSerializer = null;
        jsonSerializer = null;
        jsonSerializer = null;
        if (obj != null) {
            if (!(obj instanceof JsonSerializer)) {
                if (obj instanceof Class) {
                    Class cls = (Class) obj;
                    if (cls != JsonSerializer.None.class && cls != C04690b3.class) {
                        if (JsonSerializer.class.isAssignableFrom(cls)) {
                            obj = C0KZ.A02(this._config, cls);
                        } else {
                            str = "AnnotationIntrospector returned Class ";
                            A0K = cls.getName();
                            str2 = "; expected Class<JsonSerializer>";
                        }
                    }
                } else {
                    str = "AnnotationIntrospector returned serializer definition of type ";
                    A0K = AnonymousClass000.A0K(obj);
                    str2 = "; expected type JsonSerializer or Class<JsonSerializer> instead";
                }
                throw AnonymousClass000.A0G(C000200j.A0H(str, A0K, str2));
            }
            JsonSerializer jsonSerializer2 = (JsonSerializer) obj;
            boolean z = jsonSerializer2 instanceof InterfaceC03990Zn;
            jsonSerializer = jsonSerializer2;
            if (z) {
                ((InterfaceC03990Zn) jsonSerializer2).A7C(this);
                jsonSerializer = jsonSerializer2;
            }
        }
        return jsonSerializer;
    }

    public final void A0G(C0MM c0mm, Object obj) {
        boolean z = false;
        Class<?> cls = obj.getClass();
        JsonSerializer A09 = A09(null, cls);
        C06P c06p = this._config;
        String str = c06p._rootName;
        if (str == null) {
            z = c06p.A0B(EnumC02220Kg.WRAP_ROOT_VALUE);
            if (z) {
                c0mm.A0K();
                c0mm.A0R(this._rootNames.A00(this._config, cls));
            }
        } else if (str.length() != 0) {
            c0mm.A0K();
            c0mm.A0V(str);
            z = true;
        }
        try {
            A09.A0D(c0mm, this, obj);
            if (z) {
                c0mm.A0H();
            }
        } catch (IOException e) {
            throw e;
        } catch (Exception e2) {
            String message = e2.getMessage();
            if (message == null) {
                message = C000200j.A0H("[no message for ", AnonymousClass000.A0K(e2), "]");
            }
            throw new C0LC(message, e2);
        }
    }

    @Override // X.AbstractC02170Ka
    public final C03860Za A0C(AbstractC05200c6 abstractC05200c6, Object obj) {
        IdentityHashMap identityHashMap = this.A01;
        if (identityHashMap == null) {
            this.A01 = new IdentityHashMap();
        } else {
            C03860Za c03860Za = (C03860Za) identityHashMap.get(obj);
            if (c03860Za != null) {
                return c03860Za;
            }
        }
        ArrayList arrayList = this.A00;
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0Q(8);
            this.A00 = arrayList;
        } else {
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                AbstractC05200c6 abstractC05200c62 = (AbstractC05200c6) arrayList.get(i);
                if (abstractC05200c62.A02(abstractC05200c6)) {
                    abstractC05200c6 = abstractC05200c62;
                    break;
                }
            }
        }
        arrayList.add(abstractC05200c6);
        C03860Za c03860Za2 = new C03860Za(abstractC05200c6);
        this.A01.put(obj, c03860Za2);
        return c03860Za2;
    }

    public AbstractC005408c(C06P c06p, AbstractC02170Ka abstractC02170Ka, AbstractC03960Zk abstractC03960Zk) {
        super(c06p, abstractC02170Ka, abstractC03960Zk);
    }

    public AbstractC005408c() {
    }
}
