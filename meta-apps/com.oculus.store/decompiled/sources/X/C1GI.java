package X;

import android.app.LocaleManager;
import android.os.LocaleList;

/* renamed from: X.1GI, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1GI {
    public static LocaleList A00(Object obj) {
        return ((LocaleManager) obj).getApplicationLocales();
    }

    public static void A01(LocaleList localeList, Object obj) {
        ((LocaleManager) obj).setApplicationLocales(localeList);
    }
}
