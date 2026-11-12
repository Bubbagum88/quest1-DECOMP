package X;

import java.lang.reflect.GenericArrayType;
import java.lang.reflect.Type;
import java.sql.Time;
import java.sql.Timestamp;
import java.util.Date;

/* renamed from: X.2fX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2fX implements InterfaceC29451bS {
    public final int $t;

    public C2fX(int i) {
        this.$t = i;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        switch (this.$t) {
            case 0:
                Type type = c29281bA.A02;
                boolean z = type instanceof GenericArrayType;
                if (z || ((type instanceof Class) && ((Class) type).isArray())) {
                    Type genericComponentType = z ? ((GenericArrayType) type).getGenericComponentType() : ((Class) type).getComponentType();
                    return new C29101as(c28991ah, c28991ah.A01(new C29281bA<>(genericComponentType)), AbstractC29291bB.A00(genericComponentType));
                }
                return null;
            case 1:
                if (c29281bA.A01 == Date.class) {
                    return new C26631Oj(AbstractC26641Ok.A00);
                }
                return null;
            case 2:
                Class<? super T> superclass = c29281bA.A01;
                if (!Enum.class.isAssignableFrom(superclass) || superclass == Enum.class) {
                    return null;
                }
                if (!superclass.isEnum()) {
                    superclass = superclass.getSuperclass();
                }
                return new C29131av(superclass);
            case 3:
                if (c29281bA.A01 == java.sql.Date.class) {
                    return new C26661Om();
                }
                return null;
            case 4:
                if (c29281bA.A01 == Time.class) {
                    return new C26671On();
                }
                return null;
            case 5:
                if (c29281bA.A01 == Timestamp.class) {
                    return new C29321bE(c28991ah.A01(new C29281bA<>(Date.class)));
                }
                return null;
            default:
                return null;
        }
    }

    public final String toString() {
        return 1 - this.$t != 0 ? super.toString() : "DefaultDateTypeAdapter#DEFAULT_STYLE_FACTORY";
    }
}
