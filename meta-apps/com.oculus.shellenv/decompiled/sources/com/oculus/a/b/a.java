package com.oculus.a.b;

import android.app.PendingIntent;
import android.content.Intent;
import android.util.Base64;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.InvocationTargetException;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class a {

    /* renamed from: com.oculus.a.b.a$a, reason: collision with other inner class name */
    public static class C0011a {

        /* renamed from: a, reason: collision with root package name */
        public final int f75a;
        private boolean b;
        private String c;
        private String d;

        private C0011a(boolean z, int i, String str, String str2) {
            this.b = z;
            this.f75a = i;
            this.c = str;
            this.d = str2;
        }

        public static C0011a a(int i, String str, String str2) {
            return new C0011a(true, i, str, str2);
        }

        public static C0011a b(int i, String str, String str2) {
            return new C0011a(false, -1, null, null);
        }

        public final String toString() {
            StringBuilder sb = new StringBuilder("CallerInfo={ isValid=");
            sb.append(this.b);
            sb.append(",uid=");
            sb.append(this.f75a);
            sb.append(",callerPackageName=");
            String str = this.c;
            if (str == null) {
                str = "null";
            }
            sb.append(str);
            sb.append(",callerDomain=");
            sb.append(this.d);
            sb.append("}");
            return sb.toString();
        }
    }

    static {
        com.oculus.a.a.a.a(a.class);
    }

    public static C0011a a(Intent intent) {
        String str;
        String str2;
        int i;
        PendingIntent pendingIntent;
        String str3;
        boolean z = false;
        if (!intent.hasExtra("_ci_") || (pendingIntent = (PendingIntent) intent.getParcelableExtra("_ci_")) == null) {
            str = null;
            str2 = null;
            i = -1;
        } else {
            str2 = pendingIntent.getCreatorPackage();
            i = pendingIntent.getCreatorUid();
            try {
                str3 = (String) PendingIntent.class.getMethod("getTag", String.class).invoke(pendingIntent, "");
            } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
                str3 = null;
            }
            if (str3 != null) {
                try {
                    JSONObject jSONObject = new JSONObject(new String(Base64.decode(str3, 11), "UTF-8"));
                    long parseLong = Long.parseLong(jSONObject.getString("t"));
                    str = jSONObject.has("d") ? jSONObject.getString("d") : null;
                    try {
                        if (System.currentTimeMillis() - parseLong < 10000) {
                            z = true;
                        }
                    } catch (UnsupportedEncodingException | NumberFormatException | JSONException unused2) {
                    }
                } catch (UnsupportedEncodingException | NumberFormatException | JSONException unused3) {
                }
            }
            str = null;
        }
        return z ? C0011a.a(i, str2, str) : C0011a.b(-1, null, null);
    }
}
