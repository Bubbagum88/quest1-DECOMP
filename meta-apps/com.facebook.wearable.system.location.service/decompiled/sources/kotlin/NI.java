package kotlin;

import android.net.Uri;
import android.text.TextUtils;
import java.util.Set;

/* loaded from: classes2.dex */
public final class NI implements C1C {
    public final NM A00(Uri uri) {
        C0151Nb c0151Nb;
        String query;
        String scheme = uri.getScheme();
        String authority = uri.getAuthority();
        if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
            c0151Nb = new C0151Nb();
            c0151Nb.A01 = uri.getPath();
            c0151Nb.A02 = scheme;
            c0151Nb.A00 = authority;
            query = uri.getQuery();
        } else {
            String str = TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--";
            query = null;
            if (!TextUtils.isEmpty(uri.getQuery())) {
                try {
                    Set<String> queryParameterNames = uri.getQueryParameterNames();
                    if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                        StringBuilder sb = new StringBuilder();
                        for (String str2 : queryParameterNames) {
                            if (sb.length() > 0) {
                                sb.append('&');
                            }
                            sb.append(str2);
                            sb.append("=--sanitized--");
                        }
                        query = sb.toString();
                    }
                } catch (UnsupportedOperationException unused) {
                }
            }
            c0151Nb = new C0151Nb();
            c0151Nb.A02 = scheme;
            c0151Nb.A00 = authority;
            c0151Nb.A01 = str;
        }
        return new NM(c0151Nb.A02, c0151Nb.A00, c0151Nb.A01, query);
    }
}
