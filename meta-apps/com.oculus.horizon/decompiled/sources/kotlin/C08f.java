package kotlin;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

/* renamed from: X.08f, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C08f implements InterfaceC04240eO {
    public static Context A00;
    public static final C0iR<Context, C00M> A02 = new C0iR<>(new C0OJ<Context, C00M>() { // from class: X.0eU
        @Override // kotlin.C0OJ
        public final /* bridge */ /* synthetic */ C00M A4b(Context context) {
            Context context2 = context;
            Context applicationContext = C08f.A00;
            if (applicationContext == null) {
                applicationContext = context2.getApplicationContext();
                C08f.A00 = applicationContext;
                if (applicationContext == null) {
                    throw AnonymousClass000.A0J("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            return new C00M(context2, new C002703h(applicationContext));
        }
    });
    public static ThreadLocal<Context> A01 = new ThreadLocal<Context>() { // from class: X.0Tb
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Context initialValue() {
            return C08f.A00;
        }
    };

    public static Context A00() {
        return A01.get();
    }

    public static void A01(@Nullable Context context) {
        A01.set(context);
    }

    @DoNotStrip
    public static C08f get(Context context) {
        return A02.A00(context);
    }
}
