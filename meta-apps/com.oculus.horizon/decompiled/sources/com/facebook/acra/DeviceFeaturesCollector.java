package com.facebook.acra;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceFeaturesCollector {
    public static String getFeatures(Context context) {
        StringBuffer stringBuffer = new StringBuffer();
        try {
            Object[] objArr = (Object[]) PackageManager.class.getMethod("getSystemAvailableFeatures", null).invoke(context.getPackageManager(), new Object[0]);
            if (objArr != null) {
                for (Object obj : objArr) {
                    String str = (String) obj.getClass().getField("name").get(obj);
                    if (str != null) {
                        stringBuffer.append(str);
                    } else {
                        String str2 = (String) obj.getClass().getMethod("getGlEsVersion", null).invoke(obj, new Object[0]);
                        stringBuffer.append("glEsVersion = ");
                        stringBuffer.append(str2);
                    }
                    stringBuffer.append(LogCatCollector.NEWLINE);
                }
            }
        } catch (Throwable th) {
            String str3 = ACRA.LOG_TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = context.getPackageName();
            C0Qr.A0O(str3, "Couldn't retrieve device features for %s", th, objArrA08);
            stringBuffer.append("Could not retrieve data: ");
            stringBuffer.append(th.getMessage());
        }
        return stringBuffer.toString();
    }
}
