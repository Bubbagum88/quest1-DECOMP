package kotlin;

import android.net.Uri;
import android.text.TextUtils;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.Fm, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0089Fm {
    public final Fn A00(Uri uri) {
        C3m c3m;
        String query;
        String scheme = uri.getScheme();
        String authority = uri.getAuthority();
        if (scheme == null || "".equals(scheme) || authority == null || "".equals(authority)) {
            c3m = new C3m();
            c3m.A01 = uri.getPath();
            c3m.A02 = scheme;
            c3m.A00 = authority;
            query = uri.getQuery();
        } else {
            String str = TextUtils.isEmpty(uri.getPath()) ? null : "/--sanitized--";
            query = null;
            if (!TextUtils.isEmpty(uri.getQuery())) {
                try {
                    Set<String> queryParameterNames = uri.getQueryParameterNames();
                    if (queryParameterNames != null && !queryParameterNames.isEmpty()) {
                        StringBuilder A0K = AnonymousClass00.A0K();
                        Iterator<String> it = queryParameterNames.iterator();
                        while (it.hasNext()) {
                            String A0I = AnonymousClass00.A0I(it);
                            if (A0K.length() > 0) {
                                A0K.append('&');
                            }
                            A0K.append(A0I);
                            A0K.append("=--sanitized--");
                        }
                        query = A0K.toString();
                    }
                } catch (UnsupportedOperationException unused) {
                }
            }
            c3m = new C3m();
            c3m.A02 = scheme;
            c3m.A00 = authority;
            c3m.A01 = str;
        }
        return new Fn(c3m.A02, c3m.A00, c3m.A01, query);
    }
}
