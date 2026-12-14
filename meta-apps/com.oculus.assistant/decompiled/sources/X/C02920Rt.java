package X;

import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import java.io.UnsupportedEncodingException;
import java.util.HashSet;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Rt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02920Rt {
    public static void A01(Context context, Intent intent, String str) {
        String str2;
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            String str3 = null;
            try {
                PackageManager packageManager = context.getPackageManager();
                if (packageManager != null) {
                    str3 = packageManager.getPackageInfo(context.getPackageName(), 0).versionName;
                }
            } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
            }
            long currentTimeMillis = System.currentTimeMillis();
            long elapsedRealtime = SystemClock.elapsedRealtime();
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("t", Long.toString(currentTimeMillis));
                jSONObject.put("r", Long.toString(elapsedRealtime));
                if (str != null) {
                    jSONObject.put("d", str);
                }
                if (str3 != null) {
                    jSONObject.put("v", str3);
                }
                str2 = Base64.encodeToString(jSONObject.toString().getBytes("UTF-8"), 11);
            } catch (UnsupportedEncodingException | JSONException unused2) {
                str2 = null;
            }
            HashSet hashSet = new HashSet();
            ComponentName componentName = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            Intent intent2 = new Intent();
            intent2.setComponent(componentName);
            intent2.setFlags(0);
            intent2.setAction(str2);
            intent2.setDataAndType(null, null);
            intent2.setSourceBounds(null);
            intent2.setSelector(null);
            intent2.setClipData(null);
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                intent2.addCategory(AnonymousClass000.A0K(it));
            }
            if (intent2.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            intent2.setPackage(intent2.getComponent().getPackageName());
            extras.putParcelable("_ci_", PendingIntent.getActivity(context, 0, intent2, 1140850688));
            intent.putExtras(extras);
        } catch (Exception e) {
            throw new C02810Ri(e);
        }
    }

    public static void A00(Context context, Intent intent, InterfaceC02230Mc interfaceC02230Mc, String str) {
        try {
            A01(context, intent, str);
        } catch (C02810Ri e) {
            interfaceC02230Mc.A5h("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }
}
