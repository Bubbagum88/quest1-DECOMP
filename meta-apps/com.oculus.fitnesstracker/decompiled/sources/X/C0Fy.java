package X;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0Fy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fy {
    public final C0Fp A00;
    public final C0Fp A01;
    public final C01680Gn A02;
    public final Pattern A03;

    public static C02180Kb A01(Intent intent) {
        Uri uri;
        C01170Bl c01170Bl;
        String query;
        Set<String> queryParameterNames;
        C01170Bl c01170Bl2;
        String query2;
        Set<String> queryParameterNames2;
        JSONObject A0T = AnonymousClass001.A0T();
        ArrayList A0i = AnonymousClass000.A0i();
        A0T.put("action", intent.getAction());
        A0T.put(OculusRemoteNotificationExtender.PACKAGE_SUB_KEY, intent.getPackage());
        A0T.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            A0i.add(data);
            String scheme = data.getScheme();
            String authority = data.getAuthority();
            if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
                c01170Bl2 = new C01170Bl();
                c01170Bl2.A01 = data.getPath();
                c01170Bl2.A02 = scheme;
                c01170Bl2.A00 = authority;
                query2 = data.getQuery();
            } else {
                String str = TextUtils.isEmpty(data.getPath()) ? null : "/--sanitized--";
                if (!TextUtils.isEmpty(data.getQuery())) {
                    try {
                        queryParameterNames2 = data.getQueryParameterNames();
                    } catch (UnsupportedOperationException unused) {
                    }
                    if (queryParameterNames2 != null && !queryParameterNames2.isEmpty()) {
                        StringBuilder A0e = AnonymousClass000.A0e();
                        Iterator<String> it = queryParameterNames2.iterator();
                        while (it.hasNext()) {
                            String A0T2 = AnonymousClass000.A0T(it);
                            if (A0e.length() > 0) {
                                A0e.append('&');
                            }
                            A0e.append(A0T2);
                            A0e.append("=--sanitized--");
                        }
                        query2 = A0e.toString();
                        c01170Bl2 = new C01170Bl();
                        c01170Bl2.A02 = scheme;
                        c01170Bl2.A00 = authority;
                        c01170Bl2.A01 = str;
                    }
                }
                query2 = null;
                c01170Bl2 = new C01170Bl();
                c01170Bl2.A02 = scheme;
                c01170Bl2.A00 = authority;
                c01170Bl2.A01 = str;
            }
            String str2 = c01170Bl2.A02;
            String str3 = c01170Bl2.A00;
            String str4 = c01170Bl2.A01;
            JSONObject A0T3 = AnonymousClass001.A0T();
            try {
                if (!TextUtils.isEmpty(str2)) {
                    A0T3.put("scheme", str2);
                }
                if (!TextUtils.isEmpty(str3)) {
                    A0T3.put("authority", str3);
                }
                if (!TextUtils.isEmpty(str4)) {
                    A0T3.put(C03x.ATTR_PATH, str4);
                }
                if (!TextUtils.isEmpty(query2)) {
                    A0T3.put("query", query2);
                }
            } catch (JSONException unused2) {
            }
            A0T.put("data", A0T3);
        }
        ClipData A00 = A00(intent);
        if (A00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < A00.getItemCount(); i++) {
                ClipData.Item itemAt = A00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    A0i.add(uri);
                    String scheme2 = uri.getScheme();
                    String authority2 = uri.getAuthority();
                    if (scheme2 == null || "".equals(scheme2) || authority2 == null || "".equals(authority2)) {
                        c01170Bl = new C01170Bl();
                        c01170Bl.A01 = uri.getPath();
                        c01170Bl.A02 = scheme2;
                        c01170Bl.A00 = authority2;
                        query = uri.getQuery();
                    } else {
                        String str5 = TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--";
                        if (!TextUtils.isEmpty(uri.getQuery())) {
                            try {
                                queryParameterNames = uri.getQueryParameterNames();
                            } catch (UnsupportedOperationException unused3) {
                            }
                            if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                StringBuilder A0e2 = AnonymousClass000.A0e();
                                Iterator<String> it2 = queryParameterNames.iterator();
                                while (it2.hasNext()) {
                                    String A0T4 = AnonymousClass000.A0T(it2);
                                    if (A0e2.length() > 0) {
                                        A0e2.append('&');
                                    }
                                    A0e2.append(A0T4);
                                    A0e2.append("=--sanitized--");
                                }
                                query = A0e2.toString();
                                c01170Bl = new C01170Bl();
                                c01170Bl.A02 = scheme2;
                                c01170Bl.A00 = authority2;
                                c01170Bl.A01 = str5;
                            }
                        }
                        query = null;
                        c01170Bl = new C01170Bl();
                        c01170Bl.A02 = scheme2;
                        c01170Bl.A00 = authority2;
                        c01170Bl.A01 = str5;
                    }
                    String str6 = c01170Bl.A02;
                    String str7 = c01170Bl.A00;
                    String str8 = c01170Bl.A01;
                    JSONObject A0T5 = AnonymousClass001.A0T();
                    try {
                        if (!TextUtils.isEmpty(str6)) {
                            A0T5.put("scheme", str6);
                        }
                        if (!TextUtils.isEmpty(str7)) {
                            A0T5.put("authority", str7);
                        }
                        if (!TextUtils.isEmpty(str8)) {
                            A0T5.put(C03x.ATTR_PATH, str8);
                        }
                        if (!TextUtils.isEmpty(query)) {
                            A0T5.put("query", query);
                        }
                    } catch (JSONException unused4) {
                    }
                    jSONArray.put(A0T5);
                }
            }
            A0T.put("clip_data", jSONArray);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it3 = categories.iterator();
            while (it3.hasNext()) {
                jSONArray2.put(it3.next());
            }
            A0T.put("categories", jSONArray2);
        }
        ComponentName component = intent.getComponent();
        if (component != null) {
            A0T.put(NotificationActionConstants.COMPONENT_NAME_KEY, component.toString());
        }
        Rect sourceBounds = intent.getSourceBounds();
        if (sourceBounds != null) {
            A0T.put("source_bounds", sourceBounds.toString());
        }
        Bundle extras = intent.getExtras();
        if (extras != null && extras.size() > 0) {
            JSONArray jSONArray3 = new JSONArray();
            Iterator<String> it4 = extras.keySet().iterator();
            while (it4.hasNext()) {
                String A0T6 = AnonymousClass000.A0T(it4);
                JSONObject A0T7 = AnonymousClass001.A0T();
                Object obj = extras.get(A0T6);
                String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                A0T7.put("name", A0T6);
                A0T7.put("value_type", canonicalName);
                if (obj != null) {
                    URLUtil.isValidUrl(obj.toString());
                }
                jSONArray3.put(A0T7);
            }
            A0T.put("extra_names", jSONArray3);
        }
        Intent selector = intent.getSelector();
        if (selector != null) {
            A0T.put("selector", A01(selector).A01);
        }
        if (intent.getFlags() > 0) {
            A0T.put("flags", intent.getFlags());
        }
        return new C02180Kb(A0i, A0T);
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
            X.0Kb r4 = A01(r10)     // Catch: org.json.JSONException -> L92
            java.util.List r1 = r4.A00     // Catch: org.json.JSONException -> L92
            X.0Gn r3 = r9.A02     // Catch: org.json.JSONException -> L92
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
            java.util.Iterator r6 = X.AnonymousClass000.A0o(r0)     // Catch: org.json.JSONException -> L92
        L27:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> L92
            if (r0 == 0) goto L7f
            java.util.Map$Entry r5 = X.AnonymousClass000.A0p(r6)     // Catch: org.json.JSONException -> L92
            java.lang.String r1 = X.AnonymousClass000.A0U(r5)     // Catch: org.json.JSONException -> L92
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
            X.0Gk r0 = (X.C0Gk) r0     // Catch: org.json.JSONException -> L92
            boolean r0 = X.C0Gk.A01(r0, r1)     // Catch: org.json.JSONException -> L92
            if (r0 != 0) goto L27
            goto L15
        L7f:
            org.json.JSONObject r2 = r4.A01     // Catch: org.json.JSONException -> L92
            android.content.Intent r1 = r10.getSelector()     // Catch: org.json.JSONException -> L92
            X.0Fp r0 = r9.A01     // Catch: org.json.JSONException -> L92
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0Fy.A03(android.content.Intent):boolean");
    }

    public static C0Fy[] A02(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                C0Fy[] c0FyArr = new C0Fy[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    C0Fp c0Fp = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    C0Fp A00 = jSONObject.has("caller_info") ? C0Fp.A00(jSONObject.getJSONObject("caller_info")) : null;
                    C01680Gn A002 = jSONObject.has("uri_component") ? C01680Gn.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        c0Fp = C0Fp.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    c0FyArr[i] = new C0Fy(A00, c0Fp, A002, string);
                }
                return c0FyArr;
            }
        } catch (JSONException unused) {
        }
        return new C0Fy[0];
    }

    public C0Fy(C0Fp c0Fp, C0Fp c0Fp2, C01680Gn c01680Gn, String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = c0Fp2;
        this.A00 = c0Fp;
        this.A02 = c01680Gn;
    }

    public static ClipData A00(Intent intent) {
        return intent.getClipData();
    }
}
