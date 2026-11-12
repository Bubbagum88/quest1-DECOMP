package X;

import android.util.Log;
import java.lang.reflect.Method;

/* renamed from: X.0tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18820tp {
    public static Method A00;

    static {
        String str;
        try {
            A00 = Class.forName("android.os.SystemProperties").getMethod("getBoolean", String.class, Boolean.TYPE);
        } catch (ClassNotFoundException e) {
            e = e;
            str = "Unable to find android.os.SystemProperties class.";
            Log.e("PresenceAPK.AndroidSysProps", str, e);
        } catch (NoSuchMethodException e2) {
            e = e2;
            str = "Unable to find android.os.SystemProperties.getBoolean() method.";
            Log.e("PresenceAPK.AndroidSysProps", str, e);
        }
    }
}
