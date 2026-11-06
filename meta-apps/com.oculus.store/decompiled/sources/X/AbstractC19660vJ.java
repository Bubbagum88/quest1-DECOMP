package X;

import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Base64;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0vJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19660vJ {
    public static final String A00 = AbstractC10410d4.A0C("Null metadata in caller identity, API=", Build.VERSION.SDK_INT);

    public static C19770vX A00(Context context, Intent intent, InterfaceC20280wO interfaceC20280wO, int i) {
        String str;
        if (intent == null) {
            A03(interfaceC20280wO, "Null launching intent.", null);
            return null;
        }
        try {
            if (!intent.hasExtra("_ci_")) {
                A03(interfaceC20280wO, "Missing caller identity intent extra.", null);
                return null;
            }
            PendingIntent pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_");
            if (pendingIntent == null) {
                Bundle extras = intent.getExtras();
                if (extras == null || extras.get("_ci_") != null) {
                    A03(interfaceC20280wO, "Caller identity extra is not a PendingIntent.", null);
                    return null;
                }
                A03(interfaceC20280wO, "Null caller identity intent extra.", null);
                return null;
            }
            String creatorPackage = pendingIntent.getCreatorPackage();
            int creatorUid = pendingIntent.getCreatorUid();
            if (creatorPackage == null) {
                return null;
            }
            try {
                C19820vc c19820vcA01 = AbstractC19780vY.A01(context, creatorPackage);
                C19810vb c19810vbA00 = AbstractC19780vY.A00(context, creatorPackage);
                C19800va c19800vaA00 = c19810vbA00.A00();
                if (c19800vaA00 == null) {
                    throw new C19870vh(c19810vbA00.A01);
                }
                List<Signature> list = c19800vaA00.A00;
                try {
                    str = (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, "");
                } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
                    A03(interfaceC20280wO, "Error extracting metadata from caller identity.", e);
                    str = null;
                }
                ApplicationInfo applicationInfo = AbstractC19780vY.A00(context, creatorPackage).A00;
                int i2 = applicationInfo != null ? applicationInfo.flags : 0;
                if (str == null) {
                    A03(interfaceC20280wO, A00, null);
                    return null;
                }
                try {
                    JSONObject jSONObject = new JSONObject(new String(Base64.decode(str, 11), "UTF-8"));
                    String string = jSONObject.has("d") ? jSONObject.getString("d") : null;
                    String string2 = jSONObject.has("v") ? jSONObject.getString("v") : null;
                    long j = jSONObject.has("t") ? Long.parseLong(jSONObject.getString("t")) : -1L;
                    long j2 = jSONObject.has("r") ? Long.parseLong(jSONObject.getString("r")) : -1L;
                    if (i != Integer.MAX_VALUE) {
                        long j3 = i;
                        if (System.currentTimeMillis() - j >= j3 && SystemClock.elapsedRealtime() - j2 >= j3) {
                            A03(interfaceC20280wO, "Caller identity has expired.", null);
                            return null;
                        }
                    }
                    return new C19770vX(string2, string, Collections.singletonList(creatorPackage), Collections.singletonList(c19820vcA01), list, creatorUid, i2);
                } catch (UnsupportedEncodingException | IllegalArgumentException | JSONException e2) {
                    A03(interfaceC20280wO, "Error parsing metadata from caller identity.", e2);
                    return null;
                }
            } catch (SecurityException e3) {
                A03(interfaceC20280wO, "Failed to get signature.", e3);
                return null;
            }
        } catch (ClassCastException e4) {
            A03(interfaceC20280wO, "Failed to parse Intent extras, they are of wrong type.", e4);
            return null;
        } catch (RuntimeException e5) {
            A03(interfaceC20280wO, "Caught a runtime exception when parsing Intent extras.", e5);
            return null;
        }
    }

    public static void A01(Context context, Intent intent, InterfaceC20280wO interfaceC20280wO, String str) throws JSONException {
        try {
            A02(context, intent, str);
        } catch (C19670vK e) {
            interfaceC20280wO.AKb("CallerInfoHelper", "Error attaching caller info to Intent.", e);
        }
    }

    public static void A02(Context context, Intent intent, String str) throws JSONException, C19670vK {
        String str2;
        try {
            intent.setExtrasClassLoader(context.getClassLoader());
            Bundle extras = intent.getExtras();
            if (extras == null) {
                extras = new Bundle();
            }
            extras.setClassLoader(context.getClassLoader());
            try {
                str2 = AbstractC19980vs.A02(context, context.getPackageName(), 0).A02;
            } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
                str2 = null;
            }
            long jCurrentTimeMillis = System.currentTimeMillis();
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            JSONObject jSONObject = new JSONObject();
            String strEncodeToString = null;
            try {
                jSONObject.put("t", Long.toString(jCurrentTimeMillis));
                jSONObject.put("r", Long.toString(jElapsedRealtime));
                if (str != null) {
                    jSONObject.put("d", str);
                }
                if (str2 != null) {
                    jSONObject.put("v", str2);
                }
                strEncodeToString = Base64.encodeToString(jSONObject.toString().getBytes("UTF-8"), 11);
            } catch (UnsupportedEncodingException | JSONException unused2) {
            }
            HashSet hashSet = new HashSet();
            ComponentName componentName = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
            Intent intent2 = new Intent();
            intent2.setComponent(componentName);
            intent2.setFlags(0);
            intent2.setAction(strEncodeToString);
            intent2.setDataAndType(null, null);
            intent2.setSourceBounds(null);
            intent2.setSelector(null);
            intent2.setClipData(null);
            Iterator it = hashSet.iterator();
            while (it.hasNext()) {
                intent2.addCategory((String) it.next());
            }
            if (intent2.getComponent() == null) {
                throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
            }
            intent2.setPackage(intent2.getComponent().getPackageName());
            PendingIntent activity = PendingIntent.getActivity(context, 0, intent2, 1140850688);
            if (activity == null) {
                throw new C19670vK("Failed to generate CallerInfo metadata.");
            }
            extras.putParcelable("_ci_", activity);
            intent.putExtras(extras);
        } catch (C19670vK e) {
            throw e;
        } catch (Exception e2) {
            throw new C19670vK(e2);
        }
    }

    public static void A03(InterfaceC20280wO interfaceC20280wO, String str, Throwable th) {
        if (interfaceC20280wO != null) {
            interfaceC20280wO.AKb("CallerInfoHelper", str, th);
        }
    }
}
