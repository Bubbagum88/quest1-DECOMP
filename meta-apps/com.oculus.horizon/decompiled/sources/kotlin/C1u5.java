package kotlin;

import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.RestrictTo;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1u5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1u5 implements C1u6 {
    public final Handler A00;

    public C1u5() throws Throwable {
        Handler handler;
        Looper mainLooper = Looper.getMainLooper();
        if (Build.VERSION.SDK_INT >= 28) {
            handler = C007607c.A00(mainLooper);
        } else {
            try {
                Constructor declaredConstructor = Handler.class.getDeclaredConstructor(Looper.class, Handler.Callback.class, Boolean.TYPE);
                Object[] objArr = new Object[3];
                objArr[0] = mainLooper;
                objArr[1] = null;
                C08530qc.A1P(objArr, 2, true);
                handler = (Handler) declaredConstructor.newInstance(objArr);
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException e) {
                Log.w("HandlerCompat", "Unable to invoke Handler(Looper, Callback, boolean) constructor", e);
                handler = new Handler(mainLooper);
            } catch (InvocationTargetException e2) {
                Throwable cause = e2.getCause();
                if (!(cause instanceof RuntimeException) && !(cause instanceof Error)) {
                    throw C08540qd.A0j(cause);
                }
                throw cause;
            }
        }
        this.A00 = handler;
    }
}
