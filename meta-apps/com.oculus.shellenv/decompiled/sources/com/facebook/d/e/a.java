package com.facebook.d.e;

import android.text.TextUtils;
import com.facebook.d.e.b;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: a, reason: collision with root package name */
    public static final b f26a = new b.a().a();
    private String b;
    private String c;
    private String d;
    private String e;

    /* renamed from: com.facebook.d.e.a$a, reason: collision with other inner class name */
    static class C0005a {

        /* renamed from: a, reason: collision with root package name */
        private String f27a;
        private String b;
        private String c;
        private String d;

        C0005a() {
        }

        final C0005a a(String str) {
            this.f27a = str;
            return this;
        }

        final a a() {
            return new a(this.f27a, this.b, this.c, this.d, (byte) 0);
        }

        final C0005a b(String str) {
            this.b = str;
            return this;
        }

        final C0005a c(String str) {
            this.c = str;
            return this;
        }

        final C0005a d(String str) {
            this.d = str;
            return this;
        }
    }

    private a(String str, String str2, String str3, String str4) {
        this.b = str;
        this.c = str2;
        this.d = str3;
        this.e = str4;
    }

    /* synthetic */ a(String str, String str2, String str3, String str4, byte b) {
        this(str, str2, str3, str4);
    }

    public final JSONObject a() {
        JSONObject jSONObject = new JSONObject();
        try {
            if (!TextUtils.isEmpty(this.b)) {
                jSONObject.put("scheme", this.b);
            }
            if (!TextUtils.isEmpty(this.c)) {
                jSONObject.put("authority", this.c);
            }
            if (!TextUtils.isEmpty(this.d)) {
                jSONObject.put("path", this.d);
            }
            if (!TextUtils.isEmpty(this.e)) {
                jSONObject.put("query", this.e);
            }
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    public final String b() {
        StringBuilder sb = new StringBuilder();
        if (!TextUtils.isEmpty(this.b)) {
            sb.append(this.b);
            sb.append(':');
        }
        if (!TextUtils.isEmpty(this.c)) {
            sb.append("//");
            sb.append(this.c);
        }
        if (!TextUtils.isEmpty(this.d)) {
            sb.append(this.d);
        }
        if (!TextUtils.isEmpty(this.e)) {
            sb.append('?');
            sb.append(this.e);
        }
        return sb.toString();
    }
}
