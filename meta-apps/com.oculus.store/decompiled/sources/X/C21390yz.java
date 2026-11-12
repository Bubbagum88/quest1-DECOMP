package X;

import android.view.ActionMode;
import android.view.MotionEvent;
import android.webkit.WebChromeClient;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import com.facebook.react.bridge.WritableNativeMap;
import com.reactnativecommunity.webview.RNCWebViewMessagingModule;
import java.lang.reflect.InvocationHandler;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.WeakHashMap;
import org.chromium.support_lib_boundary.WebMessageListenerBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderBoundaryInterface;

/* renamed from: X.0yz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21390yz extends WebView implements InterfaceC25191Hl {
    public WebChromeClient A00;
    public InterfaceC21720ze A01;
    public C20880xi A02;
    public C21420z2 A03;
    public C20930xn A04;
    public RNCWebViewMessagingModule A05;
    public String A06;
    public String A07;
    public String A08;
    public String A09;
    public List<Map<String, String>> A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public boolean A0E;
    public C21500zB A0F;

    public static void A00(C21390yz c21390yz) {
        if (c21390yz.getSettings().getJavaScriptEnabled()) {
            String str = c21390yz.A08;
            c21390yz.evaluateJavascript(AbstractC10410d4.A0O("(function(){\n    window.ReactNativeWebView = window.ReactNativeWebView || {};\n    window.ReactNativeWebView.injectedObjectJson = function () { return ", str == null ? null : AbstractC10410d4.A0O("`", str, "`"), "; };\n})();"), null);
        }
    }

    public final void A01(WebView webView, AnonymousClass215 anonymousClass215) {
        C1H7 c1h7 = (C1H7) getContext();
        AbstractC20860xg.A00(webView);
        C12060fs.A0P(c1h7, 0);
        C1HA.A04(c1h7).A42(anonymousClass215);
    }

    public final void A02(final String str, final String str2) {
        if (this.A04 != null) {
            post(new Runnable() { // from class: X.0xs
                public static final String __redex_internal_original_name = "RNCWebView$3";

                @Override // java.lang.Runnable
                public final void run() {
                    C21390yz c21390yz = this;
                    C20930xn c20930xn = c21390yz.A04;
                    if (c20930xn != null) {
                        WebView webView = this;
                        WritableNativeMap writableNativeMapA00 = c20930xn.A00(webView, str2);
                        writableNativeMapA00.putString("data", str);
                        if (c21390yz.A05 == null) {
                            c21390yz.A01(webView, new C421920k(writableNativeMapA00, AbstractC20860xg.A00(webView)));
                            return;
                        }
                        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                        writableNativeMapA0Q.putMap("nativeEvent", writableNativeMapA00);
                        writableNativeMapA0Q.putString("messagingModuleName", c21390yz.A09);
                        c21390yz.A05.onMessage(writableNativeMapA0Q);
                    }
                }
            });
            return;
        }
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("data", str);
        if (this.A05 == null) {
            A01(this, new C421920k(writableNativeMapA0Q, AbstractC20860xg.A00(this)));
            return;
        }
        WritableNativeMap writableNativeMapA0Q2 = AnonymousClass000.A0Q();
        writableNativeMapA0Q2.putMap("nativeEvent", writableNativeMapA0Q);
        writableNativeMapA0Q2.putString("messagingModuleName", this.A09);
        this.A05.onMessage(writableNativeMapA0Q2);
    }

    @Override // android.webkit.WebView
    public final void destroy() {
        WebChromeClient webChromeClient = this.A00;
        if (webChromeClient != null) {
            webChromeClient.onHideCustomView();
        }
        super.destroy();
    }

    public boolean getMessagingEnabled() {
        return this.A0C;
    }

    public C20930xn getRNCWebViewClient() {
        return this.A04;
    }

    public AbstractC05910Op getReactApplicationContext() {
        return ((C1H9) getContext()).A01;
    }

    public C1H9 getThemedReactContext() {
        return (C1H9) getContext();
    }

    @Override // android.webkit.WebView
    public WebChromeClient getWebChromeClient() {
        return this.A00;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        setWebViewClient(null);
        destroy();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
    }

    @Override // android.webkit.WebView, android.view.View
    public final void onScrollChanged(int i, int i2, int i3, int i4) {
        super.onScrollChanged(i, i2, i3, i4);
        if (this.A0B) {
            C21500zB c21500zB = this.A0F;
            if (c21500zB == null) {
                c21500zB = new C21500zB();
                this.A0F = c21500zB;
            }
            if (c21500zB.A00(i, i2)) {
                int iA00 = AbstractC20860xg.A00(this);
                C21500zB c21500zB2 = this.A0F;
                A01(this, AnonymousClass214.A00(C1VU.A0C, i, i2, c21500zB2.A00, c21500zB2.A01, -1, iA00, computeHorizontalScrollRange(), computeVerticalScrollRange(), getWidth(), getHeight()));
            }
        }
    }

    @Override // android.webkit.WebView, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        if (this.A0E) {
            A01(this, new C21840zu(AbstractC20860xg.A00(this), i, i2));
        }
    }

    @Override // android.webkit.WebView, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        if (this.A0D) {
            requestDisallowInterceptTouchEvent(true);
        }
        return super.onTouchEvent(motionEvent);
    }

    public void setBasicAuthCredential(C20950xq c20950xq) {
        this.A04.A00 = c20950xq;
    }

    public void setCustomCertificateKeychainAlias(String str) {
        this.A04.A03 = str;
    }

    public void setHasScrollEvent(boolean z) {
        this.A0B = z;
    }

    public void setIgnoreErrFailedForThisURL(String str) {
        this.A04.A02 = str;
    }

    public void setInjectedJavaScriptObject(String str) {
        this.A08 = str;
        A00(this);
    }

    public void setMenuCustomItems(List<Map<String, String>> list) {
        this.A0A = list;
    }

    public void setMessagingEnabled(boolean z) {
        C21590zO c21590zO;
        if (this.A0C != z) {
            this.A0C = z;
            if (z) {
                if (AbstractC21460z6.A00("WEB_MESSAGE_LISTENER")) {
                    if (this.A01 == null) {
                        this.A01 = new C21510zC(this);
                        Set setA00 = AbstractC11280eV.A00(new Object[]{"*"});
                        final InterfaceC21720ze interfaceC21720ze = this.A01;
                        if (!AbstractC21460z6.A13.A01()) {
                            throw AnonymousClass000.A0q("This method is not supported by the current version of the framework and the current WebView APK");
                        }
                        if (AbstractC21460z6.A0n.A01()) {
                            WeakHashMap<WebView, C21590zO> weakHashMap = AbstractC21440z4.A00;
                            c21590zO = weakHashMap.get(this);
                            if (c21590zO == null) {
                                c21590zO = new C21590zO(AbstractC21320yq.A00.A3b(this));
                                weakHashMap.put(this, c21590zO);
                            }
                        } else {
                            c21590zO = new C21590zO(AbstractC21320yq.A00.A3b(this));
                        }
                        String[] strArr = (String[]) setA00.toArray(new String[0]);
                        WebViewProviderBoundaryInterface webViewProviderBoundaryInterface = c21590zO.A00;
                        final WebMessageListenerBoundaryInterface webMessageListenerBoundaryInterface = new WebMessageListenerBoundaryInterface(interfaceC21720ze) { // from class: X.0zD
                            public final InterfaceC21720ze A00;

                            {
                                this.A00 = interfaceC21720ze;
                            }

                            @Override // org.chromium.support_lib_boundary.FeatureFlagHolderBoundaryInterface
                            public final String[] getSupportedFeatures() {
                                return new String[]{"WEB_MESSAGE_LISTENER", "WEB_MESSAGE_ARRAY_BUFFER"};
                            }

                            /* JADX WARN: Removed duplicated region for block: B:14:0x0069  */
                            /* JADX WARN: Removed duplicated region for block: B:19:0x0082  */
                            @Override // org.chromium.support_lib_boundary.WebMessageListenerBoundaryInterface
                            /*
                                Code decompiled incorrectly, please refer to instructions dump.
                                To view partially-correct add '--show-bad-code' argument
                            */
                            public final void onPostMessage(android.webkit.WebView r9, java.lang.reflect.InvocationHandler r10, android.net.Uri r11, boolean r12, java.lang.reflect.InvocationHandler r13) {
                                /*
                                    r8 = this;
                                    java.lang.Class<org.chromium.support_lib_boundary.WebMessageBoundaryInterface> r0 = org.chromium.support_lib_boundary.WebMessageBoundaryInterface.class
                                    java.lang.Object r7 = X.C21340yu.A00(r0, r10)
                                    org.chromium.support_lib_boundary.WebMessageBoundaryInterface r7 = (org.chromium.support_lib_boundary.WebMessageBoundaryInterface) r7
                                    java.lang.reflect.InvocationHandler[] r6 = r7.getPorts()
                                    int r5 = r6.length
                                    X.0zS[] r4 = new X.C21610zS[r5]
                                    r3 = 0
                                L10:
                                    if (r3 >= r5) goto L28
                                    r2 = r6[r3]
                                    X.0zS r1 = new X.0zS
                                    r1.<init>()
                                    java.lang.Class<org.chromium.support_lib_boundary.WebMessagePortBoundaryInterface> r0 = org.chromium.support_lib_boundary.WebMessagePortBoundaryInterface.class
                                    java.lang.Object r0 = X.C21340yu.A00(r0, r2)
                                    org.chromium.support_lib_boundary.WebMessagePortBoundaryInterface r0 = (org.chromium.support_lib_boundary.WebMessagePortBoundaryInterface) r0
                                    r1.A00 = r0
                                    r4[r3] = r1
                                    int r3 = r3 + 1
                                    goto L10
                                L28:
                                    X.0zW r0 = X.AbstractC21460z6.A12
                                    boolean r0 = r0.A01()
                                    if (r0 == 0) goto L78
                                    java.lang.Class<org.chromium.support_lib_boundary.WebMessagePayloadBoundaryInterface> r1 = org.chromium.support_lib_boundary.WebMessagePayloadBoundaryInterface.class
                                    java.lang.reflect.InvocationHandler r0 = r7.getMessagePayload()
                                    java.lang.Object r2 = X.C21340yu.A00(r1, r0)
                                    org.chromium.support_lib_boundary.WebMessagePayloadBoundaryInterface r2 = (org.chromium.support_lib_boundary.WebMessagePayloadBoundaryInterface) r2
                                    int r1 = r2.getType()
                                    if (r1 == 0) goto L73
                                    r0 = 1
                                    if (r1 != r0) goto L72
                                    byte[] r0 = r2.getAsArrayBuffer()
                                    X.0zE r3 = new X.0zE
                                    r3.<init>(r0, r4)
                                L4e:
                                    java.lang.Class<org.chromium.support_lib_boundary.JsReplyProxyBoundaryInterface> r0 = org.chromium.support_lib_boundary.JsReplyProxyBoundaryInterface.class
                                    java.lang.Object r2 = X.C21340yu.A00(r0, r13)
                                    org.chromium.support_lib_boundary.IsomorphicObjectBoundaryInterface r2 = (org.chromium.support_lib_boundary.IsomorphicObjectBoundaryInterface) r2
                                    r1 = 0
                                    X.2fk r0 = new X.2fk
                                    r0.<init>(r2, r1)
                                    r2.getOrCreatePeer(r0)
                                    X.0ze r0 = r8.A00
                                    X.0zC r0 = (X.C21510zC) r0
                                    X.0yz r2 = r0.A00
                                    int r0 = r3.A00
                                    if (r1 != r0) goto L82
                                    java.lang.String r1 = r3.A01
                                    java.lang.String r0 = r11.toString()
                                    r2.A02(r1, r0)
                                L72:
                                    return
                                L73:
                                    java.lang.String r0 = r2.getAsString()
                                    goto L7c
                                L78:
                                    java.lang.String r0 = r7.getData()
                                L7c:
                                    X.0zE r3 = new X.0zE
                                    r3.<init>(r0, r4)
                                    goto L4e
                                L82:
                                    java.lang.String r3 = "Wrong data accessor type detected. "
                                    java.lang.String r2 = "ArrayBuffer"
                                    java.lang.String r1 = " expected, but got "
                                    java.lang.String r0 = "String"
                                    java.lang.String r0 = X.AbstractC10410d4.A0V(r3, r2, r1, r0)
                                    java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)
                                    throw r0
                                */
                                throw new UnsupportedOperationException("Method not decompiled: X.C21520zD.onPostMessage(android.webkit.WebView, java.lang.reflect.InvocationHandler, android.net.Uri, boolean, java.lang.reflect.InvocationHandler):void");
                            }
                        };
                        webViewProviderBoundaryInterface.addWebMessageListener("ReactNativeWebView", strArr, new InvocationHandler(webMessageListenerBoundaryInterface) { // from class: X.0zs
                            public final Object A00;

                            {
                                this.A00 = webMessageListenerBoundaryInterface;
                            }

                            public final boolean equals(Object obj) {
                                Object obj2;
                                if (obj == null) {
                                    return false;
                                }
                                if (obj instanceof C21820zs) {
                                    obj2 = this.A00;
                                    obj = ((C21820zs) obj).A00;
                                } else {
                                    obj2 = this.A00;
                                }
                                return obj2.equals(obj);
                            }

                            public final int hashCode() {
                                return this.A00.hashCode();
                            }

                            @Override // java.lang.reflect.InvocationHandler
                            public final Object invoke(Object obj, Method method, Object[] objArr) throws Throwable {
                                Object obj2 = this.A00;
                                try {
                                    return Class.forName(method.getDeclaringClass().getName(), true, obj2.getClass().getClassLoader()).getDeclaredMethod(method.getName(), method.getParameterTypes()).invoke(obj2, objArr);
                                } catch (InvocationTargetException e) {
                                    throw e.getTargetException();
                                } catch (ReflectiveOperationException e2) {
                                    throw AnonymousClass000.A0e(AnonymousClass003.A0c("Reflection failed for method ", method), e2);
                                }
                            }
                        });
                    }
                } else if (this.A03 == null) {
                    C21420z2 c21420z2 = new C21420z2(this, this);
                    this.A03 = c21420z2;
                    addJavascriptInterface(c21420z2, "ReactNativeWebView");
                }
                A00(this);
            }
        }
    }

    public void setNestedScrollEnabled(boolean z) {
        this.A0D = z;
    }

    public void setSendContentSizeChangeEvents(boolean z) {
        this.A0E = z;
    }

    @Override // android.webkit.WebView
    public void setWebChromeClient(WebChromeClient webChromeClient) {
        this.A00 = webChromeClient;
        super.setWebChromeClient(webChromeClient);
        if (webChromeClient instanceof AbstractC20810xb) {
            ((AbstractC20810xb) webChromeClient).A02 = this.A02;
        }
    }

    @Override // android.webkit.WebView
    public void setWebViewClient(WebViewClient webViewClient) {
        super.setWebViewClient(webViewClient);
        if (webViewClient instanceof C20930xn) {
            C20930xn c20930xn = (C20930xn) webViewClient;
            this.A04 = c20930xn;
            c20930xn.A01 = this.A02;
        }
    }

    @Override // android.view.View
    public final ActionMode startActionMode(ActionMode.Callback callback, int i) {
        return this.A0A == null ? super.startActionMode(callback, i) : super.startActionMode(new C21760zl(callback, this), i);
    }
}
