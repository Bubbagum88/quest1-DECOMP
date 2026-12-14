package kotlin;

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
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.156, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass156 {
    @Nullable
    public static AnonymousClass155 A00(@Nullable Intent intent) throws JSONException {
        Uri uri;
        C15O c15o;
        String query;
        Set<String> queryParameterNames;
        C15O c15o2;
        String query2;
        Set<String> queryParameterNames2;
        JSONObject jSONObject = new JSONObject();
        ArrayList A0m = AnonymousClass001.A0m();
        jSONObject.put("action", intent.getAction());
        jSONObject.put(OculusRemoteNotificationExtender.PACKAGE_SUB_KEY, intent.getPackage());
        jSONObject.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            A0m.add(data);
            String scheme = data.getScheme();
            String authority = data.getAuthority();
            if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
                c15o2 = new C15O();
                c15o2.A01 = data.getPath();
                c15o2.A02 = scheme;
                c15o2.A00 = authority;
                query2 = data.getQuery();
            } else {
                String str = TextUtils.isEmpty(data.getPath()) ? null : "/--sanitized--";
                if (!TextUtils.isEmpty(data.getQuery())) {
                    try {
                        queryParameterNames2 = data.getQueryParameterNames();
                    } catch (UnsupportedOperationException unused) {
                    }
                    if (queryParameterNames2 != null && !queryParameterNames2.isEmpty()) {
                        StringBuilder A0g = AnonymousClass001.A0g();
                        Iterator<String> it = queryParameterNames2.iterator();
                        while (it.hasNext()) {
                            String A0d = AnonymousClass001.A0d(it);
                            if (A0g.length() > 0) {
                                A0g.append('&');
                            }
                            A0g.append(A0d);
                            A0g.append("=--sanitized--");
                        }
                        query2 = A0g.toString();
                        c15o2 = new C15O();
                        c15o2.A02 = scheme;
                        c15o2.A00 = authority;
                        c15o2.A01 = str;
                    }
                }
                query2 = null;
                c15o2 = new C15O();
                c15o2.A02 = scheme;
                c15o2.A00 = authority;
                c15o2.A01 = str;
            }
            String str2 = c15o2.A02;
            String str3 = c15o2.A00;
            String str4 = c15o2.A01;
            JSONObject jSONObject2 = new JSONObject();
            try {
                if (!TextUtils.isEmpty(str2)) {
                    jSONObject2.put("scheme", str2);
                }
                if (!TextUtils.isEmpty(str3)) {
                    jSONObject2.put("authority", str3);
                }
                if (!TextUtils.isEmpty(str4)) {
                    jSONObject2.put("path", str4);
                }
                if (!TextUtils.isEmpty(query2)) {
                    jSONObject2.put("query", query2);
                }
            } catch (JSONException unused2) {
            }
            jSONObject.put("data", jSONObject2);
        }
        ClipData A00 = AnonymousClass154.A00(intent);
        if (A00 != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < A00.getItemCount(); i++) {
                ClipData.Item itemAt = A00.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    A0m.add(uri);
                    String scheme2 = uri.getScheme();
                    String authority2 = uri.getAuthority();
                    if (scheme2 == null || "".equals(scheme2) || authority2 == null || "".equals(authority2)) {
                        c15o = new C15O();
                        c15o.A01 = uri.getPath();
                        c15o.A02 = scheme2;
                        c15o.A00 = authority2;
                        query = uri.getQuery();
                    } else {
                        String str5 = TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--";
                        if (!TextUtils.isEmpty(uri.getQuery())) {
                            try {
                                queryParameterNames = uri.getQueryParameterNames();
                            } catch (UnsupportedOperationException unused3) {
                            }
                            if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                                StringBuilder A0g2 = AnonymousClass001.A0g();
                                Iterator<String> it2 = queryParameterNames.iterator();
                                while (it2.hasNext()) {
                                    String A0d2 = AnonymousClass001.A0d(it2);
                                    if (A0g2.length() > 0) {
                                        A0g2.append('&');
                                    }
                                    A0g2.append(A0d2);
                                    A0g2.append("=--sanitized--");
                                }
                                query = A0g2.toString();
                                c15o = new C15O();
                                c15o.A02 = scheme2;
                                c15o.A00 = authority2;
                                c15o.A01 = str5;
                            }
                        }
                        query = null;
                        c15o = new C15O();
                        c15o.A02 = scheme2;
                        c15o.A00 = authority2;
                        c15o.A01 = str5;
                    }
                    String str6 = c15o.A02;
                    String str7 = c15o.A00;
                    String str8 = c15o.A01;
                    JSONObject jSONObject3 = new JSONObject();
                    try {
                        if (!TextUtils.isEmpty(str6)) {
                            jSONObject3.put("scheme", str6);
                        }
                        if (!TextUtils.isEmpty(str7)) {
                            jSONObject3.put("authority", str7);
                        }
                        if (!TextUtils.isEmpty(str8)) {
                            jSONObject3.put("path", str8);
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
            jSONObject.put(NotificationActionConstants.COMPONENT_NAME_KEY, component.toString());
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
                String A0d3 = AnonymousClass001.A0d(it4);
                JSONObject jSONObject4 = new JSONObject();
                Object obj = extras.get(A0d3);
                String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                jSONObject4.put("name", A0d3);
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
            jSONObject.put("selector", A00(selector).A01);
        }
        if (intent.getFlags() > 0) {
            jSONObject.put("flags", intent.getFlags());
        }
        return new AnonymousClass155(A0m, jSONObject);
    }
}
