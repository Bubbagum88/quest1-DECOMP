package com.facebook.d.f;

import android.net.Uri;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class i {

    /* renamed from: a, reason: collision with root package name */
    private static final List f36a = Collections.unmodifiableList(Arrays.asList("scheme", "authority", "path", "query"));
    private final Map b;

    private i(Map map) {
        this.b = map;
    }

    public static i b(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        try {
            HashMap hashMap = new HashMap();
            for (String str : f36a) {
                if (jSONObject.has(str)) {
                    hashMap.put(str, h.a(jSONObject.get(str)));
                }
            }
            if (hashMap.isEmpty()) {
                return null;
            }
            return new i(hashMap);
        } catch (JSONException unused) {
            return null;
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public final boolean a(Uri uri) {
        for (Map.Entry entry : this.b.entrySet()) {
            String str = (String) entry.getKey();
            char c = 65535;
            switch (str.hashCode()) {
                case -907987547:
                    if (str.equals("scheme")) {
                        c = 0;
                        break;
                    }
                    break;
                case 3433509:
                    if (str.equals("path")) {
                        c = 2;
                        break;
                    }
                    break;
                case 107944136:
                    if (str.equals("query")) {
                        c = 3;
                        break;
                    }
                    break;
                case 1475610435:
                    if (str.equals("authority")) {
                        c = 1;
                        break;
                    }
                    break;
            }
            String query = c != 0 ? c != 1 ? c != 2 ? c != 3 ? null : uri.getQuery() : uri.getPath() : uri.getAuthority() : uri.getScheme();
            if (query == null || !((h) entry.getValue()).a(query)) {
                return false;
            }
        }
        return true;
    }

    public final boolean a(JSONObject jSONObject) {
        try {
            for (Map.Entry entry : this.b.entrySet()) {
                String str = (String) entry.getKey();
                h hVar = (h) entry.getValue();
                if (!jSONObject.has(str) || !hVar.a(jSONObject.getString(str))) {
                    return false;
                }
            }
            return true;
        } catch (JSONException unused) {
            return false;
        }
    }
}
