package kotlin;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1PZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PZ {
    /* JADX WARN: Type inference failed for: r0v28, types: [X.1Q1] */
    /* JADX WARN: Type inference failed for: r0v31, types: [X.1Q1] */
    @Nullable
    public static C04980tl A00(@Nullable Intent intent) throws JSONException {
        Uri uri;
        JSONObject jSONObject = new JSONObject();
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        jSONObject.put("action", intent.getAction());
        jSONObject.put(OculusRemoteNotificationExtender.PACKAGE_SUB_KEY, intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            arrayListA0c.add(data);
            jSONObject.put(ApiResponseConverter.KEY_DATA, new InterfaceC02670Up() { // from class: X.1Q1
                public final C1Qq A00(Uri uri2) {
                    C1SX c1sx;
                    String query;
                    String scheme = uri2.getScheme();
                    String authority = uri2.getAuthority();
                    if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
                        c1sx = new C1SX();
                        c1sx.A01 = uri2.getPath();
                        c1sx.A02 = scheme;
                        c1sx.A00 = authority;
                        query = uri2.getQuery();
                    } else {
                        String str = TextUtils.isEmpty(uri2.getPath()) ? null : "/--sanitized--";
                        query = null;
                        if (!TextUtils.isEmpty(uri2.getQuery())) {
                            try {
                                Set<String> queryParameterNames = uri2.getQueryParameterNames();
                                if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                    StringBuilder sbA0U = AnonymousClass000.A0U();
                                    Iterator<String> it = queryParameterNames.iterator();
                                    while (it.hasNext()) {
                                        String strA0T = AnonymousClass000.A0T(it);
                                        if (sbA0U.length() > 0) {
                                            sbA0U.append('&');
                                        }
                                        sbA0U.append(strA0T);
                                        sbA0U.append("=--sanitized--");
                                    }
                                    query = sbA0U.toString();
                                }
                            } catch (UnsupportedOperationException unused) {
                            }
                        }
                        c1sx = new C1SX();
                        c1sx.A02 = scheme;
                        c1sx.A00 = authority;
                        c1sx.A01 = str;
                    }
                    return new C1Qq(c1sx.A02, c1sx.A00, c1sx.A01, query);
                }
            }.A00(data).A00());
        }
        ClipData clipDataA00 = C1Si.A00(intent);
        if (clipDataA00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < clipDataA00.getItemCount(); i++) {
                ClipData.Item itemAt = clipDataA00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    arrayListA0c.add(uri);
                    jSONArray.put(new InterfaceC02670Up() { // from class: X.1Q1
                        public final C1Qq A00(Uri uri2) {
                            C1SX c1sx;
                            String query;
                            String scheme = uri2.getScheme();
                            String authority = uri2.getAuthority();
                            if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
                                c1sx = new C1SX();
                                c1sx.A01 = uri2.getPath();
                                c1sx.A02 = scheme;
                                c1sx.A00 = authority;
                                query = uri2.getQuery();
                            } else {
                                String str = TextUtils.isEmpty(uri2.getPath()) ? null : "/--sanitized--";
                                query = null;
                                if (!TextUtils.isEmpty(uri2.getQuery())) {
                                    try {
                                        Set<String> queryParameterNames = uri2.getQueryParameterNames();
                                        if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                            StringBuilder sbA0U = AnonymousClass000.A0U();
                                            Iterator<String> it = queryParameterNames.iterator();
                                            while (it.hasNext()) {
                                                String strA0T = AnonymousClass000.A0T(it);
                                                if (sbA0U.length() > 0) {
                                                    sbA0U.append('&');
                                                }
                                                sbA0U.append(strA0T);
                                                sbA0U.append("=--sanitized--");
                                            }
                                            query = sbA0U.toString();
                                        }
                                    } catch (UnsupportedOperationException unused) {
                                    }
                                }
                                c1sx = new C1SX();
                                c1sx.A02 = scheme;
                                c1sx.A00 = authority;
                                c1sx.A01 = str;
                            }
                            return new C1Qq(c1sx.A02, c1sx.A00, c1sx.A01, query);
                        }
                    }.A00(uri).A00());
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
            jSONObject.put(NotificationActionConstants.COMPONENT_NAME_KEY, component.toString());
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
                String strA0T = AnonymousClass000.A0T(it2);
                JSONObject jSONObject2 = new JSONObject();
                Object obj = extras.get(strA0T);
                String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                jSONObject2.put("name", strA0T);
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
            jSONObject.put("selector", A00(selector).A01);
        }
        if (intent.getFlags() > 0) {
            jSONObject.put("flags", intent.getFlags());
        }
        return new C04980tl(arrayListA0c, jSONObject);
    }
}
