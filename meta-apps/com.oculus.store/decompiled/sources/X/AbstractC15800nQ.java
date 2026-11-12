package X;

import android.os.IBinder;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0nQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15800nQ {
    public static final IBinder A00(String str) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        try {
            Object objInvoke = Class.forName("android.os.ServiceManager").getMethod("getService", String.class).invoke(new Object(), str);
            if (objInvoke != null) {
                return (IBinder) objInvoke;
            }
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e("ParfaitHelper", "Failed to get service Binder", e);
        }
        Log.e("ParfaitHelper", AbstractC10410d4.A0G("Binder Not Found for Service ", str));
        return null;
    }
}
