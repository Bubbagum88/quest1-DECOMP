package com.facebook.d.f;

import java.util.regex.Pattern;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class h {

    /* renamed from: a, reason: collision with root package name */
    private Pattern f35a;
    private boolean b;

    public h() {
        this(Pattern.compile(""), false);
    }

    private h(Pattern pattern, boolean z) {
        this.f35a = pattern;
        this.b = z;
    }

    public static h a(Object obj) {
        Pattern compile = Pattern.compile("");
        boolean z = false;
        if (obj instanceof JSONObject) {
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject.has("pattern")) {
                compile = Pattern.compile(jSONObject.getString("pattern"), 32);
                if (jSONObject.has("negation") && jSONObject.getString("negation").equalsIgnoreCase("true")) {
                    z = true;
                }
            }
        } else if (obj instanceof String) {
            compile = Pattern.compile((String) obj, 32);
        }
        return new h(compile, z);
    }

    public final Pattern a() {
        return this.f35a;
    }

    public final boolean a(String str) {
        return this.f35a.matcher(str).matches() ^ this.b;
    }
}
