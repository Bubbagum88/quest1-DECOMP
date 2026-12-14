package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0xF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0xF {
    public static void A01(Object obj) {
        if (obj == null) {
            throw AnonymousClass001.A0l("null reference");
        }
    }

    public static void A02(Object obj, Object obj2) {
        if (obj == null) {
            throw AnonymousClass001.A0l(String.valueOf(obj2));
        }
    }

    public static void A00(Handler handler) {
        Looper myLooper = Looper.myLooper();
        if (myLooper != handler.getLooper()) {
            String name = myLooper != null ? myLooper.getThread().getName() : "null current looper";
            String name2 = handler.getLooper().getThread().getName();
            StringBuilder A0V = AnonymousClass003.A0V(String.valueOf(name2).length() + 36 + String.valueOf(name).length());
            A0V.append("Must be called on ");
            A0V.append(name2);
            A0V.append(" thread, but got ");
            A0V.append(name);
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k(".", A0V));
        }
    }
}
