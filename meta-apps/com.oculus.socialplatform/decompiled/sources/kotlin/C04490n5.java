package kotlin;

import java.io.IOException;
import java.util.ArrayList;
import kotlin.C04490n5;
import kotlin.C06E;
import kotlin.C07z;
import kotlin.C0C3;

/* renamed from: X.0n5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04490n5 extends C07z<Object> {
    public static final AnonymousClass080 A01 = new AnonymousClass080() { // from class: com.google.gson.internal.bind.ObjectTypeAdapter$1
        @Override // kotlin.AnonymousClass080
        public final <T> C07z<T> A28(C06E c06e, C0C3<T> c0c3) {
            if (c0c3.A01 == Object.class) {
                return new C04490n5(c06e);
            }
            return null;
        }
    };
    public final C06E A00;

    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, Object obj) throws IOException {
        if (obj == null) {
            c0cb.A06();
            return;
        }
        C07z A00 = C0C3.A00(this.A00, obj.getClass());
        if (!(A00 instanceof C04490n5)) {
            A00.A04(c0cb, obj);
            return;
        }
        C0CB.A01(c0cb);
        C0CB.A02(c0cb, "{", 3);
        C0CB.A03(c0cb, "}", 3, 5);
    }

    public C04490n5(C06E c06e) {
        this.A00 = c06e;
    }

    @Override // kotlin.C07z
    public final Object A03(C0C5 c0c5) throws IOException {
        switch (c0c5.A0F().intValue()) {
            case 0:
                ArrayList A0m = AnonymousClass001.A0m();
                c0c5.A0K();
                while (c0c5.A0Q()) {
                    A0m.add(A03(c0c5));
                }
                c0c5.A0M();
                return A0m;
            case 1:
            case 3:
            case 4:
            default:
                throw AnonymousClass002.A03();
            case 2:
                C0AJ c0aj = new C0AJ();
                c0c5.A0L();
                while (c0c5.A0Q()) {
                    c0aj.put(c0c5.A0H(), A03(c0c5));
                }
                c0c5.A0N();
                return c0aj;
            case 5:
                return c0c5.A0I();
            case 6:
                return Double.valueOf(c0c5.A0B());
            case 7:
                return Boolean.valueOf(c0c5.A0R());
            case 8:
                c0c5.A0O();
                return null;
        }
    }
}
