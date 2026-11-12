package X;

import android.net.Uri;
import java.util.List;
import java.util.Map;

/* renamed from: X.0CQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CQ {
    public final Map<String, Object> A01 = AnonymousClass000.A0w();
    public final List<String> A00 = AnonymousClass000.A0t();

    public static void A00(Uri uri, C0CQ c0cq) {
        if (uri == null) {
            c0cq.A00.add("exo_redir");
            c0cq.A01.remove("exo_redir");
            return;
        }
        String string = uri.toString();
        Map<String, Object> map = c0cq.A01;
        string.getClass();
        map.put("exo_redir", string);
        c0cq.A00.remove("exo_redir");
    }

    public static void A01(C0CQ c0cq, long j) {
        c0cq.A01.put("exo_len", Long.valueOf(j));
        c0cq.A00.remove("exo_len");
    }
}
