package X;

import java.io.Serializable;
import java.lang.reflect.Field;

/* renamed from: X.1AP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AP extends C1CX implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C1D7 _serialization;

    public final String A0M() {
        Field field = this.A00;
        return AnonymousClass002.A07(field.getDeclaringClass().getName(), "#", field.getName());
    }

    public Object readResolve() {
        C1D7 c1d7 = this._serialization;
        Class cls = c1d7.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c1d7.name);
            if (!declaredField.isAccessible()) {
                C131612a.A05(declaredField);
            }
            return new C1AP(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass000.A09(C0S9.A0e(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return AnonymousClass002.A07("[field ", A0M(), "]");
    }

    public Object writeReplace() {
        return new C1AP(new C1D7(this.A00));
    }

    public C1AP(C1CF c1cf, Field field) {
        super(c1cf);
        this.A00 = field;
    }

    public C1AP(C1D7 c1d7) {
        super(null);
        this.A00 = null;
        this._serialization = c1d7;
    }
}
