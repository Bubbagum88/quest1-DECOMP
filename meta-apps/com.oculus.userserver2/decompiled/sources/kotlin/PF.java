package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.annotations.SkipStaticInjectorParsing;
import javax.annotation.Nullable;

@SkipStaticInjectorParsing
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PF {
    public static final ThreadLocal<C0116Oi> A00 = new PE();

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/Oe;Landroid/content/Context;)TT; */
    public static Object A00(Context context, @Nullable Oe oe, @Nullable int i) {
        C0116Oi c0116Oi;
        GL gl;
        Object obj;
        if (context != null) {
            gl = AnonymousClass97.get(context);
        } else if ((oe == null || (gl = oe.A00) == null) && ((c0116Oi = A00.get()) == null || (gl = c0116Oi.A01()) == null)) {
            Context context2 = AnonymousClass97.A00;
            NX.A00(context2);
            gl = AnonymousClass97.get(context2);
        }
        AnonymousClass95 anonymousClass95 = (AnonymousClass95) gl;
        try {
            obj = anonymousClass95.A10();
            try {
                Object A01 = C0267js.A01(i, anonymousClass95.getScopeUnawareInjector(), null);
                anonymousClass95.A12(obj);
                return A01;
            } catch (Throwable th) {
                th = th;
                anonymousClass95.A12(obj);
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            obj = null;
        }
    }

    public static void A01() {
        try {
            A00.get().A02();
        } catch (IllegalStateException e) {
            Ex.A00();
            throw e;
        }
    }

    public static void A02(GL gl) {
        C0116Oi c0116Oi = A00.get();
        c0116Oi.A02.add(gl.getScopeAwareInjector());
    }
}
