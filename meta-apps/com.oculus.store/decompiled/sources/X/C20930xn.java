package X;

import android.app.Activity;
import android.graphics.Bitmap;
import android.net.http.SslError;
import android.os.SystemClock;
import android.security.KeyChain;
import android.security.KeyChainException;
import android.text.TextUtils;
import android.util.Log;
import android.webkit.ClientCertRequest;
import android.webkit.CookieManager;
import android.webkit.HttpAuthHandler;
import android.webkit.RenderProcessGoneDetail;
import android.webkit.SslErrorHandler;
import android.webkit.WebResourceRequest;
import android.webkit.WebResourceResponse;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.runtime.ReactInstance;
import java.util.HashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0xn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20930xn extends WebViewClient {
    public boolean A04 = false;
    public C20880xi A01 = null;
    public String A02 = null;
    public C20950xq A00 = null;
    public String A03 = null;
    public final ExecutorService A05 = Executors.newSingleThreadExecutor();

    /* JADX WARN: Removed duplicated region for block: B:6:0x0020  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.facebook.react.bridge.WritableNativeMap A00(android.webkit.WebView r5, java.lang.String r6) {
        /*
            r4 = this;
            com.facebook.react.bridge.WritableNativeMap r3 = X.AnonymousClass000.A0Q()
            int r0 = X.AbstractC20860xg.A00(r5)
            double r1 = (double) r0
            java.lang.String r0 = "target"
            r3.putDouble(r0, r1)
            java.lang.String r0 = "url"
            r3.putString(r0, r6)
            boolean r0 = r4.A04
            if (r0 != 0) goto L20
            int r2 = r5.getProgress()
            r0 = 100
            r1 = 1
            if (r2 != r0) goto L21
        L20:
            r1 = 0
        L21:
            java.lang.String r0 = "loading"
            r3.putBoolean(r0, r1)
            java.lang.String r1 = "title"
            java.lang.String r0 = r5.getTitle()
            r3.putString(r1, r0)
            java.lang.String r1 = "canGoBack"
            boolean r0 = r5.canGoBack()
            r3.putBoolean(r1, r0)
            java.lang.String r1 = "canGoForward"
            boolean r0 = r5.canGoForward()
            r3.putBoolean(r1, r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C20930xn.A00(android.webkit.WebView, java.lang.String):com.facebook.react.bridge.WritableNativeMap");
    }

    @Override // android.webkit.WebViewClient
    public final void doUpdateVisitedHistory(WebView webView, String str, boolean z) {
        super.doUpdateVisitedHistory(webView, str, z);
        ((C21390yz) webView).A01(webView, new C421320e(A00(webView, str), AbstractC20860xg.A00(webView)));
    }

    @Override // android.webkit.WebViewClient
    public final void onPageFinished(WebView webView, String str) {
        String str2;
        super.onPageFinished(webView, str);
        if (CookieManager.getInstance().getCookie(str) != null) {
            CookieManager.getInstance().flush();
        }
        if (this.A04) {
            return;
        }
        C21390yz c21390yz = (C21390yz) webView;
        if (c21390yz.getSettings().getJavaScriptEnabled() && (str2 = c21390yz.A06) != null && !TextUtils.isEmpty(str2)) {
            c21390yz.evaluateJavascript(AbstractC10410d4.A0O("(function() {\n", c21390yz.A06, ";\n})();"), null);
            C21390yz.A00(c21390yz);
        }
        C12060fs.A0A(webView).A42(new C421520g(A00(webView, str), AbstractC20860xg.A00(webView)));
    }

    @Override // android.webkit.WebViewClient
    public final void onPageStarted(WebView webView, String str, Bitmap bitmap) {
        String str2;
        super.onPageStarted(webView, str, bitmap);
        this.A04 = false;
        C21390yz c21390yz = (C21390yz) webView;
        if (!c21390yz.getSettings().getJavaScriptEnabled() || (str2 = c21390yz.A07) == null || TextUtils.isEmpty(str2)) {
            return;
        }
        c21390yz.evaluateJavascript(AbstractC10410d4.A0O("(function() {\n", c21390yz.A07, ";\n})();"), null);
        C21390yz.A00(c21390yz);
    }

    @Override // android.webkit.WebViewClient
    public final void onReceivedClientCertRequest(final WebView webView, final ClientCertRequest clientCertRequest) {
        if (this.A03 == null) {
            super.onReceivedClientCertRequest(webView, clientCertRequest);
        } else {
            this.A05.execute(new Runnable() { // from class: X.0xo
                public static final String __redex_internal_original_name = "RNCWebViewClient$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C20930xn c20930xn = this;
                    WebView webView2 = webView;
                    ClientCertRequest clientCertRequest2 = clientCertRequest;
                    try {
                        Activity activityA00 = ((C1H7) webView2.getContext()).A00();
                        clientCertRequest2.proceed(KeyChain.getPrivateKey(activityA00, c20930xn.A03), KeyChain.getCertificateChain(activityA00, c20930xn.A03));
                    } catch (KeyChainException | InterruptedException e) {
                        Log.e("RNCWebViewClient", "Failed to enable fetch custom certificates for WebView", e);
                        throw AnonymousClass000.A0f(e);
                    }
                }
            });
        }
    }

    @Override // android.webkit.WebViewClient
    public final void onReceivedError(WebView webView, int i, String str, String str2) {
        String str3 = this.A02;
        if (str3 != null && str2.equals(str3) && i == -1 && str.equals("net::ERR_FAILED")) {
            this.A02 = null;
            return;
        }
        super.onReceivedError(webView, i, str, str2);
        this.A04 = true;
        int iA00 = AbstractC20860xg.A00(webView);
        C1H7 c1h7 = (C1H7) webView.getContext();
        C12060fs.A0P(c1h7, 0);
        C1HA.A04(c1h7).A42(new C421520g(A00(webView, str2), iA00));
        WritableNativeMap writableNativeMapA00 = A00(webView, str2);
        writableNativeMapA00.putDouble("code", i);
        writableNativeMapA00.putString("description", str);
        C1HA.A04(c1h7).A42(new C421620h(writableNativeMapA00, AbstractC20860xg.A00(webView)));
    }

    @Override // android.webkit.WebViewClient
    public final void onReceivedHttpAuthRequest(WebView webView, HttpAuthHandler httpAuthHandler, String str, String str2) {
        C20950xq c20950xq = this.A00;
        if (c20950xq != null) {
            httpAuthHandler.proceed(c20950xq.A01, c20950xq.A00);
        } else {
            super.onReceivedHttpAuthRequest(webView, httpAuthHandler, str, str2);
        }
    }

    @Override // android.webkit.WebViewClient
    public final void onReceivedHttpError(WebView webView, WebResourceRequest webResourceRequest, WebResourceResponse webResourceResponse) {
        super.onReceivedHttpError(webView, webResourceRequest, webResourceResponse);
        if (webResourceRequest.isForMainFrame()) {
            WritableNativeMap writableNativeMapA00 = A00(webView, webResourceRequest.getUrl().toString());
            writableNativeMapA00.putInt("statusCode", webResourceResponse.getStatusCode());
            writableNativeMapA00.putString("description", webResourceResponse.getReasonPhrase());
            C12060fs.A0A(webView).A42(new C421720i(writableNativeMapA00, AbstractC20860xg.A00(webView)));
        }
    }

    @Override // android.webkit.WebViewClient
    public final void onReceivedSslError(WebView webView, SslErrorHandler sslErrorHandler, SslError sslError) {
        String url = webView.getUrl();
        String url2 = sslError.getUrl();
        sslErrorHandler.cancel();
        if (!url.equalsIgnoreCase(url2)) {
            AbstractC10410d4.A0g("Resource blocked from loading due to SSL error. Blocked URL: ", url2, "RNCWebViewClient");
        } else {
            int primaryError = sslError.getPrimaryError();
            onReceivedError(webView, primaryError, "SSL error: ".concat(primaryError != 0 ? primaryError != 1 ? primaryError != 2 ? primaryError != 3 ? primaryError != 4 ? primaryError != 5 ? "Unknown SSL Error" : "A generic error occurred" : "The date of the certificate is invalid" : "The certificate authority is not trusted" : "Hostname mismatch" : "The certificate has expired" : "The certificate is not yet valid"), url2);
        }
    }

    @Override // android.webkit.WebViewClient
    public final boolean onRenderProcessGone(WebView webView, RenderProcessGoneDetail renderProcessGoneDetail) {
        super.onRenderProcessGone(webView, renderProcessGoneDetail);
        if (renderProcessGoneDetail.didCrash()) {
            Log.e("RNCWebViewClient", "The WebView rendering process crashed.");
        } else {
            Log.w("RNCWebViewClient", "The WebView rendering process was killed by the system.");
        }
        if (webView != null) {
            WritableNativeMap writableNativeMapA00 = A00(webView, webView.getUrl());
            writableNativeMapA00.putBoolean("didCrash", renderProcessGoneDetail.didCrash());
            C12060fs.A0A(webView).A42(new C421120c(writableNativeMapA00, AbstractC20860xg.A00(webView)));
        }
        return true;
    }

    @Override // android.webkit.WebViewClient
    public final boolean shouldOverrideUrlLoading(WebView webView, String str) {
        EnumC20780xY enumC20780xY;
        AtomicReference<EnumC20780xY> atomicReference;
        Double dValueOf;
        C21390yz c21390yz = (C21390yz) webView;
        ReactInstance reactInstance = ((C25081Gu) c21390yz.getReactApplicationContext()).A00.reactInstance;
        if ((reactInstance != null ? reactInstance.javaScriptContextHolder : null).A00 == 0 || c21390yz.A05 == null) {
            AbstractC25841Lg.A06("RNCWebViewClient", "Couldn't use blocking synchronous call for onShouldStartLoadWithRequest due to debugging or missing Catalyst instance, falling back to old event-and-load.");
            this.A01.A00 = true;
            C12060fs.A0A(webView).A42(new C421020b(A00(webView, str), AbstractC20860xg.A00(webView)));
            return true;
        }
        C20790xZ c20790xZ = C20730xS.A06;
        synchronized (c20790xZ) {
            double d = c20790xZ.A00;
            c20790xZ.A00 = 1.0d + d;
            enumC20780xY = EnumC20780xY.UNDECIDED;
            atomicReference = new AtomicReference<>(enumC20780xY);
            HashMap<Double, AtomicReference<EnumC20780xY>> map = c20790xZ.A01;
            dValueOf = Double.valueOf(d);
            map.put(dValueOf, atomicReference);
        }
        double dDoubleValue = dValueOf.doubleValue();
        WritableNativeMap writableNativeMapA00 = A00(webView, str);
        writableNativeMapA00.putDouble("lockIdentifier", dDoubleValue);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putMap("nativeEvent", writableNativeMapA00);
        writableNativeMapA0Q.putString("messagingModuleName", c21390yz.A09);
        c21390yz.A05.onShouldStartLoadWithRequest(writableNativeMapA0Q);
        try {
            synchronized (atomicReference) {
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                while (atomicReference.get() == enumC20780xY) {
                    if (SystemClock.elapsedRealtime() - jElapsedRealtime > 250) {
                        AbstractC25841Lg.A06("RNCWebViewClient", "Did not receive response to shouldOverrideUrlLoading in time, defaulting to allow loading.");
                        c20790xZ.A00(dValueOf);
                        return false;
                    }
                    atomicReference.wait(250L);
                }
                boolean z = atomicReference.get() == EnumC20780xY.SHOULD_OVERRIDE;
                c20790xZ.A00(dValueOf);
                return z;
            }
        } catch (InterruptedException e) {
            AbstractC25841Lg.A07("RNCWebViewClient", "shouldOverrideUrlLoading was interrupted while waiting for result.", e);
            c20790xZ.A00(dValueOf);
            return false;
        }
    }

    @Override // android.webkit.WebViewClient
    public final boolean shouldOverrideUrlLoading(WebView webView, WebResourceRequest webResourceRequest) {
        return shouldOverrideUrlLoading(webView, webResourceRequest.getUrl().toString());
    }
}
