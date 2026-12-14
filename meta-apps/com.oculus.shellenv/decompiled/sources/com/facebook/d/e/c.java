package com.facebook.d.e;

import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.webkit.URLUtil;
import com.facebook.d.e.a;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class c implements com.facebook.d.e.a.a {
    private String a(String str, b bVar) {
        try {
            new URI(str);
            return b(Uri.parse(str), bVar);
        } catch (NullPointerException | URISyntaxException unused) {
            return str;
        }
    }

    private String b(Uri uri, b bVar) {
        return a(uri, bVar).b();
    }

    private static String c(Uri uri, b bVar) {
        Set<String> set;
        boolean z;
        String queryParameter;
        String group;
        String query = uri.getQuery();
        if (TextUtils.isEmpty(query)) {
            return null;
        }
        if (bVar != null && bVar.a()) {
            return query;
        }
        try {
            set = uri.getQueryParameterNames();
        } catch (UnsupportedOperationException unused) {
            set = null;
        }
        if (set == null || set.isEmpty()) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        boolean z2 = (bVar == null || !bVar.b() || bVar.c().isEmpty()) ? false : true;
        List c = bVar != null ? bVar.c() : Collections.emptyList();
        for (String str : set) {
            if (sb.length() > 0) {
                sb.append('&');
            }
            sb.append(str);
            if (z2) {
                int i = 0;
                while (true) {
                    if (i >= c.size()) {
                        z = false;
                        break;
                    }
                    List list = (List) c.get(i);
                    if (((Pattern) list.get(0)).matcher(str).matches() && (queryParameter = uri.getQueryParameter(str)) != null) {
                        Matcher matcher = ((Pattern) list.get(1)).matcher(queryParameter);
                        if (matcher.matches()) {
                            sb.append('=');
                            int groupCount = matcher.groupCount();
                            if (groupCount > 0) {
                                for (int i2 = 1; i2 < groupCount; i2++) {
                                    sb.append(matcher.group(i2));
                                    sb.append(';');
                                }
                                group = matcher.group(groupCount);
                            } else {
                                group = matcher.group(0);
                            }
                            sb.append(group);
                            z = true;
                        }
                    }
                    i++;
                }
                if (!z) {
                }
            }
            sb.append("=--sanitized--");
        }
        return sb.toString();
    }

    public final a a(Uri uri, b bVar) {
        a.C0005a b;
        String query;
        String group;
        boolean z = bVar != null && bVar.d();
        String scheme = uri.getScheme();
        String encodedAuthority = z ? uri.getEncodedAuthority() : uri.getAuthority();
        if (scheme == null || "".equals(scheme) || encodedAuthority == null || "".equals(encodedAuthority)) {
            b = new a.C0005a().c(uri.getPath()).a(scheme).b(encodedAuthority);
            query = uri.getQuery();
        } else {
            String str = "/--sanitized--";
            if (TextUtils.isEmpty(uri.getPath())) {
                str = null;
            } else if (bVar != null && bVar.e() && !bVar.f().isEmpty()) {
                String encodedPath = bVar.d() ? uri.getEncodedPath() : uri.getPath();
                Iterator it = bVar.f().iterator();
                while (true) {
                    if (!it.hasNext()) {
                        break;
                    }
                    List list = (List) it.next();
                    Matcher matcher = ((Pattern) list.get(2)).matcher(encodedPath);
                    if (matcher.matches() && ((Pattern) list.get(0)).matcher(uri.getScheme()).matches() && ((Pattern) list.get(1)).matcher(uri.getAuthority()).matches()) {
                        StringBuilder sb = new StringBuilder();
                        int groupCount = matcher.groupCount();
                        if (groupCount > 0) {
                            for (int i = 1; i < groupCount; i++) {
                                sb.append(matcher.group(i));
                                sb.append(';');
                            }
                            group = matcher.group(groupCount);
                        } else {
                            group = matcher.group(0);
                        }
                        sb.append(group);
                        str = sb.toString();
                    }
                }
            }
            query = c(uri, bVar);
            b = new a.C0005a().a(scheme).b(encodedAuthority).c(str);
        }
        return b.d(query).a();
    }

    @Override // com.facebook.d.e.a.a
    public final String a(Uri uri) {
        return b(uri, a.f26a);
    }

    @Override // com.facebook.d.e.a.a
    public final String a(String str) {
        return a(str, a.f26a);
    }

    public final JSONArray a(Bundle bundle, b bVar, b bVar2) {
        boolean z;
        Pattern pattern;
        b bVar3 = bVar2;
        JSONArray jSONArray = new JSONArray();
        boolean z2 = bVar != null && bVar.a();
        boolean z3 = bVar != null && bVar.b();
        int size = bVar != null ? bVar.c().size() : 0;
        List c = bVar != null ? bVar.c() : Collections.emptyList();
        for (String str : bundle.keySet()) {
            JSONObject jSONObject = new JSONObject();
            Object obj = bundle.get(str);
            String canonicalName = obj == null ? "" : obj.getClass().getCanonicalName();
            jSONObject.put("name", str);
            jSONObject.put("value_type", canonicalName);
            String obj2 = obj == null ? "" : obj.toString();
            if (obj != null && URLUtil.isValidUrl(obj2) && bVar3 != null) {
                obj2 = b(Uri.parse(obj2), bVar3);
            }
            if (z2) {
                jSONObject.put("value", obj2);
            } else if (z3 && bVar != null && size > 0) {
                int i = 0;
                while (i < size) {
                    List list = (List) c.get(i);
                    int size2 = list.size();
                    z = z2;
                    if (size2 != 0 && list.get(0) != null && str != null && ((Pattern) list.get(0)).matcher(str).matches() && size2 != 1 && list.get(1) != null && canonicalName != null && ((Pattern) list.get(1)).matcher(canonicalName).matches() && size2 != 2 && (pattern = (Pattern) list.get(2)) != null) {
                        Matcher matcher = pattern.matcher(obj == null ? "" : obj.toString());
                        if (matcher.matches()) {
                            int groupCount = matcher.groupCount();
                            if (groupCount > 0) {
                                StringBuilder sb = new StringBuilder();
                                for (int i2 = 1; i2 < groupCount; i2++) {
                                    sb.append(matcher.group(i));
                                    sb.append(';');
                                }
                                sb.append(matcher.group(groupCount));
                                jSONObject.put("value", sb.toString());
                                jSONArray.put(jSONObject);
                                bVar3 = bVar2;
                                z2 = z;
                            } else {
                                jSONObject.put("value", matcher.group(0));
                                jSONArray.put(jSONObject);
                                bVar3 = bVar2;
                                z2 = z;
                            }
                        }
                    }
                    i++;
                    z2 = z;
                }
            }
            z = z2;
            jSONArray.put(jSONObject);
            bVar3 = bVar2;
            z2 = z;
        }
        return jSONArray;
    }
}
