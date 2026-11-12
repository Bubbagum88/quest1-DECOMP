package X;

import android.util.Log;
import com.facebook.common.util.TriState;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.10O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10O {
    public C10O(int i) {
    }

    public final TriState A00() throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Class<?> cls;
        Method method;
        try {
            cls = C10N.A00;
        } catch (Exception e) {
            Log.e("AndroidSystemProperties", "Could not invoke get method, returning default value", e);
        }
        if (cls == null || (method = cls.getMethod("getBoolean", String.class, Boolean.TYPE)) == null) {
            throw new NullPointerException("Could not find a get method in SystemProperties.");
        }
        Object objInvoke = method.invoke(null, "debug.qpl.output_to_logcat", false);
        if (objInvoke != null && ((Boolean) objInvoke).booleanValue()) {
            return TriState.A04;
        }
        return TriState.A02;
    }

    public C10O() {
    }
}
