package kotlin;

import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.RestrictTo;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Uj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05271Uj implements C1Ul {
    public final Handler A00;

    public C05271Uj() throws Throwable {
        Handler handler;
        Looper mainLooper = Looper.getMainLooper();
        if (Build.VERSION.SDK_INT >= 28) {
            handler = C07V.A00(mainLooper);
        } else {
            try {
                Constructor declaredConstructor = Handler.class.getDeclaredConstructor(Looper.class, Handler.Callback.class, Boolean.TYPE);
                Object[] objArr = new Object[3];
                objArr[0] = mainLooper;
                objArr[1] = null;
                C04790l0.A1L(objArr, 2, true);
                handler = (Handler) declaredConstructor.newInstance(objArr);
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException e) {
                Log.w("HandlerCompat", "Unable to invoke Handler(Looper, Callback, boolean) constructor", e);
                handler = new Handler(mainLooper);
            } catch (InvocationTargetException e2) {
                Throwable cause = e2.getCause();
                if (!(cause instanceof RuntimeException) && !(cause instanceof Error)) {
                    throw new RuntimeException(cause);
                }
                throw cause;
            }
        }
        this.A00 = handler;
    }
}
