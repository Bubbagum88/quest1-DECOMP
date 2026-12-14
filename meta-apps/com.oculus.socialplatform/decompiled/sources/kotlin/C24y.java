package kotlin;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

/* renamed from: X.24y, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C24y implements AnonymousClass255 {
    public static Context A00;
    public static final C29v<Context, C24x> A02 = new C29v<>(new C27l<Context, C24x>() { // from class: X.250
        @Override // kotlin.C27l
        public final /* bridge */ /* synthetic */ C24x A5U(Context context) {
            Context context2 = context;
            Context context3 = C24y.A00;
            if (context3 == null) {
                context3 = context2.getApplicationContext();
                C24y.A00 = context3;
                if (context3 == null) {
                    throw AnonymousClass001.A0N("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            return new C24x(context2, new C24u(context3));
        }
    });
    public static ThreadLocal<Context> A01 = new ThreadLocal<Context>() { // from class: X.1yu
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Context initialValue() {
            return C24y.A00;
        }
    };

    public static void A00(@Nullable Context context) {
        A01.set(context);
    }

    @DoNotStrip
    public static C24y get(Context context) {
        return A02.A00(context);
    }
}
