package kotlin;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

/* renamed from: X.0FB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0FB implements InterfaceC02600Ui {
    public static Context A00;
    public static final C0V2<Context, C00N> A02 = new C0V2<>(new InterfaceC01270Ic<Context, C00N>() { // from class: X.0Uj
        @Override // kotlin.InterfaceC01270Ic
        public final /* bridge */ /* synthetic */ C00N A4C(Context context) {
            Context context2 = context;
            Context applicationContext = C0FB.A00;
            if (applicationContext == null) {
                applicationContext = context2.getApplicationContext();
                C0FB.A00 = applicationContext;
                if (applicationContext == null) {
                    throw AnonymousClass000.A0H("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            return new C00N(context2, new C05u(applicationContext));
        }
    });
    public static ThreadLocal<Context> A01 = new ThreadLocal<Context>() { // from class: X.0N7
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Context initialValue() {
            return C0FB.A00;
        }
    };

    public static Context A00() {
        return A01.get();
    }

    public static void A01(@Nullable Context context) {
        A01.set(context);
    }

    @DoNotStrip
    public static C0FB get(Context context) {
        return A02.A00(context);
    }
}
