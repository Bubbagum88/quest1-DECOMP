package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import javax.annotation.Nullable;

@SkipStaticInjectorParsing
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.24n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24n {
    public static final ThreadLocal<C24p> A00 = new ThreadLocal<C24p>() { // from class: X.24o
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C24p initialValue() {
            Context context = C24y.A00;
            C02600bf.A00(context);
            return new C24p(context);
        }
    };

    public static Object A01(C24q c24q, int i) {
        return A00(null, c24q, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/24q;Landroid/content/Context;)TT; */
    public static Object A00(Context context, @Nullable C24q c24q, @Nullable int i) {
        C24p c24p;
        AnonymousClass256 anonymousClass256;
        if (context != null) {
            anonymousClass256 = C24y.get(context);
        } else if ((c24q == null || (anonymousClass256 = c24q.A00) == null) && ((c24p = A00.get()) == null || (anonymousClass256 = c24p.A01()) == null)) {
            Context context2 = C24y.A00;
            C02600bf.A00(context2);
            anonymousClass256 = C24y.get(context2);
        }
        C24m c24m = (C24m) anonymousClass256;
        Object obj = null;
        try {
            Object A2V = c24m.A2V();
            try {
                Object A01 = C1zo.A01(i, c24m.getScopeUnawareInjector(), null);
                c24m.A2W(A2V);
                return A01;
            } catch (Throwable th) {
                th = th;
                obj = A2V;
                c24m.A2W(obj);
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public static void A02() {
        try {
            A00.get().A02();
        } catch (IllegalStateException e) {
            C25B.A00();
            throw e;
        }
    }

    public static void A03(AnonymousClass255 anonymousClass255) {
        C24p c24p = A00.get();
        c24p.A02.add(anonymousClass255.getScopeAwareInjector());
    }
}
