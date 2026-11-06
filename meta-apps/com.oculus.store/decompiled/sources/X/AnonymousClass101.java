package X;

import android.app.Application;
import android.content.Context;

/* renamed from: X.101, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass101 {
    public static volatile Application A00;
    public static volatile Context A01;

    public static final Application A00() {
        Application application = A00;
        if (application != null) {
            return application;
        }
        throw new IllegalStateException("AppContext.set has not been invoked");
    }
}
