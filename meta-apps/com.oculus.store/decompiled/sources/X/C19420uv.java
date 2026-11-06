package X;

import android.content.ClipData;
import android.content.ComponentName;
import android.content.Intent;
import android.graphics.Rect;
import android.net.Uri;
import android.os.BadParcelableException;
import android.os.Bundle;
import android.webkit.URLUtil;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19420uv implements C08J {
    /* JADX WARN: Removed duplicated region for block: B:17:0x0040  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00b4  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x00db  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x00e3  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x00e9 A[PHI: r2
  0x00e9: PHI (r2v4 java.lang.String) = (r2v3 java.lang.String), (r2v5 java.lang.String) binds: [B:73:0x00e1, B:75:0x00e7] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00f5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C19430uw A00(android.net.Uri r14, X.C12650hD r15) {
        /*
            Method dump skipped, instructions count: 359
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19420uv.A00(android.net.Uri, X.0hD):X.0uw");
    }

    public static C19440ux A01(Intent intent, C19420uv c19420uv, boolean z) throws JSONException {
        Uri uri;
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        jSONObjectA13.put("action", intent.getAction());
        jSONObjectA13.put("package", intent.getPackage());
        jSONObjectA13.put("type", intent.getType());
        Uri data = intent.getData();
        if (data != null) {
            arrayListA0t.add(data);
            jSONObjectA13.put("data", A00(data, null).A01());
        }
        ClipData clipData = intent.getClipData();
        if (clipData != null) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < clipData.getItemCount(); i++) {
                ClipData.Item itemAt = clipData.getItemAt(i);
                if (itemAt != null && (uri = itemAt.getUri()) != null) {
                    arrayListA0t.add(uri);
                    jSONArray.put(A00(uri, null).A01());
                }
            }
            jSONObjectA13.put("clip_data", jSONArray);
        }
        Set<String> categories = intent.getCategories();
        if (categories != null && !categories.isEmpty()) {
            JSONArray jSONArray2 = new JSONArray();
            Iterator<String> it = categories.iterator();
            while (it.hasNext()) {
                jSONArray2.put(it.next());
            }
            jSONObjectA13.put("categories", jSONArray2);
        }
        ComponentName component = intent.getComponent();
        if (component != null) {
            jSONObjectA13.put("component_name", component.toString());
        }
        Rect sourceBounds = intent.getSourceBounds();
        if (sourceBounds != null) {
            jSONObjectA13.put("source_bounds", sourceBounds.toString());
        }
        try {
            Bundle extras = intent.getExtras();
            if (extras != null && extras.size() > 0) {
                JSONArray jSONArray3 = new JSONArray();
                Iterator<String> it2 = extras.keySet().iterator();
                while (it2.hasNext()) {
                    String strA0k = AnonymousClass001.A0k(it2);
                    JSONObject jSONObjectA132 = AnonymousClass000.A13();
                    Object obj = null;
                    if (strA0k != null) {
                        try {
                            obj = extras.get(strA0k);
                        } catch (BadParcelableException unused) {
                        }
                    }
                    String canonicalName = obj != null ? obj.getClass().getCanonicalName() : "";
                    jSONObjectA132.put("name", strA0k);
                    jSONObjectA132.put("value_type", canonicalName);
                    if (obj != null) {
                        URLUtil.isValidUrl(obj.toString());
                    }
                    if ((obj instanceof Intent) && z) {
                        jSONObjectA132.put("nested_intent", A01((Intent) obj, c19420uv, false).A01);
                    }
                    jSONArray3.put(jSONObjectA132);
                }
                jSONObjectA13.put("extra_names", jSONArray3);
            }
        } catch (BadParcelableException | IllegalArgumentException unused2) {
        }
        Intent selector = intent.getSelector();
        if (selector != null) {
            jSONObjectA13.put("selector", A01(selector, c19420uv, false).A01);
        }
        if (intent.getFlags() > 0) {
            jSONObjectA13.put("flags", intent.getFlags());
        }
        return new C19440ux(arrayListA0t, jSONObjectA13);
    }

    @Override // X.C08J
    public final String AL4(String str) {
        C12650hD c12650hD = C19430uw.A04;
        try {
            new URI(str);
            return C19430uw.A00(A00(Uri.parse(str), c12650hD));
        } catch (NullPointerException | URISyntaxException unused) {
            return C19430uw.A00(A00(Uri.parse(str), c12650hD));
        }
    }
}
