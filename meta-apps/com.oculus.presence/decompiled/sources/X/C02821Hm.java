package X;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.1Hm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02821Hm extends AbstractC02981Ih implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C1J1 _serialization;

    public C02821Hm(C1J1 c1j1) {
        super(null);
        this.A00 = null;
        this._serialization = c1j1;
    }

    public Object readResolve() {
        C1J1 c1j1 = this._serialization;
        Class cls = c1j1.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c1j1.name);
            if (!declaredField.isAccessible()) {
                C1H2.A03(declaredField);
            }
            return new C02821Hm(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        Field field = this.A00;
        return C00170Hu.A0B("[field ", C00170Hu.A0B(field.getDeclaringClass().getName(), "#", field.getName()), "]");
    }

    public Object writeReplace() {
        return new C02821Hm(new C1J1(this.A00));
    }

    public C02821Hm(C1IG c1ig, Field field) {
        super(c1ig);
        this.A00 = field;
    }
}
