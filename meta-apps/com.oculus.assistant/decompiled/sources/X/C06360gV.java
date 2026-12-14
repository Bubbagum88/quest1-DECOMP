package X;

import com.facebook.redex.IDxTFactoryShape1S1100000_1;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0gV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06360gV {
    public static C0TI A00(String str) {
        return A01(new C07700kj(Executors.newScheduledThreadPool(1, new IDxTFactoryShape1S1100000_1(new AtomicInteger(), str, 1))));
    }

    public static final C0TI A01(final C0Iu c0Iu) {
        if (c0Iu.A2C(C0hF.A00) == null) {
            c0Iu = c0Iu.A53(new C07450kB());
        }
        return new C0TI(c0Iu) { // from class: X.0hQ
            public final C0Iu A00;

            public final String toString() {
                StringBuilder A0O = AnonymousClass000.A0O("CoroutineScope(coroutineContext=");
                A0O.append(this.A00);
                return AnonymousClass000.A0J(A0O, ')');
            }

            {
                this.A00 = c0Iu;
            }

            @Override // X.C0TI
            public final C0Iu A2O() {
                return this.A00;
            }
        };
    }

    public static final boolean A02(C0TI c0ti) {
        C0hF A00 = C0hF.A00(c0ti.A2O());
        if (A00 == null) {
            return true;
        }
        return A00.A3h();
    }
}
