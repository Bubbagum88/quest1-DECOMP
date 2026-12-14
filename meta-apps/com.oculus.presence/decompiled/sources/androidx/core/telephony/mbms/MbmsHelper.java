package androidx.core.telephony.mbms;

import android.content.Context;
import android.os.LocaleList;
import android.telephony.mbms.ServiceInfo;
import java.util.Iterator;
import java.util.Locale;

/* loaded from: classes.dex */
public final class MbmsHelper {
    public static CharSequence getBestNameForService(Context context, ServiceInfo serviceInfo) {
        LocaleList locales = context.getResources().getConfiguration().getLocales();
        int size = serviceInfo.getNamedContentLocales().size();
        if (size == 0) {
            return null;
        }
        String[] strArr = new String[size];
        int i = 0;
        Iterator<Locale> it = serviceInfo.getNamedContentLocales().iterator();
        while (it.hasNext()) {
            strArr[i] = it.next().toLanguageTag();
            i++;
        }
        Locale firstMatch = locales.getFirstMatch(strArr);
        if (firstMatch != null) {
            return serviceInfo.getNameForLocale(firstMatch);
        }
        return null;
    }
}
