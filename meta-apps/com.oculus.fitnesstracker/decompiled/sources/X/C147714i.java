package X;

import android.content.Context;
import com.facebook.redex.IDxSupplierShape11S0100000_1;

/* renamed from: X.14i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C147714i {
    public final Context A00;
    public final AnonymousClass159 A01;
    public final C15A A02;
    public final C15C A03;
    public final C15B A04;
    public final C0GA A05;
    public final String A06;

    public C147714i(C148514u c148514u) {
        AnonymousClass159 anonymousClass159;
        C15A c15a;
        C15B c15b;
        this.A00 = c148514u.A02;
        C0GA c0ga = c148514u.A01;
        if (c0ga == null) {
            c0ga = new IDxSupplierShape11S0100000_1(this, 0);
            c148514u.A01 = c0ga;
        }
        this.A06 = "image_cache";
        this.A05 = c0ga;
        this.A03 = c148514u.A00;
        synchronized (AnonymousClass159.class) {
            anonymousClass159 = AnonymousClass159.A00;
            if (anonymousClass159 == null) {
                anonymousClass159 = new AnonymousClass159();
                AnonymousClass159.A00 = anonymousClass159;
            }
        }
        this.A01 = anonymousClass159;
        synchronized (C15A.class) {
            c15a = C15A.A00;
            if (c15a == null) {
                c15a = new C15A();
                C15A.A00 = c15a;
            }
        }
        this.A02 = c15a;
        synchronized (C15B.class) {
            c15b = C15B.A00;
            if (c15b == null) {
                c15b = new C15B();
                C15B.A00 = c15b;
            }
        }
        this.A04 = c15b;
    }
}
