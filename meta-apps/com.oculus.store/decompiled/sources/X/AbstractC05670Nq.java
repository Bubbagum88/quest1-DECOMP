package X;

import android.net.Uri;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;
import java.util.regex.Pattern;

/* renamed from: X.0Nq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05670Nq {
    public static final C05690Nt<Uri, Uri> A00;
    public static final C05690Nt<Uri, Uri> A01;
    public static final ThreadLocal<StringBuilder> A02;
    public static final Set<String> A03;
    public static final Pattern A04 = Pattern.compile("^(z-.*)?(origincache.*|cdn).fbsbx.com$");

    static {
        HashSet hashSet = new HashSet(6);
        Collections.addAll(hashSet, "__gda__", "oh", "oe", "hdnea", "logcdn", "efg");
        A03 = Collections.unmodifiableSet(hashSet);
        A01 = new C05690Nt<>();
        A00 = new C05690Nt<>();
        A02 = new ThreadLocal<>();
    }

    @Deprecated
    public static boolean A00(Uri uri) {
        return "http".equalsIgnoreCase(uri.getScheme()) || "https".equalsIgnoreCase(uri.getScheme());
    }
}
