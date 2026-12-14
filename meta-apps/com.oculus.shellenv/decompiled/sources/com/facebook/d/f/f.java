package com.facebook.d.f;

import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class f {

    /* renamed from: a, reason: collision with root package name */
    private final Pattern f33a;
    private final e b;
    private final e c;
    private final i d;

    private f(String str, e eVar, i iVar, e eVar2) {
        this.f33a = str == null ? null : Pattern.compile(str, 32);
        this.b = eVar2;
        this.c = eVar;
        this.d = iVar;
    }

    public static f[] a(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                f[] fVarArr = new f[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    fVarArr[i] = new f(jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null, jSONObject.has("caller_info") ? e.a(jSONObject.getJSONObject("caller_info")) : null, jSONObject.has("uri_component") ? i.b(jSONObject.getJSONObject("uri_component")) : null, jSONObject.has("intent_field") ? e.a(jSONObject.getJSONObject("intent_field")) : null);
                }
                return fVarArr;
            }
        } catch (JSONException unused) {
        }
        return new f[0];
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0043 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0044  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean a(android.content.Intent r7, com.facebook.d.b.a.C0004a r8) {
        /*
            r6 = this;
            r0 = 0
            if (r7 != 0) goto L6
            if (r8 != 0) goto L6
            return r0
        L6:
            r1 = 0
            if (r8 != 0) goto L11
            if (r7 != 0) goto Ld
            r8 = r1
            goto L11
        Ld:
            com.facebook.d.b.a$a r8 = com.facebook.d.b.a.a(r7)     // Catch: org.json.JSONException -> L65
        L11:
            if (r8 != 0) goto L15
            r2 = r1
            goto L17
        L15:
            java.util.List r2 = r8.b     // Catch: org.json.JSONException -> L65
        L17:
            com.facebook.d.f.i r3 = r6.d     // Catch: org.json.JSONException -> L65
            r4 = 1
            if (r3 != 0) goto L1e
        L1c:
            r2 = 1
            goto L41
        L1e:
            if (r2 == 0) goto L40
            boolean r3 = r2.isEmpty()     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L27
            goto L40
        L27:
            java.util.Iterator r2 = r2.iterator()     // Catch: org.json.JSONException -> L65
        L2b:
            boolean r3 = r2.hasNext()     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L40
            java.lang.Object r3 = r2.next()     // Catch: org.json.JSONException -> L65
            android.net.Uri r3 = (android.net.Uri) r3     // Catch: org.json.JSONException -> L65
            com.facebook.d.f.i r5 = r6.d     // Catch: org.json.JSONException -> L65
            boolean r3 = r5.a(r3)     // Catch: org.json.JSONException -> L65
            if (r3 == 0) goto L2b
            goto L1c
        L40:
            r2 = 0
        L41:
            if (r2 != 0) goto L44
            return r0
        L44:
            if (r8 != 0) goto L48
            r8 = r1
            goto L4a
        L48:
            org.json.JSONObject r8 = r8.f21a     // Catch: org.json.JSONException -> L65
        L4a:
            if (r7 != 0) goto L4d
            goto L51
        L4d:
            android.content.Intent r1 = r7.getSelector()     // Catch: org.json.JSONException -> L65
        L51:
            com.facebook.d.f.e r7 = r6.b     // Catch: org.json.JSONException -> L65
            if (r7 != 0) goto L57
            r7 = 1
            goto L61
        L57:
            if (r8 != 0) goto L5b
            r7 = 0
            goto L61
        L5b:
            com.facebook.d.f.e r7 = r6.b     // Catch: org.json.JSONException -> L65
            boolean r7 = r7.a(r8, r1)     // Catch: org.json.JSONException -> L65
        L61:
            if (r7 != 0) goto L64
            return r0
        L64:
            return r4
        L65:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.d.f.f.a(android.content.Intent, com.facebook.d.b.a$a):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0033, code lost:
    
        if (r2.c.a(r3.f(), (android.content.Intent) null) == false) goto L16;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean a(java.lang.Object r3, android.content.Intent r4, android.content.Context r5, com.facebook.d.b.a.C0004a r6) {
        /*
            r2 = this;
            java.util.regex.Pattern r0 = r2.f33a
            r1 = 0
            if (r0 == 0) goto L1a
            java.lang.Class r3 = r3.getClass()
            java.lang.String r3 = r3.getName()
            java.util.regex.Matcher r3 = r0.matcher(r3)
            boolean r3 = r3.matches()
            if (r3 == 0) goto L18
            goto L1a
        L18:
            r3 = 0
            goto L1b
        L1a:
            r3 = 1
        L1b:
            if (r3 != 0) goto L1e
            return r1
        L1e:
            com.facebook.d.g.a r3 = com.facebook.d.g.c.a(r5, r4)     // Catch: org.json.JSONException -> L3b
            com.facebook.d.f.e r5 = r2.c     // Catch: org.json.JSONException -> L3b
            if (r5 == 0) goto L36
            if (r3 == 0) goto L35
            com.facebook.d.f.e r5 = r2.c     // Catch: org.json.JSONException -> L3b
            org.json.JSONObject r3 = r3.f()     // Catch: org.json.JSONException -> L3b
            r0 = 0
            boolean r3 = r5.a(r3, r0)     // Catch: org.json.JSONException -> L3b
            if (r3 != 0) goto L36
        L35:
            return r1
        L36:
            boolean r3 = r2.a(r4, r6)
            return r3
        L3b:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.d.f.f.a(java.lang.Object, android.content.Intent, android.content.Context, com.facebook.d.b.a$a):boolean");
    }
}
