package kotlin;

import android.annotation.TargetApi;
import com.facebook.soloader.DoNotOptimize;
import com.oculus.userserver.managerservice.IOculusUserManager;
import dalvik.system.BaseDexClassLoader;

@DoNotOptimize
@TargetApi(IOculusUserManager.Stub.TRANSACTION_isUserForeground)
/* renamed from: X.0Cm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00730Cm {
    public static String A00() {
        ClassLoader classLoader = C00770Cr.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass000.A0H(AnonymousClass008.A0C("ClassLoader ", AnonymousClass000.A0M(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) AnonymousClass000.A0J((BaseDexClassLoader) classLoader, BaseDexClassLoader.class, "getLdLibraryPath");
        } catch (Exception e) {
            throw new RuntimeException("Cannot call getLdLibraryPath", e);
        }
    }
}
