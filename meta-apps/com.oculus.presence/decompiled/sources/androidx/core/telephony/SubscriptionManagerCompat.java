package androidx.core.telephony;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.os.Build;
import android.telephony.SubscriptionManager;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* loaded from: classes.dex */
public class SubscriptionManagerCompat {
    public static Method sGetSlotIndexMethod;

    public static int getSlotIndex(int i) {
        if (i == -1) {
            return -1;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            return Api29Impl.getSlotIndex(i);
        }
        try {
            if (sGetSlotIndexMethod == null) {
                Method A0v = AnonymousClass002.A0v(Integer.TYPE, SubscriptionManager.class, "getSlotIndex");
                sGetSlotIndexMethod = A0v;
                A0v.setAccessible(true);
            }
            Number number = (Number) sGetSlotIndexMethod.invoke(null, AnonymousClass001.A1b(i));
            if (number != null) {
                return number.intValue();
            }
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
        }
        return -1;
    }

    public class Api29Impl {
        public static int getSlotIndex(int i) {
            return SubscriptionManager.getSlotIndex(i);
        }
    }
}
