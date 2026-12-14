package X;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import androidx.core.content.FileProvider;
import com.oculus.presence.modules.homeprovider.datasync.AppDataParser;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import java.util.regex.Pattern;
import kotlin.text.Typography;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0rp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01240rp {
    public final C01230ro A00;
    public final C01230ro A01;
    public final C01270rs A02;
    public final Pattern A03;

    public static C01140rP A01(Intent intent) {
        Uri uri;
        C0rg c0rg;
        String query;
        Set<String> queryParameterNames;
        C0rg c0rg2;
        String query2;
        Set<String> queryParameterNames2;
        JSONObject jSONObject = new JSONObject();
        ArrayList A0v = AnonymousClass000.A0v();
        jSONObject.put("action", intent.getAction());
        jSONObject.put("package", intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            A0v.add(data);
            String scheme = data.getScheme();
            String authority = data.getAuthority();
            if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
                c0rg2 = new C0rg();
                c0rg2.A01 = data.getPath();
                c0rg2.A02 = scheme;
                c0rg2.A00 = authority;
                query2 = data.getQuery();
            } else {
                String str = TextUtils.isEmpty(data.getPath()) ? null : "/--sanitized--";
                if (!TextUtils.isEmpty(data.getQuery())) {
                    try {
                        queryParameterNames2 = data.getQueryParameterNames();
                    } catch (UnsupportedOperationException unused) {
                    }
                    if (queryParameterNames2 != null && !queryParameterNames2.isEmpty()) {
                        StringBuilder A0z = AnonymousClass001.A0z();
                        Iterator<String> it = queryParameterNames2.iterator();
                        while (it.hasNext()) {
                            String A0y = AnonymousClass001.A0y(it);
                            if (A0z.length() > 0) {
                                A0z.append(Typography.amp);
                            }
                            A0z.append(A0y);
                            A0z.append("=--sanitized--");
                        }
                        query2 = A0z.toString();
                        c0rg2 = new C0rg();
                        c0rg2.A02 = scheme;
                        c0rg2.A00 = authority;
                        c0rg2.A01 = str;
                    }
                }
                query2 = null;
                c0rg2 = new C0rg();
                c0rg2.A02 = scheme;
                c0rg2.A00 = authority;
                c0rg2.A01 = str;
            }
            String str2 = c0rg2.A02;
            String str3 = c0rg2.A00;
            String str4 = c0rg2.A01;
            JSONObject jSONObject2 = new JSONObject();
            try {
                if (!TextUtils.isEmpty(str2)) {
                    jSONObject2.put("scheme", str2);
                }
                if (!TextUtils.isEmpty(str3)) {
                    jSONObject2.put("authority", str3);
                }
                if (!TextUtils.isEmpty(str4)) {
                    jSONObject2.put(FileProvider.ATTR_PATH, str4);
                }
                if (!TextUtils.isEmpty(query2)) {
                    jSONObject2.put("query", query2);
                }
            } catch (JSONException unused2) {
            }
            jSONObject.put(AppDataParser.DATA, jSONObject2);
        }
        ClipData A00 = A00(intent);
        if (A00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < A00.getItemCount(); i++) {
                ClipData.Item itemAt = A00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    A0v.add(uri);
                    String scheme2 = uri.getScheme();
                    String authority2 = uri.getAuthority();
                    if (scheme2 == null || "".equals(scheme2) || authority2 == null || "".equals(authority2)) {
                        c0rg = new C0rg();
                        c0rg.A01 = uri.getPath();
                        c0rg.A02 = scheme2;
                        c0rg.A00 = authority2;
                        query = uri.getQuery();
                    } else {
                        String str5 = TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--";
                        if (!TextUtils.isEmpty(uri.getQuery())) {
                            try {
                                queryParameterNames = uri.getQueryParameterNames();
                            } catch (UnsupportedOperationException unused3) {
                            }
                            if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                StringBuilder A0z2 = AnonymousClass001.A0z();
                                Iterator<String> it2 = queryParameterNames.iterator();
                                while (it2.hasNext()) {
                                    String A0y2 = AnonymousClass001.A0y(it2);
                                    if (A0z2.length() > 0) {
                                        A0z2.append(Typography.amp);
                                    }
                                    A0z2.append(A0y2);
                                    A0z2.append("=--sanitized--");
                                }
                                query = A0z2.toString();
                                c0rg = new C0rg();
                                c0rg.A02 = scheme2;
                                c0rg.A00 = authority2;
                                c0rg.A01 = str5;
                            }
                        }
                        query = null;
                        c0rg = new C0rg();
                        c0rg.A02 = scheme2;
                        c0rg.A00 = authority2;
                        c0rg.A01 = str5;
                    }
                    String str6 = c0rg.A02;
                    String str7 = c0rg.A00;
                    String str8 = c0rg.A01;
                    JSONObject jSONObject3 = new JSONObject();
                    try {
                        if (!TextUtils.isEmpty(str6)) {
                            jSONObject3.put("scheme", str6);
                        }
                        if (!TextUtils.isEmpty(str7)) {
                            jSONObject3.put("authority", str7);
                        }
                        if (!TextUtils.isEmpty(str8)) {
                            jSONObject3.put(FileProvider.ATTR_PATH, str8);
                        }
                        if (!TextUtils.isEmpty(query)) {
                            jSONObject3.put("query", query);
                        }
                    } catch (JSONException unused4) {
                    }
                    jSONArray.put(jSONObject3);
                }
            }
            jSONObject.put("clip_data", jSONArray);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it3 = categories.iterator();
            while (it3.hasNext()) {
                jSONArray2.put(it3.next());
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
            Iterator<String> it4 = extras.keySet().iterator();
            while (it4.hasNext()) {
                String A0y3 = AnonymousClass001.A0y(it4);
                JSONObject jSONObject4 = new JSONObject();
                Object obj = extras.get(A0y3);
                String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                jSONObject4.put("name", A0y3);
                jSONObject4.put("value_type", canonicalName);
                if (obj != null) {
                    URLUtil.isValidUrl(obj.toString());
                }
                jSONArray3.put(jSONObject4);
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
        return new C01140rP(A0v, jSONObject);
    }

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
            X.0rP r4 = A01(r10)     // Catch: org.json.JSONException -> L92
            java.util.List r1 = r4.A00     // Catch: org.json.JSONException -> L92
            X.0rs r3 = r9.A02     // Catch: org.json.JSONException -> L92
            if (r3 == 0) goto L7f
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L92
            if (r0 != 0) goto L8f
            java.util.Iterator r7 = r1.iterator()     // Catch: org.json.JSONException -> L92
        L15:
            boolean r0 = r7.hasNext()     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L8f
            java.lang.Object r2 = r7.next()     // Catch: org.json.JSONException -> L92
            android.net.Uri r2 = (android.net.Uri) r2     // Catch: org.json.JSONException -> L92
            java.util.Map r0 = r3.A00     // Catch: org.json.JSONException -> L92
            java.util.Iterator r6 = X.AnonymousClass000.A12(r0)     // Catch: org.json.JSONException -> L92
        L27:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L7f
            java.util.Map$Entry r5 = X.AnonymousClass000.A17(r6)     // Catch: org.json.JSONException -> L92
            java.lang.String r1 = X.AnonymousClass003.A0T(r5)     // Catch: org.json.JSONException -> L92
            int r0 = r1.hashCode()     // Catch: org.json.JSONException -> L92
            switch(r0) {
                case -907987547: goto L64;
                case 3433509: goto L57;
                case 107944136: goto L4a;
                case 1475610435: goto L3d;
                default: goto L3c;
            }     // Catch: org.json.JSONException -> L92
        L3c:
            goto L15
        L3d:
            java.lang.String r0 = "authority"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getAuthority()     // Catch: org.json.JSONException -> L92
            goto L70
        L4a:
            java.lang.String r0 = "query"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getQuery()     // Catch: org.json.JSONException -> L92
            goto L70
        L57:
            java.lang.String r0 = "path"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getPath()     // Catch: org.json.JSONException -> L92
            goto L70
        L64:
            java.lang.String r0 = "scheme"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L15
            java.lang.String r1 = r2.getScheme()     // Catch: org.json.JSONException -> L92
        L70:
            if (r1 == 0) goto L15
            java.lang.Object r0 = r5.getValue()     // Catch: org.json.JSONException -> L92
            X.0rr r0 = (X.C01260rr) r0     // Catch: org.json.JSONException -> L92
            boolean r0 = X.C01260rr.A01(r0, r1)     // Catch: org.json.JSONException -> L92
            if (r0 != 0) goto L27
            goto L15
        L7f:
            org.json.JSONObject r2 = r4.A01     // Catch: org.json.JSONException -> L92
            android.content.Intent r1 = r10.getSelector()     // Catch: org.json.JSONException -> L92
            X.0ro r0 = r9.A01     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L90
            boolean r0 = r0.A01(r1, r2)     // Catch: org.json.JSONException -> L92
            if (r0 != 0) goto L90
        L8f:
            return r8
        L90:
            r0 = 1
            return r0
        L92:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01240rp.A03(android.content.Intent):boolean");
    }

    public static C01240rp[] A02(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C01240rp[] c01240rpArr = new C01240rp[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C01230ro c01230ro = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C01230ro A00 = jSONObject.has("caller_info") ? C01230ro.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C01270rs A002 = jSONObject.has("uri_component") ? C01270rs.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c01230ro = C01230ro.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c01240rpArr[i] = new C01240rp(A00, c01230ro, A002, string);
                }
                return c01240rpArr;
            }
        } catch (JSONException unused) {
        }
        return new C01240rp[0];
    }

    public C01240rp(C01230ro c01230ro, C01230ro c01230ro2, C01270rs c01270rs, String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c01230ro2;
        this.A00 = c01230ro;
        this.A02 = c01270rs;
    }

    public static ClipData A00(Intent intent) {
        return intent.getClipData();
    }
}
