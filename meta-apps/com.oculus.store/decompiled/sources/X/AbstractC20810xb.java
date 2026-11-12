package X;

import android.content.ComponentCallbacks2;
import android.os.Message;
import android.view.View;
import android.webkit.ConsoleMessage;
import android.webkit.GeolocationPermissions;
import android.webkit.PermissionRequest;
import android.webkit.WebChromeClient;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.FrameLayout;
import com.facebook.react.bridge.WritableNativeMap;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0xb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20810xb extends WebChromeClient implements InterfaceC25191Hl {
    public static final FrameLayout.LayoutParams A0D = new FrameLayout.LayoutParams(-1, -1, 17);
    public GeolocationPermissions.Callback A00;
    public PermissionRequest A01;
    public C21390yz A03;
    public String A04;
    public List<String> A05;
    public View A0B;
    public WebChromeClient.CustomViewCallback A0C;
    public boolean A09 = false;
    public List<String> A06 = AnonymousClass000.A0t();
    public C20880xi A02 = null;
    public boolean A07 = false;
    public boolean A08 = false;
    public InterfaceC21140yB A0A = new InterfaceC21140yB() { // from class: X.0xd
        @Override // X.InterfaceC21140yB
        public final boolean AGi(int[] iArr, String[] strArr, int i) {
            PermissionRequest permissionRequest;
            List<String> list;
            List<String> list2;
            List<String> list3;
            List<String> list4;
            GeolocationPermissions.Callback callback;
            String str;
            AbstractC20810xb abstractC20810xb = this.A00;
            abstractC20810xb.A09 = false;
            boolean z = false;
            for (int i2 = 0; i2 < strArr.length; i2++) {
                String str2 = strArr[i2];
                boolean zA1U = AnonymousClass000.A1U(iArr[i2]);
                if (str2.equals("android.permission.ACCESS_FINE_LOCATION") && (callback = abstractC20810xb.A00) != null && (str = abstractC20810xb.A04) != null) {
                    if (zA1U) {
                        callback.invoke(str, true, false);
                    } else {
                        callback.invoke(str, false, false);
                    }
                    abstractC20810xb.A00 = null;
                    abstractC20810xb.A04 = null;
                }
                if (str2.equals("android.permission.RECORD_AUDIO")) {
                    if (zA1U && (list4 = abstractC20810xb.A05) != null) {
                        list4.add("android.webkit.resource.AUDIO_CAPTURE");
                    }
                    z = true;
                }
                if (str2.equals("android.permission.CAMERA")) {
                    if (zA1U && (list3 = abstractC20810xb.A05) != null) {
                        list3.add("android.webkit.resource.VIDEO_CAPTURE");
                    }
                    z = true;
                }
                if (str2.equals("android.webkit.resource.PROTECTED_MEDIA_ID")) {
                    if (zA1U && (list2 = abstractC20810xb.A05) != null) {
                        list2.add("android.webkit.resource.PROTECTED_MEDIA_ID");
                    }
                    z = true;
                }
            }
            if (z && (permissionRequest = abstractC20810xb.A01) != null && (list = abstractC20810xb.A05) != null) {
                permissionRequest.grant(AnonymousClass001.A1b(list, 0));
                abstractC20810xb.A01 = null;
                abstractC20810xb.A05 = null;
            }
            List<String> list5 = abstractC20810xb.A06;
            if (list5.isEmpty()) {
                return true;
            }
            AbstractC20810xb.A00(abstractC20810xb, list5);
            return false;
        }
    };

    public AbstractC20810xb(C21390yz c21390yz) {
        this.A03 = c21390yz;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.0xb) */
    public static synchronized void A00(AbstractC20810xb abstractC20810xb, List list) {
        synchronized (abstractC20810xb) {
            if (abstractC20810xb.A09) {
                abstractC20810xb.A06.addAll(list);
            } else {
                ComponentCallbacks2 componentCallbacks2A00 = ((C1H9) abstractC20810xb.A03.getContext()).A00();
                if (componentCallbacks2A00 == null) {
                    throw AnonymousClass000.A0Y("Tried to use permissions API while not attached to an Activity.");
                }
                if (!(componentCallbacks2A00 instanceof InterfaceC20800xa)) {
                    throw AnonymousClass000.A0Y("Tried to use permissions API but the host Activity doesn't implement PermissionAwareActivity.");
                }
                abstractC20810xb.A09 = true;
                ((InterfaceC20800xa) componentCallbacks2A00).AKi(abstractC20810xb.A0A, AnonymousClass001.A1b(list, 0), 3);
                abstractC20810xb.A06.clear();
            }
        }
    }

    @Override // android.webkit.WebChromeClient
    public final boolean onConsoleMessage(ConsoleMessage consoleMessage) {
        return true;
    }

    @Override // android.webkit.WebChromeClient
    public final boolean onCreateWindow(final WebView webView, boolean z, boolean z2, Message message) {
        WebView webView2 = new WebView(webView.getContext());
        if (this.A08) {
            webView2.setWebViewClient(new WebViewClient() { // from class: X.0xe
                @Override // android.webkit.WebViewClient
                public final boolean shouldOverrideUrlLoading(WebView webView3, String str) {
                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putString("targetUrl", str);
                    WebView webView4 = webView;
                    ((C21390yz) webView4).A01(webView4, new C421220d(writableNativeMapA0Q, AbstractC20860xg.A00(webView4)));
                    return true;
                }
            });
        }
        ((WebView.WebViewTransport) message.obj).setWebView(webView2);
        message.sendToTarget();
        return true;
    }

    @Override // android.webkit.WebChromeClient
    public final void onGeolocationPermissionsShowPrompt(String str, GeolocationPermissions.Callback callback) {
        if (AbstractC20850xf.A00(this.A03.getContext(), "android.permission.ACCESS_FINE_LOCATION") == 0) {
            callback.invoke(str, true, false);
            return;
        }
        this.A00 = callback;
        this.A04 = str;
        A00(this, Collections.singletonList("android.permission.ACCESS_FINE_LOCATION"));
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        View view = this.A0B;
        if (view == null || view.getSystemUiVisibility() == 7942) {
            return;
        }
        this.A0B.setSystemUiVisibility(7942);
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0049  */
    @Override // android.webkit.WebChromeClient
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onPermissionRequest(android.webkit.PermissionRequest r9) {
        /*
            r8 = this;
            java.util.ArrayList r0 = X.AnonymousClass000.A0t()
            r8.A05 = r0
            java.util.ArrayList r6 = X.AnonymousClass000.A0t()
            java.lang.String[] r7 = r9.getResources()
            int r5 = r7.length
            r4 = 0
            r3 = 0
        L11:
            r1 = 0
            if (r3 >= r5) goto L4f
            r2 = r7[r3]
            java.lang.String r0 = "android.webkit.resource.AUDIO_CAPTURE"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L32
            java.lang.String r1 = "android.permission.RECORD_AUDIO"
        L20:
            X.0yz r0 = r8.A03
            android.content.Context r0 = r0.getContext()
            int r0 = X.AbstractC20850xf.A00(r0, r1)
            if (r0 == 0) goto L49
            r6.add(r1)
        L2f:
            int r3 = r3 + 1
            goto L11
        L32:
            java.lang.String r0 = "android.webkit.resource.VIDEO_CAPTURE"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L3d
            java.lang.String r1 = "android.permission.CAMERA"
            goto L20
        L3d:
            java.lang.String r1 = "android.webkit.resource.PROTECTED_MEDIA_ID"
            boolean r0 = r2.equals(r1)
            if (r0 == 0) goto L2f
            boolean r0 = r8.A07
            if (r0 == 0) goto L20
        L49:
            java.util.List<java.lang.String> r0 = r8.A05
            r0.add(r2)
            goto L2f
        L4f:
            boolean r0 = r6.isEmpty()
            if (r0 == 0) goto L61
            java.util.List<java.lang.String> r0 = r8.A05
            java.lang.String[] r0 = X.AnonymousClass001.A1b(r0, r4)
            r9.grant(r0)
            r8.A05 = r1
            return
        L61:
            r8.A01 = r9
            A00(r8, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20810xb.onPermissionRequest(android.webkit.PermissionRequest):void");
    }

    @Override // android.webkit.WebChromeClient
    public final void onProgressChanged(WebView webView, int i) {
        super.onProgressChanged(webView, i);
        String url = webView.getUrl();
        if (this.A02.A00) {
            return;
        }
        int iA00 = AbstractC20860xg.A00(webView);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putDouble("target", iA00);
        writableNativeMapA0Q.putString("title", webView.getTitle());
        writableNativeMapA0Q.putString("url", url);
        writableNativeMapA0Q.putBoolean("canGoBack", webView.canGoBack());
        writableNativeMapA0Q.putBoolean("canGoForward", webView.canGoForward());
        writableNativeMapA0Q.putDouble("progress", i / 100.0f);
        C12060fs.A0A(this.A03).A42(new C421420f(writableNativeMapA0Q, iA00));
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00b9  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00d7  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x016a  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x005a  */
    @Override // android.webkit.WebChromeClient
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onShowFileChooser(android.webkit.WebView r14, android.webkit.ValueCallback<android.net.Uri[]> r15, android.webkit.WebChromeClient.FileChooserParams r16) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 368
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC20810xb.onShowFileChooser(android.webkit.WebView, android.webkit.ValueCallback, android.webkit.WebChromeClient$FileChooserParams):boolean");
    }
}
