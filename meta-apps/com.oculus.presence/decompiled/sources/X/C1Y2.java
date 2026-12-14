package X;

import android.content.Context;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1Y2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y2 {
    public static final C1Y3 A00 = new Object() { // from class: X.1Y3
    };
    public static volatile C0KT A01;

    public static final synchronized C0KT A00(Context context) {
        C0KT c0kt;
        synchronized (C1Y2.class) {
            synchronized (A00) {
                Intrinsics.A03(context, 0);
                if (A01 != null) {
                    c0kt = A01;
                    Intrinsics.checkNotNull(c0kt, "null cannot be cast to non-null type com.facebook.crudolib.prefs.LightSharedPreferences");
                } else {
                    C0KW c0kw = new C0KW(context);
                    c0kw.A00 = 1;
                    C0KX A002 = c0kw.A00();
                    Map map = A002.A02;
                    C0KT c0kt2 = (C0KT) map.get("secureMessagePrefs");
                    if (c0kt2 == null) {
                        c0kt2 = (C0KT) map.computeIfAbsent("secureMessagePrefs", new C0KU(A002, "secureMessagePrefs"));
                    }
                    A01 = c0kt2;
                    c0kt = A01;
                    Intrinsics.checkNotNull(c0kt, "null cannot be cast to non-null type com.facebook.crudolib.prefs.LightSharedPreferences");
                }
            }
        }
        return c0kt;
    }
}
