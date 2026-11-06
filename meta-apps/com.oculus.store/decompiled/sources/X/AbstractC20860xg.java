package X;

import android.view.View;
import android.webkit.WebView;

/* renamed from: X.0xg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20860xg {
    public static final int A00(WebView webView) {
        View view;
        C12060fs.A0P(webView, 0);
        Object parent = webView.getParent();
        if (!(parent instanceof View) || (view = (View) parent) == null) {
            return -1;
        }
        return view.getId();
    }
}
