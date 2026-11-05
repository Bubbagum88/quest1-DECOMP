package kotlin;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.2WG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WG extends AbstractC11742Xm implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C11792Xy _serialization;

    public Object readResolve() throws NoSuchFieldException {
        C11792Xy c11792Xy = this._serialization;
        Class<?> cls = c11792Xy.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c11792Xy.name);
            if (!declaredField.isAccessible()) {
                C2Nn.A04(declaredField);
            }
            return new C2WG(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass000.A0H(C08540qd.A0l(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        Field field = this.A00;
        return C003303x.A09("[field ", C003303x.A09(field.getDeclaringClass().getName(), "#", field.getName()), "]");
    }

    public Object writeReplace() {
        return new C2WG(new C11792Xy(this.A00));
    }

    public C2WG(C2X8 c2x8, Field field) {
        super(c2x8);
        this.A00 = field;
    }

    public C2WG(C11792Xy c11792Xy) {
        super(null);
        this.A00 = null;
        this._serialization = c11792Xy;
    }
}
