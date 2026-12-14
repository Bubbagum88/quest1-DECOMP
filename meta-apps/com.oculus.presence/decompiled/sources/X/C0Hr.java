package X;

import android.content.Context;
import dalvik.system.PathClassLoader;
import java.io.File;

/* renamed from: X.0Hr, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Hr {
    public final Context A00;
    public final ClassLoader A01;

    public C0Hr(Context context) {
        PathClassLoader pathClassLoader;
        this.A00 = context;
        File A0d = AnonymousClass002.A0d("/system/framework/services.jar");
        PathClassLoader pathClassLoader2 = null;
        if (A0d.exists() && A0d.canRead()) {
            try {
                try {
                    pathClassLoader = new PathClassLoader("/system/framework/services.jar", null);
                } catch (Throwable unused) {
                }
            } catch (Throwable unused2) {
                pathClassLoader = new PathClassLoader("/system/framework/services.jar", AnonymousClass002.A0h(this));
            }
            try {
                pathClassLoader.loadClass("com.android.server.am.ActivityManagerService");
            } catch (Throwable unused3) {
            }
            pathClassLoader2 = pathClassLoader;
        }
        this.A01 = pathClassLoader2;
    }
}
