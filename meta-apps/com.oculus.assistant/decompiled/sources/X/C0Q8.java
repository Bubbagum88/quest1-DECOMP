package X;

import java.io.PrintWriter;
import java.util.HashMap;

/* renamed from: X.0Q8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q8 {
    public final C0BO A00;
    public final C0Q9 A01;

    public final void A00(PrintWriter printWriter, String str) {
        C002501u c002501u = this.A01.A00;
        if (c002501u.A00 > 0) {
            printWriter.print(str);
            printWriter.println("Loaders:");
            if (0 < c002501u.A00) {
                printWriter.print(str);
                printWriter.print("  #");
                printWriter.print(c002501u.A01[0]);
                printWriter.print(": ");
                throw AnonymousClass000.A0B("toString");
            }
        }
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass000.A0a(this, "LoaderManager{", sb);
        sb.append(" in ");
        Class<?> cls = this.A00.getClass();
        sb.append(cls.getSimpleName());
        AnonymousClass000.A0a(cls, "{", sb);
        return AnonymousClass000.A0G("}}", sb);
    }

    public C0Q8(C0BO c0bo, C0Bj c0Bj) {
        this.A00 = c0bo;
        InterfaceC01540Be interfaceC01540Be = C0Q9.A01;
        C02940Rv.A07(c0Bj, 1);
        String canonicalName = C0Q9.class.getCanonicalName();
        if (canonicalName == null) {
            throw AnonymousClass000.A09("Local and anonymous classes can not be ViewModels");
        }
        String A0D = AnonymousClass000.A0D(canonicalName, "androidx.lifecycle.ViewModelProvider.DefaultKey:", AnonymousClass000.A0L());
        C02940Rv.A07(A0D, 0);
        HashMap hashMap = c0Bj.A00;
        AbstractC01520Bc abstractC01520Bc = (AbstractC01520Bc) hashMap.get(A0D);
        if (!C0Q9.class.isInstance(abstractC01520Bc)) {
            abstractC01520Bc = interfaceC01540Be.A1g(C0Q9.class);
            AbstractC01520Bc abstractC01520Bc2 = (AbstractC01520Bc) hashMap.put(A0D, abstractC01520Bc);
            if (abstractC01520Bc2 != null) {
                abstractC01520Bc2.A00();
            }
            C02940Rv.A05(abstractC01520Bc);
        } else if (interfaceC01540Be instanceof C01550Bg) {
            C02940Rv.A03(abstractC01520Bc);
        } else if (abstractC01520Bc == null) {
            throw AnonymousClass000.A0B("null cannot be cast to non-null type T of androidx.lifecycle.ViewModelProvider.get");
        }
        this.A01 = (C0Q9) abstractC01520Bc;
    }

    public C0Q8() {
    }
}
