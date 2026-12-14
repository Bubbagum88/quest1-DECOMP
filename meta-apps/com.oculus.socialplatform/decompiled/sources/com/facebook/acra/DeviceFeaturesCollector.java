package com.facebook.acra;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0P1;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceFeaturesCollector {
    public static String getFeatures(Context context) {
        StringBuffer stringBuffer = new StringBuffer();
        try {
            Object[] objArr = (Object[]) C1Gf.A0F(context.getPackageManager(), PackageManager.class.getMethod("getSystemAvailableFeatures", null));
            if (objArr != null) {
                for (Object obj : objArr) {
                    String str = (String) obj.getClass().getField("name").get(obj);
                    if (str != null) {
                        stringBuffer.append(str);
                    } else {
                        String str2 = (String) C1Gf.A0F(obj, obj.getClass().getMethod("getGlEsVersion", null));
                        stringBuffer.append("glEsVersion = ");
                        stringBuffer.append(str2);
                    }
                    stringBuffer.append(LogCatCollector.NEWLINE);
                }
            }
        } catch (Throwable th) {
            C0P1.A0E(ACRA.LOG_TAG, th, "Couldn't retrieve device features for %s", context.getPackageName());
            stringBuffer.append("Could not retrieve data: ");
            stringBuffer.append(th.getMessage());
        }
        return stringBuffer.toString();
    }
}
