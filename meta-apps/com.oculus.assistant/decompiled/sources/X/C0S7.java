package X;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0S7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S7 {
    public final C0S8 A00;
    public final C0S8 A01;
    public final C0S4 A02;
    public final Pattern A03;

    /* JADX WARN: Code restructure failed: missing block: B:42:0x0015, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A03(android.content.Intent r10) {
        /*
            r9 = this;
            r8 = 0
            X.0Ee r4 = A01(r10)     // Catch: org.json.JSONException -> L94
            java.util.List r1 = r4.A00     // Catch: org.json.JSONException -> L94
            X.0S4 r3 = r9.A02     // Catch: org.json.JSONException -> L94
            if (r3 == 0) goto L81
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L94
            if (r0 != 0) goto L91
            java.util.Iterator r7 = r1.iterator()     // Catch: org.json.JSONException -> L94
        L15:
            boolean r0 = r7.hasNext()     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L91
            java.lang.Object r2 = r7.next()     // Catch: org.json.JSONException -> L94
            android.net.Uri r2 = (android.net.Uri) r2     // Catch: org.json.JSONException -> L94
            java.util.Map r0 = r3.A00     // Catch: org.json.JSONException -> L94
            java.util.Iterator r6 = X.AnonymousClass000.A0V(r0)     // Catch: org.json.JSONException -> L94
        L27:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L81
            java.util.Map$Entry r5 = X.AnonymousClass000.A0W(r6)     // Catch: org.json.JSONException -> L94
            java.lang.Object r1 = r5.getKey()     // Catch: org.json.JSONException -> L94
            java.lang.String r1 = (java.lang.String) r1     // Catch: org.json.JSONException -> L94
            int r0 = r1.hashCode()     // Catch: org.json.JSONException -> L94
            switch(r0) {
                case -907987547: goto L3f;
                case 3433509: goto L4c;
                case 107944136: goto L59;
                case 1475610435: goto L66;
                default: goto L3e;
            }     // Catch: org.json.JSONException -> L94
        L3e:
            goto L15
        L3f:
            java.lang.String r0 = "scheme"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getScheme()     // Catch: org.json.JSONException -> L94
            goto L72
        L4c:
            java.lang.String r0 = "path"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getPath()     // Catch: org.json.JSONException -> L94
            goto L72
        L59:
            java.lang.String r0 = "query"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getQuery()     // Catch: org.json.JSONException -> L94
            goto L72
        L66:
            java.lang.String r0 = "authority"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getAuthority()     // Catch: org.json.JSONException -> L94
        L72:
            if (r1 == 0) goto L15
            java.lang.Object r0 = r5.getValue()     // Catch: org.json.JSONException -> L94
            X.0S5 r0 = (X.C0S5) r0     // Catch: org.json.JSONException -> L94
            boolean r0 = X.C0S5.A01(r0, r1)     // Catch: org.json.JSONException -> L94
            if (r0 != 0) goto L27
            goto L15
        L81:
            org.json.JSONObject r2 = r4.A01     // Catch: org.json.JSONException -> L94
            android.content.Intent r1 = r10.getSelector()     // Catch: org.json.JSONException -> L94
            X.0S8 r0 = r9.A01     // Catch: org.json.JSONException -> L94
            if (r0 == 0) goto L92
            boolean r0 = r0.A01(r1, r2)     // Catch: org.json.JSONException -> L94
            if (r0 != 0) goto L92
        L91:
            return r8
        L92:
            r0 = 1
            return r0
        L94:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S7.A03(android.content.Intent):boolean");
    }

    /* JADX WARN: Type inference failed for: r0v28, types: [X.0Er] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.0Er] */
    public static C01810Ee A01(Intent intent) {
        Uri uri;
        JSONObject jSONObject = new JSONObject();
        ArrayList A0R = AnonymousClass000.A0R();
        jSONObject.put("action", intent.getAction());
        jSONObject.put("package", intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            A0R.add(data);
            jSONObject.put("data", new Object() { // from class: X.0Er
                public final C01960Et A00(Uri uri2) {
                    C01450Ao c01450Ao;
                    String query;
                    String scheme = uri2.getScheme();
                    String authority = uri2.getAuthority();
                    if (scheme == null || OacrConstants.AUTO_SPEECH_DOMAIN.equals(scheme) || authority == null || OacrConstants.AUTO_SPEECH_DOMAIN.equals(authority)) {
                        c01450Ao = new C01450Ao();
                        c01450Ao.A01 = uri2.getPath();
                        c01450Ao.A02 = scheme;
                        c01450Ao.A00 = authority;
                        query = uri2.getQuery();
                    } else {
                        String str = TextUtils.isEmpty(uri2.getPath()) ? null : "/--sanitized--";
                        query = null;
                        if (!TextUtils.isEmpty(uri2.getQuery())) {
                            try {
                                Set<String> queryParameterNames = uri2.getQueryParameterNames();
                                if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                    StringBuilder A0L = AnonymousClass000.A0L();
                                    Iterator<String> it = queryParameterNames.iterator();
                                    while (it.hasNext()) {
                                        String A0K = AnonymousClass000.A0K(it);
                                        if (A0L.length() > 0) {
                                            A0L.append('&');
                                        }
                                        A0L.append(A0K);
                                        A0L.append("=--sanitized--");
                                    }
                                    query = A0L.toString();
                                }
                            } catch (UnsupportedOperationException unused) {
                            }
                        }
                        c01450Ao = new C01450Ao();
                        c01450Ao.A02 = scheme;
                        c01450Ao.A00 = authority;
                        c01450Ao.A01 = str;
                    }
                    return new C01960Et(c01450Ao.A02, c01450Ao.A00, c01450Ao.A01, query);
                }
            }.A00(data).A01());
        }
        ClipData A00 = A00(intent);
        if (A00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < A00.getItemCount(); i++) {
                ClipData.Item itemAt = A00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    A0R.add(uri);
                    jSONArray.put(new Object() { // from class: X.0Er
                        public final C01960Et A00(Uri uri2) {
                            C01450Ao c01450Ao;
                            String query;
                            String scheme = uri2.getScheme();
                            String authority = uri2.getAuthority();
                            if (scheme == null || OacrConstants.AUTO_SPEECH_DOMAIN.equals(scheme) || authority == null || OacrConstants.AUTO_SPEECH_DOMAIN.equals(authority)) {
                                c01450Ao = new C01450Ao();
                                c01450Ao.A01 = uri2.getPath();
                                c01450Ao.A02 = scheme;
                                c01450Ao.A00 = authority;
                                query = uri2.getQuery();
                            } else {
                                String str = TextUtils.isEmpty(uri2.getPath()) ? null : "/--sanitized--";
                                query = null;
                                if (!TextUtils.isEmpty(uri2.getQuery())) {
                                    try {
                                        Set<String> queryParameterNames = uri2.getQueryParameterNames();
                                        if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                            StringBuilder A0L = AnonymousClass000.A0L();
                                            Iterator<String> it = queryParameterNames.iterator();
                                            while (it.hasNext()) {
                                                String A0K = AnonymousClass000.A0K(it);
                                                if (A0L.length() > 0) {
                                                    A0L.append('&');
                                                }
                                                A0L.append(A0K);
                                                A0L.append("=--sanitized--");
                                            }
                                            query = A0L.toString();
                                        }
                                    } catch (UnsupportedOperationException unused) {
                                    }
                                }
                                c01450Ao = new C01450Ao();
                                c01450Ao.A02 = scheme;
                                c01450Ao.A00 = authority;
                                c01450Ao.A01 = str;
                            }
                            return new C01960Et(c01450Ao.A02, c01450Ao.A00, c01450Ao.A01, query);
                        }
                    }.A00(uri).A01());
                }
            }
            jSONObject.put("clip_data", jSONArray);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it = categories.iterator();
            while (it.hasNext()) {
                jSONArray2.put(it.next());
            }
            jSONObject.put("categories", jSONArray2);
        }
        ComponentName component = intent.getComponent();
        if (component != null) {
            jSONObject.put("component_name", component.toString());
        }
        Rect sourceBounds = intent.getSourceBounds();
        if (sourceBounds != null) {
            jSONObject.put("source_bounds", sourceBounds.toString());
        }
        Bundle extras = intent.getExtras();
        if (extras != null && extras.size() > 0) {
            JSONArray jSONArray3 = new JSONArray();
            Iterator<String> it2 = extras.keySet().iterator();
            while (it2.hasNext()) {
                String A0K = AnonymousClass000.A0K(it2);
                JSONObject jSONObject2 = new JSONObject();
                Object obj = extras.get(A0K);
                String str = OacrConstants.AUTO_SPEECH_DOMAIN;
                if (obj != null) {
                    str = obj.getClass().getCanonicalName();
                }
                jSONObject2.put("name", A0K);
                jSONObject2.put("value_type", str);
                if (obj != null) {
                    URLUtil.isValidUrl(obj.toString());
                }
                jSONArray3.put(jSONObject2);
            }
            jSONObject.put("extra_names", jSONArray3);
        }
        Intent selector = intent.getSelector();
        if (selector != null) {
            jSONObject.put("selector", A01(selector).A01);
        }
        if (intent.getFlags() > 0) {
            jSONObject.put("flags", intent.getFlags());
        }
        return new C01810Ee(A0R, jSONObject);
    }

    public static C0S7[] A02(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C0S7[] c0s7Arr = new C0S7[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C0S8 c0s8 = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C0S8 A00 = jSONObject.has("caller_info") ? C0S8.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C0S4 A002 = jSONObject.has("uri_component") ? C0S4.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c0s8 = C0S8.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c0s7Arr[i] = new C0S7(A00, c0s8, A002, string);
                }
                return c0s7Arr;
            }
        } catch (JSONException unused) {
        }
        return new C0S7[0];
    }

    public C0S7(C0S8 c0s8, C0S8 c0s82, C0S4 c0s4, String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c0s82;
        this.A00 = c0s8;
        this.A02 = c0s4;
    }

    public static ClipData A00(Intent intent) {
        return intent.getClipData();
    }
}
