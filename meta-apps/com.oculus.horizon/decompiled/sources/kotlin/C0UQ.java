package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import javax.annotation.Nullable;

@SkipStaticInjectorParsing
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0UQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UQ {
    public static final ThreadLocal<C02700Tt> A00 = new ThreadLocal<C02700Tt>() { // from class: X.0UP
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C02700Tt initialValue() {
            Context context = C08f.A00;
            C02680Sj.A00(context);
            return new C02700Tt(context);
        }
    };

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/0Tp;Landroid/content/Context;)TT; */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(android.content.Context r2, @javax.annotation.Nullable kotlin.C0Tp r3, @javax.annotation.Nullable int r4) throws java.lang.Throwable {
        /*
            if (r2 == 0) goto La
            X.08f r3 = kotlin.C08f.get(r2)
        L6:
            X.08d r3 = (kotlin.InterfaceC008608d) r3
            r2 = 0
            goto L37
        La:
            if (r3 == 0) goto L11
            X.08d r3 = r3.A00
            if (r3 == 0) goto L11
            goto L6
        L11:
            java.lang.ThreadLocal<X.0Tt> r0 = kotlin.C0UQ.A00
            java.lang.Object r0 = r0.get()
            X.0Tt r0 = (kotlin.C02700Tt) r0
            if (r0 == 0) goto L26
            java.util.List<X.0eO> r1 = r0.A02
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L30
            r3 = 0
        L24:
            if (r3 != 0) goto L6
        L26:
            android.content.Context r0 = kotlin.C08f.A00
            kotlin.C02680Sj.A00(r0)
            X.08f r3 = kotlin.C08f.get(r0)
            goto L6
        L30:
            java.lang.Object r3 = kotlin.AnonymousClass000.A0N(r1)
            X.08d r3 = (kotlin.InterfaceC008608d) r3
            goto L24
        L37:
            java.lang.Object r1 = r3.A2L()     // Catch: java.lang.Throwable -> L47
            X.03h r0 = r3.getScopeUnawareInjector()     // Catch: java.lang.Throwable -> L4a
            java.lang.Object r0 = kotlin.C08570qg.A03(r4, r0, r2)     // Catch: java.lang.Throwable -> L4a
            r3.A2N(r1)
            return r0
        L47:
            r0 = move-exception
            r1 = r2
            goto L4b
        L4a:
            r0 = move-exception
        L4b:
            r3.A2N(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UQ.A00(android.content.Context, X.0Tp, int):java.lang.Object");
    }

    public static void A02() {
        try {
            A00.get().A01();
        } catch (IllegalStateException e) {
            C0iQ.A00();
            throw e;
        }
    }

    public static void A03(InterfaceC04240eO interfaceC04240eO) {
        C02700Tt c02700Tt = A00.get();
        c02700Tt.A02.add(interfaceC04240eO.getScopeAwareInjector());
    }

    public static Object A01(Context context, @Nullable Class cls) {
        Integer numA00 = AnonymousClass110.A00(cls);
        if (numA00 != null) {
            return A00(context, null, numA00.intValue());
        }
        throw AnonymousClass000.A0G("Looks like you hit the fallback method.  Please see https://fburl.com/wiki/g9sq37h7 for what this means and how to fix it.");
    }
}
