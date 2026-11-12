package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.google.common.base.Supplier;
import com.google.common.base.Suppliers$NonSerializableMemoizingSupplier;
import java.io.File;

/* renamed from: X.10k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C219710k {
    public final C11Q A00;
    public final C10p<C219910m, C221010z> A01;
    public final C219610j A02;
    public final C11U A03;
    public final C11V A04;
    public final C11C A05;
    public final Supplier<QuickPerformanceLogger> A06;
    public final AnonymousClass127 A07;

    public C219710k() {
    }

    public C219710k(C11Q c11q, C219610j c219610j, C11U c11u, C11V c11v, C11C c11c, Supplier supplier, AnonymousClass127 anonymousClass127) {
        this.A05 = c11c;
        this.A02 = c219610j;
        this.A07 = anonymousClass127;
        this.A03 = c11u;
        this.A04 = c11v;
        this.A00 = c11q;
        this.A06 = new Suppliers$NonSerializableMemoizingSupplier(supplier);
        this.A01 = new C10p<>();
    }

    public final C221010z A00(C219910m c219910m) {
        File fileA0R = AnonymousClass000.A0R(AnonymousClass000.A0R(this.A02.A03, String.valueOf(c219910m.A00)), AbstractC10410d4.A0O(c219910m.A02, "__DELIM__", "localizable.json"));
        if (fileA0R.exists()) {
            return new C221010z(fileA0R);
        }
        return null;
    }
}
