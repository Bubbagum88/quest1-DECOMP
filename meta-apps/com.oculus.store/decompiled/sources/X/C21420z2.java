package X;

import android.webkit.JavascriptInterface;

/* renamed from: X.0z2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21420z2 {
    public C21390yz A00;
    public final /* synthetic */ C21390yz A01;

    public C21420z2(C21390yz c21390yz, C21390yz c21390yz2) {
        this.A01 = c21390yz;
        this.A00 = c21390yz2;
    }

    @JavascriptInterface
    public void postMessage(final String str) {
        C21390yz c21390yz = this.A00;
        if (c21390yz.A0C) {
            c21390yz.post(new Runnable() { // from class: X.0z3
                public static final String __redex_internal_original_name = "RNCWebView$RNCWebViewBridge$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C21420z2 c21420z2 = this.A00;
                    String str2 = str;
                    C21390yz c21390yz2 = c21420z2.A00;
                    c21390yz2.A02(str2, c21390yz2.getUrl());
                }
            });
        } else {
            AbstractC25841Lg.A06("RNCWebViewBridge", "ReactNativeWebView.postMessage method was called but messaging is disabled. Pass an onMessage handler to the WebView.");
        }
    }
}
