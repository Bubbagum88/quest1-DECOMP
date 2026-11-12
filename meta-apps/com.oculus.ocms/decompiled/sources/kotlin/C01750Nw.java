package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;

@SkipStaticInjectorParsing
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Nw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01750Nw {
    public static final ThreadLocal<C0NP> A00 = new ThreadLocal<C0NP>() { // from class: X.0Nv
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C0NP initialValue() {
            Context context = C0FB.A00;
            C0MG.A00(context);
            return new C0NP(context);
        }
    };

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/0NL;Landroid/content/Context;)TT; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A01(android.content.Context r2, @javax.annotation.Nullable kotlin.C0NL r3, @javax.annotation.Nullable int r4) throws java.lang.Throwable {
        /*
            if (r2 == 0) goto La
            X.0FB r3 = kotlin.C0FB.get(r2)
        L6:
            X.0F8 r3 = (kotlin.C0F8) r3
            r2 = 0
            goto L37
        La:
            if (r3 == 0) goto L11
            X.0F8 r3 = r3.A00
            if (r3 == 0) goto L11
            goto L6
        L11:
            java.lang.ThreadLocal<X.0NP> r0 = kotlin.C01750Nw.A00
            java.lang.Object r0 = r0.get()
            X.0NP r0 = (kotlin.C0NP) r0
            if (r0 == 0) goto L26
            java.util.List<X.0Ui> r1 = r0.A02
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L30
            r3 = 0
        L24:
            if (r3 != 0) goto L6
        L26:
            android.content.Context r0 = kotlin.C0FB.A00
            kotlin.C0MG.A00(r0)
            X.0FB r3 = kotlin.C0FB.get(r0)
            goto L6
        L30:
            java.lang.Object r3 = kotlin.AnonymousClass000.A0K(r1)
            X.0F8 r3 = (kotlin.C0F8) r3
            goto L24
        L37:
            java.lang.Object r1 = r3.A2G()     // Catch: java.lang.Throwable -> L47
            X.05u r0 = r3.getScopeUnawareInjector()     // Catch: java.lang.Throwable -> L4a
            java.lang.Object r0 = kotlin.C11i.A03(r4, r0, r2)     // Catch: java.lang.Throwable -> L4a
            r3.A2I(r1)
            return r0
        L47:
            r0 = move-exception
            r1 = r2
            goto L4b
        L4a:
            r0 = move-exception
        L4b:
            r3.A2I(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01750Nw.A01(android.content.Context, X.0NL, int):java.lang.Object");
    }

    public static void A02() {
        try {
            AnonymousClass000.A14(A00.get().A02);
        } catch (IllegalStateException e) {
            AnonymousClass050.A00();
            throw e;
        }
    }

    public static void A03(InterfaceC02600Ui interfaceC02600Ui) {
        C0NP c0np = A00.get();
        c0np.A02.add(interfaceC02600Ui.getScopeAwareInjector());
    }

    public static C0Of A00(InterfaceC02600Ui interfaceC02600Ui) {
        A03(interfaceC02600Ui);
        return new C0Of(interfaceC02600Ui, new int[0]);
    }
}
