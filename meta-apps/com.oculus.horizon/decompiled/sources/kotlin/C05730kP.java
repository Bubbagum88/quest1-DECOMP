package kotlin;

import android.annotation.TargetApi;
import com.facebook.soloader.DoNotOptimize;
import dalvik.system.BaseDexClassLoader;

@DoNotOptimize
@TargetApi(14)
/* renamed from: X.0kP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05730kP {
    public static String A00() {
        ClassLoader classLoader = C05750kR.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass000.A0J(C003303x.A09("ClassLoader ", AnonymousClass000.A0Q(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) AnonymousClass000.A0M((BaseDexClassLoader) classLoader, BaseDexClassLoader.class, "getLdLibraryPath");
        } catch (Exception e) {
            throw AnonymousClass000.A0O("Cannot call getLdLibraryPath", e);
        }
    }
}
