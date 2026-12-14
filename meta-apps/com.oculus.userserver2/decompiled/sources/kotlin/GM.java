package kotlin;

import android.content.Context;

/* loaded from: classes.dex */
public class GM implements Jn<Context, C0I> {
    @Override // kotlin.Jn
    public final /* bridge */ /* synthetic */ C0I A1e(Context context) {
        Context context2 = context;
        Context context3 = AnonymousClass97.A00;
        if (context3 == null) {
            context3 = context2.getApplicationContext();
            AnonymousClass97.A00 = context3;
            if (context3 == null) {
                throw AnonymousClass00.A0A("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
            }
        }
        return new C0I(context2, new AnonymousClass47(context3));
    }
}
