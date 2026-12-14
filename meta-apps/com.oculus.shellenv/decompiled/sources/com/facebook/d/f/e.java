package com.facebook.d.f;

import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class e {

    /* renamed from: a, reason: collision with root package name */
    private final Map f32a;
    private final f[] b;
    private final i c;

    private e(Map map, f[] fVarArr, i iVar) {
        this.f32a = map;
        this.b = fVarArr;
        this.c = iVar;
    }

    public static e a(JSONObject jSONObject) {
        if (jSONObject == null) {
            return null;
        }
        HashMap hashMap = new HashMap();
        f[] fVarArr = new f[0];
        try {
            Iterator<String> keys = jSONObject.keys();
            i iVar = null;
            while (keys.hasNext()) {
                String next = keys.next();
                if (!next.equals("selector_config")) {
                    if (next.equals("clip_data")) {
                        iVar = i.b(jSONObject.getJSONObject("clip_data"));
                    } else if (jSONObject.has(next)) {
                        hashMap.put(next, h.a(jSONObject.get(next)));
                    }
                }
            }
            String string = jSONObject.has("selector_config") ? jSONObject.getString("selector_config") : null;
            if (string != null) {
                fVarArr = f.a(string);
            }
            if (hashMap.isEmpty()) {
                return null;
            }
            return fVarArr.length > 0 ? new e(hashMap, fVarArr, iVar) : new e(hashMap, null, iVar);
        } catch (IllegalArgumentException | JSONException unused) {
            return null;
        }
    }

    private static boolean a(int i, Pattern pattern) {
        try {
            int parseInt = Integer.parseInt(pattern.toString());
            return i == parseInt || (i & parseInt) > 0;
        } catch (NumberFormatException unused) {
            return false;
        }
    }

    private static boolean a(JSONArray jSONArray, i iVar) {
        if (jSONArray == null) {
            return false;
        }
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                if (iVar.a(jSONArray.getJSONObject(i))) {
                    return true;
                }
            } catch (JSONException unused) {
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0112, code lost:
    
        if (r17.c == null) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0118, code lost:
    
        if (r18.has("clip_data") == false) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x011a, code lost:
    
        r1 = r18.getJSONArray("clip_data");
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0126, code lost:
    
        if (a(r1, r17.c) != false) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0128, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x011f, code lost:
    
        r1 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0129, code lost:
    
        r1 = r17.b;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x012b, code lost:
    
        if (r1 == null) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x012e, code lost:
    
        if (r1.length <= 0) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0130, code lost:
    
        if (r19 != null) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0132, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x0133, code lost:
    
        r3 = r1.length;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0135, code lost:
    
        if (r4 >= r3) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x013d, code lost:
    
        if (r1[r4].a(r19, null) != false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0140, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x013f, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0143, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x010f, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean a(org.json.JSONObject r18, android.content.Intent r19) {
        /*
            Method dump skipped, instructions count: 325
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.d.f.e.a(org.json.JSONObject, android.content.Intent):boolean");
    }
}
