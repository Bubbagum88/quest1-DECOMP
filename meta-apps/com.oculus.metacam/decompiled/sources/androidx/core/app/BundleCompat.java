package androidx.core.app;

import android.os.Build;
import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public final class BundleCompat {

    public static class BundleCompatBaseImpl {
        public static Method sGetIBinderMethod;
        public static boolean sGetIBinderMethodFetched;
    }

    @Nullable
    public static IBinder getBinder(@NonNull Bundle bundle, @Nullable String str) {
        if (Build.VERSION.SDK_INT >= 18) {
            return bundle.getBinder(str);
        }
        if (!BundleCompatBaseImpl.sGetIBinderMethodFetched) {
            try {
                Method method = Bundle.class.getMethod("getIBinder", String.class);
                BundleCompatBaseImpl.sGetIBinderMethod = method;
                method.setAccessible(true);
            } catch (NoSuchMethodException e) {
                Log.i("BundleCompatBaseImpl", "Failed to retrieve getIBinder method", e);
            }
            BundleCompatBaseImpl.sGetIBinderMethodFetched = true;
        }
        Method method2 = BundleCompatBaseImpl.sGetIBinderMethod;
        if (method2 != null) {
            try {
                return (IBinder) method2.invoke(bundle, str);
            } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException e2) {
                Log.i("BundleCompatBaseImpl", "Failed to invoke getIBinder via reflection", e2);
                BundleCompatBaseImpl.sGetIBinderMethod = null;
            }
        }
        return null;
    }
}
