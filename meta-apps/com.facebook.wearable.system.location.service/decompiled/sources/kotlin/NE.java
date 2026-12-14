package kotlin;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.webkit.URLUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class NE {

    @Nullable
    public final ND A00;

    @Nullable
    public final ND A01;

    @Nullable
    public final NF A02;

    @Nullable
    public final Pattern A03;

    /* JADX WARN: Code restructure failed: missing block: B:42:0x0017, code lost:
    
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
    public final boolean A03(@javax.annotation.Nullable android.content.Intent r9, @javax.annotation.Nullable kotlin.NS r10) {
        /*
            r8 = this;
            r7 = 0
            if (r10 != 0) goto L7
            X.NS r10 = A01(r9)     // Catch: org.json.JSONException -> L98
        L7:
            java.util.List<android.net.Uri> r1 = r10.A00     // Catch: org.json.JSONException -> L98
            X.NF r3 = r8.A02     // Catch: org.json.JSONException -> L98
            if (r3 == 0) goto L85
            boolean r0 = r1.isEmpty()     // Catch: org.json.JSONException -> L98
            if (r0 != 0) goto L95
            java.util.Iterator r6 = r1.iterator()     // Catch: org.json.JSONException -> L98
        L17:
            boolean r0 = r6.hasNext()     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L95
            java.lang.Object r2 = r6.next()     // Catch: org.json.JSONException -> L98
            android.net.Uri r2 = (android.net.Uri) r2     // Catch: org.json.JSONException -> L98
            java.util.Map<java.lang.String, X.NO> r0 = r3.A00     // Catch: org.json.JSONException -> L98
            java.util.Iterator r5 = kotlin.AnonymousClass00.A0G(r0)     // Catch: org.json.JSONException -> L98
        L29:
            boolean r0 = r5.hasNext()     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L85
            java.lang.Object r4 = r5.next()     // Catch: org.json.JSONException -> L98
            java.util.Map$Entry r4 = (java.util.Map.Entry) r4     // Catch: org.json.JSONException -> L98
            java.lang.Object r1 = r4.getKey()     // Catch: org.json.JSONException -> L98
            java.lang.String r1 = (java.lang.String) r1     // Catch: org.json.JSONException -> L98
            int r0 = r1.hashCode()     // Catch: org.json.JSONException -> L98
            switch(r0) {
                case -907987547: goto L6a;
                case 3433509: goto L5d;
                case 107944136: goto L50;
                case 1475610435: goto L43;
                default: goto L42;
            }     // Catch: org.json.JSONException -> L98
        L42:
            goto L17
        L43:
            java.lang.String r0 = "authority"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L17
            java.lang.String r1 = r2.getAuthority()     // Catch: org.json.JSONException -> L98
            goto L76
        L50:
            java.lang.String r0 = "query"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L17
            java.lang.String r1 = r2.getQuery()     // Catch: org.json.JSONException -> L98
            goto L76
        L5d:
            java.lang.String r0 = "path"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L17
            java.lang.String r1 = r2.getPath()     // Catch: org.json.JSONException -> L98
            goto L76
        L6a:
            java.lang.String r0 = "scheme"
            boolean r0 = r1.equals(r0)     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L17
            java.lang.String r1 = r2.getScheme()     // Catch: org.json.JSONException -> L98
        L76:
            if (r1 == 0) goto L17
            java.lang.Object r0 = r4.getValue()     // Catch: org.json.JSONException -> L98
            X.NO r0 = (kotlin.NO) r0     // Catch: org.json.JSONException -> L98
            boolean r0 = kotlin.NO.A01(r0, r1)     // Catch: org.json.JSONException -> L98
            if (r0 != 0) goto L29
            goto L17
        L85:
            org.json.JSONObject r2 = r10.A01     // Catch: org.json.JSONException -> L98
            android.content.Intent r1 = r9.getSelector()     // Catch: org.json.JSONException -> L98
            X.ND r0 = r8.A01     // Catch: org.json.JSONException -> L98
            if (r0 == 0) goto L96
            boolean r0 = r0.A01(r1, r2)     // Catch: org.json.JSONException -> L98
            if (r0 != 0) goto L96
        L95:
            return r7
        L96:
            r0 = 1
            return r0
        L98:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.NE.A03(android.content.Intent, X.NS):boolean");
    }

    @Nullable
    public static NS A01(@Nullable Intent intent) throws JSONException {
        Uri uri;
        JSONObject jSONObject = new JSONObject();
        ArrayList arrayList = new ArrayList();
        jSONObject.put("action", intent.getAction());
        jSONObject.put("package", intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            arrayList.add(data);
            jSONObject.put("data", new NI().A00(data).A00());
        }
        ClipData A00 = A00(intent);
        if (A00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < A00.getItemCount(); i++) {
                ClipData.Item itemAt = A00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    arrayList.add(uri);
                    jSONArray.put(new NI().A00(uri).A00());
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
            for (String str : extras.keySet()) {
                JSONObject jSONObject2 = new JSONObject();
                Object obj = extras.get(str);
                String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                jSONObject2.put("name", str);
                jSONObject2.put("value_type", canonicalName);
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
        return new NS(arrayList, jSONObject);
    }

    public static NE[] A02(String str) {
        try {
            JSONArray jSONArray = new JSONArray(str);
            if (jSONArray.length() > 0) {
                NE[] neArr = new NE[jSONArray.length()];
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    ND nd = null;
                    String string = jSONObject.has("endpoint_name") ? jSONObject.getString("endpoint_name") : null;
                    ND A00 = jSONObject.has("caller_info") ? ND.A00(jSONObject.getJSONObject("caller_info")) : null;
                    NF A002 = jSONObject.has("uri_component") ? NF.A00(jSONObject.getJSONObject("uri_component")) : null;
                    if (jSONObject.has("intent_field")) {
                        nd = ND.A00(jSONObject.getJSONObject("intent_field"));
                    }
                    neArr[i] = new NE(A00, nd, A002, string);
                }
                return neArr;
            }
        } catch (JSONException unused) {
        }
        return new NE[0];
    }

    public NE(@Nullable ND nd, @Nullable ND nd2, @Nullable NF nf, @Nullable String str) {
        this.A03 = str == null ? null : Pattern.compile(str, 32);
        this.A01 = nd2;
        this.A00 = nd;
        this.A02 = nf;
    }

    public static ClipData A00(Intent intent) {
        return intent.getClipData();
    }
}
