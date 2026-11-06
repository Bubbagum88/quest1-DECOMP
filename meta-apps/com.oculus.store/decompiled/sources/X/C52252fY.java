package X;

import java.util.Calendar;
import java.util.GregorianCalendar;

/* renamed from: X.2fY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52252fY implements InterfaceC29451bS {
    public final int $t;
    public final Object A00;

    public C52252fY(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        Class<? super T> cls;
        int i = this.$t;
        Class<? super T> cls2 = c29281bA.A01;
        switch (i) {
            case 0:
                cls = Number.class;
                break;
            case 1:
                if (cls2 == Object.class) {
                    return new C29041am(c28991ah, (InterfaceC29611bk) this.A00);
                }
                return null;
            default:
                if (cls2 != Calendar.class) {
                    cls = GregorianCalendar.class;
                    break;
                }
                return (AbstractC29341bG) this.A00;
        }
        if (cls2 != cls) {
            return null;
        }
        return (AbstractC29341bG) this.A00;
    }

    public final String toString() {
        if (2 - this.$t != 0) {
            return super.toString();
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("Factory[type=");
        AnonymousClass001.A18(Calendar.class, sbA0o);
        sbA0o.append("+");
        AnonymousClass001.A18(GregorianCalendar.class, sbA0o);
        sbA0o.append(",adapter=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0s(sbA0o);
    }
}
