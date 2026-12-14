package X;

import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0s4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s4 {
    public static final String A00 = String.format("Null metadata in caller identity, API=%d", AnonymousClass001.A1b(Build.VERSION.SDK_INT));

    public static void A01(Context context, Intent intent, InterfaceC01160rV interfaceC01160rV, String str) {
        try {
            A02(context, intent, str, 0, 1140850688);
        } catch (C01380sJ e) {
            interfaceC01160rV.A5S("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }

    public static C0rt A00(Context context, Intent intent, InterfaceC01160rV interfaceC01160rV, int i) {
        String str;
        if (intent.hasExtra("_ci_")) {
            PendingIntent pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_");
            if (pendingIntent != null) {
                String creatorPackage = pendingIntent.getCreatorPackage();
                int creatorUid = pendingIntent.getCreatorUid();
                if (creatorPackage != null) {
                    try {
                        C01450sb A02 = C01310ry.A02(context, creatorPackage);
                        try {
                            String str2 = (String) AnonymousClass002.A0l("", pendingIntent, PendingIntent.class.getMethod("getTag", String.class));
                            if (str2 != null) {
                                try {
                                    JSONObject jSONObject = new JSONObject(new String(Base64.decode(str2, 11), "UTF-8"));
                                    String string = jSONObject.has("d") ? jSONObject.getString("d") : null;
                                    String string2 = jSONObject.has("v") ? jSONObject.getString("v") : null;
                                    long j = i;
                                    if (System.currentTimeMillis() - Long.parseLong(jSONObject.getString("t")) >= j) {
                                        if (jSONObject.has("r")) {
                                            if (SystemClock.elapsedRealtime() - Long.parseLong(jSONObject.getString("r")) < j) {
                                            }
                                        }
                                        A03(interfaceC01160rV, "Caller identity has expired.", null);
                                        return null;
                                    }
                                    return new C0rt(A02, string2, string, Collections.singletonList(creatorPackage), creatorUid);
                                } catch (UnsupportedEncodingException | IllegalArgumentException | JSONException e) {
                                    A03(interfaceC01160rV, "Error parsing metadata from caller identity.", e);
                                    return null;
                                }
                            }
                        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e2) {
                            A03(interfaceC01160rV, "Error extracting metadata from caller identity.", e2);
                        }
                        str = A00;
                    } catch (SecurityException e3) {
                        A03(interfaceC01160rV, "Failed to get signature.", e3);
                        return null;
                    }
                }
                return null;
            }
            str = "Null caller identity intent extra.";
        } else {
            str = "Missing caller identity intent extra.";
        }
        A03(interfaceC01160rV, str, null);
        return null;
    }

    public static void A03(InterfaceC01160rV interfaceC01160rV, String str, Throwable th) {
        if (interfaceC01160rV != null) {
            interfaceC01160rV.A5S("CallerInfoHelper", str, th);
        }
    }

    public static void A02(Context context, Intent intent, String str, int i, int i2) {
        String str2;
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = AnonymousClass002.A0U();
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
            HashSet A0w = AnonymousClass002.A0w();
            ComponentName componentName = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            Intent intent2 = new Intent();
            intent2.setComponent(componentName);
            intent2.setFlags(0);
            intent2.setAction(str2);
            intent2.setDataAndType(null, null);
            intent2.setSourceBounds(null);
            intent2.setSelector(null);
            intent2.setClipData(null);
            Iterator it = A0w.iterator();
            while (it.hasNext()) {
                intent2.addCategory(AnonymousClass001.A0y(it));
            }
            if (intent2.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            intent2.setPackage(intent2.getComponent().getPackageName());
            extras.putParcelable("_ci_", PendingIntent.getActivity(context, i, intent2, i2 | 67108864));
            intent.putExtras(extras);
        } catch (Exception e) {
            throw new C01380sJ(e);
        }
    }
}
