package com.reactnativecommunity.webview;

import X.AbstractC10410d4;
import X.AbstractC20810xb;
import X.AbstractC21790zp;
import X.AbstractC30771dn;
import X.AnonymousClass000;
import X.C12060fs;
import X.C1H7;
import X.C1H9;
import X.C20930xn;
import X.C21390yz;
import X.C21470z7;
import X.C21480z9;
import X.C21620zT;
import X.C21770zn;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import X.InterfaceC21740zg;
import android.view.View;
import android.webkit.CookieManager;
import android.webkit.WebChromeClient;
import android.webkit.WebSettings;
import android.webkit.WebView;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.tigon.iface.TigonRequest;
import java.io.UnsupportedEncodingException;
import java.nio.charset.Charset;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;

@ReactModule(name = "RNCWebView")
/* loaded from: classes.dex */
public class RNCWebViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final C21470z7 A00;
    public final InterfaceC12320gf<C21480z9> A01;

    public RNCWebViewManager(InterfaceC21740zg interfaceC21740zg) {
        super(null);
        C21470z7 c21470z7 = new C21470z7();
        c21470z7.A01 = interfaceC21740zg == null ? C21620zT.A00 : interfaceC21740zg;
        this.A00 = c21470z7;
        this.A01 = new C21770zn(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C21480z9> A0P() {
        return this.A01;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0w();
        }
        mapA0S.put("topLoadingStart", AbstractC21790zp.A00("registrationName", "onLoadingStart"));
        mapA0S.put("topLoadingFinish", AbstractC21790zp.A00("registrationName", "onLoadingFinish"));
        mapA0S.put("topLoadingError", AbstractC21790zp.A00("registrationName", "onLoadingError"));
        mapA0S.put("topMessage", AbstractC21790zp.A00("registrationName", "onMessage"));
        mapA0S.put("topLoadingProgress", AbstractC21790zp.A00("registrationName", "onLoadingProgress"));
        mapA0S.put("topShouldStartLoadWithRequest", AbstractC21790zp.A00("registrationName", "onShouldStartLoadWithRequest"));
        mapA0S.put("topScroll", AbstractC21790zp.A00("registrationName", "onScroll"));
        mapA0S.put("topHttpError", AbstractC21790zp.A00("registrationName", "onHttpError"));
        mapA0S.put("topRenderProcessGone", AbstractC21790zp.A00("registrationName", "onRenderProcessGone"));
        mapA0S.put("topCustomMenuSelection", AbstractC21790zp.A00("registrationName", "onCustomMenuSelection"));
        mapA0S.put("topOpenWindow", AbstractC21790zp.A00("registrationName", "onOpenWindow"));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        C21480z9 c21480z9 = (C21480z9) view;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        ((C1H7) c21390yzA0B.getContext()).A0D(c21390yzA0B);
        c21390yzA0B.setWebViewClient(null);
        c21390yzA0B.destroy();
        c21390yzA0B.A00 = null;
        super.A0V(c21480z9);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        String string;
        byte[] bytes;
        C21480z9 c21480z9 = (C21480z9) view;
        super.A0W(c21480z9);
        C21470z7 c21470z7 = this.A00;
        C12060fs.A0P(c21480z9, 0);
        ReadableMap readableMap = c21470z7.A00;
        if (readableMap != null) {
            C21390yz c21390yz = c21480z9.A00;
            if (readableMap.hasKey("html")) {
                String string2 = readableMap.getString("html");
                String string3 = readableMap.hasKey("baseUrl") ? readableMap.getString("baseUrl") : "";
                C12060fs.A0O(string2);
                c21390yz.loadDataWithBaseURL(string3, string2, "text/html", "UTF-8", null);
            } else if (readableMap.hasKey("uri")) {
                String string4 = readableMap.getString("uri");
                String url = c21390yz.getUrl();
                if (url == null || !url.equals(string4)) {
                    if (readableMap.hasKey("method") && (string = readableMap.getString("method")) != null && string.equalsIgnoreCase(TigonRequest.POST)) {
                        if (readableMap.hasKey("body")) {
                            String string5 = readableMap.getString("body");
                            try {
                                C12060fs.A0O(string5);
                                Charset charsetForName = Charset.forName("UTF-8");
                                C12060fs.A0L(charsetForName);
                                bytes = string5.getBytes(charsetForName);
                            } catch (UnsupportedEncodingException unused) {
                                C12060fs.A0O(string5);
                                bytes = string5.getBytes(AbstractC30771dn.A05);
                            }
                        } else {
                            bytes = new byte[0];
                        }
                        C12060fs.A0O(string4);
                        c21390yz.postUrl(string4, bytes);
                    } else {
                        HashMap mapA0w = AnonymousClass000.A0w();
                        if (readableMap.hasKey("headers")) {
                            ReadableArray array = readableMap.getArray("headers");
                            C12060fs.A0O(array);
                            Iterator itA0H = C12060fs.A0H(array.toArrayList());
                            while (itA0H.hasNext()) {
                                Object next = itA0H.next();
                                C12060fs.A0Y(next, "null cannot be cast to non-null type java.util.HashMap<kotlin.String, kotlin.String>");
                                AbstractMap abstractMap = (AbstractMap) next;
                                String str = (String) abstractMap.get("name");
                                if (str == null) {
                                    str = "";
                                }
                                String str2 = (String) abstractMap.get("value");
                                if (str2 == null) {
                                    str2 = "";
                                }
                                Locale locale = Locale.ENGLISH;
                                C12060fs.A0M(locale);
                                if ("user-agent".equals(str.toLowerCase(locale))) {
                                    c21390yz.getSettings().setUserAgentString(str2);
                                } else {
                                    mapA0w.put(str, str2);
                                }
                            }
                        }
                        C12060fs.A0O(string4);
                        c21390yz.loadUrl(string4, mapA0w);
                    }
                }
            } else {
                c21390yz.loadUrl("about:blank");
            }
        }
        c21470z7.A00 = null;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        super.A0Y(view, readableArray, str);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, C1H9 c1h9) {
        ((C21480z9) view).A00.setWebViewClient(new C20930xn());
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RNCWebView";
    }

    @ReactProp(name = "allowFileAccess")
    public /* bridge */ /* synthetic */ void setAllowFileAccess(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setAllowFileAccess(z);
    }

    @ReactProp(name = "allowFileAccessFromFileURLs")
    public /* bridge */ /* synthetic */ void setAllowFileAccessFromFileURLs(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setAllowFileAccessFromFileURLs(z);
    }

    @ReactProp(name = "allowUniversalAccessFromFileURLs")
    public /* bridge */ /* synthetic */ void setAllowUniversalAccessFromFileURLs(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setAllowUniversalAccessFromFileURLs(z);
    }

    @ReactProp(name = "allowsFullscreenVideo")
    public void setAllowsFullscreenVideo(C21480z9 c21480z9, boolean z) {
        C21470z7 c21470z7 = this.A00;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        c21470z7.A06 = z;
        C21470z7.A01(c21390yzA0B, c21470z7);
    }

    @ReactProp(name = "allowsProtectedMedia")
    public void setAllowsProtectedMedia(C21480z9 c21480z9, boolean z) {
        C21470z7 c21470z7 = this.A00;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        c21470z7.A07 = z;
        WebChromeClient webChromeClient = c21390yzA0B.A00;
        if (webChromeClient == null || !(webChromeClient instanceof AbstractC20810xb)) {
            return;
        }
        ((AbstractC20810xb) webChromeClient).A07 = z;
    }

    @ReactProp(name = "androidLayerType")
    public /* bridge */ /* synthetic */ void setAndroidLayerType(View view, String str) {
        C21470z7.A04((C21480z9) view, str);
    }

    @ReactProp(name = "applicationNameForUserAgent")
    public void setApplicationNameForUserAgent(C21480z9 c21480z9, String str) {
        C21470z7 c21470z7 = this.A00;
        C12060fs.A0P(c21480z9, 0);
        c21470z7.A05 = str != null ? AbstractC10410d4.A0O(WebSettings.getDefaultUserAgent(c21480z9.A00.getContext()), " ", str) : null;
        C21470z7.A02(c21470z7, c21480z9);
    }

    @ReactProp(name = "basicAuthCredential")
    public /* bridge */ /* synthetic */ void setBasicAuthCredential(View view, ReadableMap readableMap) {
        C21470z7.A03((C21480z9) view, readableMap);
    }

    @ReactProp(name = "cacheEnabled")
    public /* bridge */ /* synthetic */ void setCacheEnabled(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setCacheMode(z ? -1 : 2);
    }

    @ReactProp(name = "cacheMode")
    public /* bridge */ /* synthetic */ void setCacheMode(View view, String str) {
        C21470z7.A05((C21480z9) view, str);
    }

    @ReactProp(name = "customCertificateKeychainAlias")
    public /* bridge */ /* synthetic */ void setCustomCertificateKeychainAlias(View view, String str) {
        C12060fs.A0B((C21480z9) view).setCustomCertificateKeychainAlias(str);
    }

    @ReactProp(name = "domStorageEnabled")
    public /* bridge */ /* synthetic */ void setDomStorageEnabled(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setDomStorageEnabled(z);
    }

    @ReactProp(name = "downloadingMessage")
    public void setDownloadingMessage(C21480z9 c21480z9, String str) {
        this.A00.A02 = str;
    }

    @ReactProp(name = "forceDarkOn")
    public /* bridge */ /* synthetic */ void setForceDarkOn(View view, boolean z) {
        C21470z7.A08((C21480z9) view, z);
    }

    @ReactProp(name = "geolocationEnabled")
    public /* bridge */ /* synthetic */ void setGeolocationEnabled(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setGeolocationEnabled(z);
    }

    @ReactProp(name = "hasOnOpenWindowEvent")
    public void setHasOnOpenWindowEvent(C21480z9 c21480z9, boolean z) {
        C21470z7 c21470z7 = this.A00;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        c21470z7.A08 = z;
        C21470z7.A01(c21390yzA0B, c21470z7);
    }

    @ReactProp(name = "hasOnScroll")
    public /* bridge */ /* synthetic */ void setHasOnScroll(View view, boolean z) {
        C12060fs.A0B((C21480z9) view).A0B = z;
    }

    @ReactProp(name = "incognito")
    public /* bridge */ /* synthetic */ void setIncognito(View view, boolean z) {
        C21470z7.A09((C21480z9) view, z);
    }

    @ReactProp(name = "injectedJavaScript")
    public /* bridge */ /* synthetic */ void setInjectedJavaScript(View view, String str) {
        C12060fs.A0B((C21480z9) view).A06 = str;
    }

    @ReactProp(name = "injectedJavaScriptBeforeContentLoaded")
    public /* bridge */ /* synthetic */ void setInjectedJavaScriptBeforeContentLoaded(View view, String str) {
        C12060fs.A0B((C21480z9) view).A07 = str;
    }

    @ReactProp(name = "injectedJavaScriptBeforeContentLoadedForMainFrameOnly")
    public void setInjectedJavaScriptBeforeContentLoadedForMainFrameOnly(C21480z9 c21480z9, boolean z) {
        C12060fs.A0P(c21480z9, 0);
    }

    @ReactProp(name = "injectedJavaScriptForMainFrameOnly")
    public void setInjectedJavaScriptForMainFrameOnly(C21480z9 c21480z9, boolean z) {
        C12060fs.A0P(c21480z9, 0);
    }

    @ReactProp(name = "injectedJavaScriptObject")
    public /* bridge */ /* synthetic */ void setInjectedJavaScriptObject(View view, String str) {
        C12060fs.A0B((C21480z9) view).setInjectedJavaScriptObject(str);
    }

    @ReactProp(name = "javaScriptCanOpenWindowsAutomatically")
    public /* bridge */ /* synthetic */ void setJavaScriptCanOpenWindowsAutomatically(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setJavaScriptCanOpenWindowsAutomatically(z);
    }

    @ReactProp(name = "javaScriptEnabled")
    public /* bridge */ /* synthetic */ void setJavaScriptEnabled(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setJavaScriptEnabled(z);
    }

    @ReactProp(name = "lackPermissionToDownloadMessage")
    public void setLackPermissionToDownloadMessage(C21480z9 c21480z9, String str) {
        this.A00.A03 = str;
    }

    @ReactProp(name = "mediaPlaybackRequiresUserAction")
    public /* bridge */ /* synthetic */ void setMediaPlaybackRequiresUserAction(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setMediaPlaybackRequiresUserGesture(z);
    }

    @ReactProp(name = "menuItems")
    public /* bridge */ /* synthetic */ void setMenuItems(View view, ReadableArray readableArray) {
        ArrayList<Object> arrayList;
        C21390yz c21390yzA0B = C12060fs.A0B((C21480z9) view);
        if (readableArray == null) {
            arrayList = null;
        } else {
            arrayList = readableArray.toArrayList();
            C12060fs.A0Y(arrayList, "null cannot be cast to non-null type kotlin.collections.List<kotlin.collections.Map<kotlin.String, kotlin.String>>");
        }
        c21390yzA0B.A0A = arrayList;
    }

    @ReactProp(name = "messagingEnabled")
    public /* bridge */ /* synthetic */ void setMessagingEnabled(View view, boolean z) {
        C12060fs.A0B((C21480z9) view).setMessagingEnabled(z);
    }

    @ReactProp(name = "messagingModuleName")
    public /* bridge */ /* synthetic */ void setMessagingModuleName(View view, String str) {
        C12060fs.A0B((C21480z9) view).A09 = str;
    }

    @ReactProp(name = "minimumFontSize")
    public /* bridge */ /* synthetic */ void setMinimumFontSize(View view, int i) {
        C12060fs.A06((C21480z9) view).setMinimumFontSize(i);
    }

    @ReactProp(name = "mixedContentMode")
    public /* bridge */ /* synthetic */ void setMixedContentMode(View view, String str) {
        C21470z7.A06((C21480z9) view, str);
    }

    @ReactProp(name = "nestedScrollEnabled")
    public /* bridge */ /* synthetic */ void setNestedScrollEnabled(View view, boolean z) {
        C12060fs.A0B((C21480z9) view).A0D = z;
    }

    @ReactProp(name = "newSource")
    public void setNewSource(C21480z9 c21480z9, ReadableMap readableMap) {
        this.A00.A00 = readableMap;
    }

    @ReactProp(name = "overScrollMode")
    public /* bridge */ /* synthetic */ void setOverScrollMode(View view, String str) {
        C21470z7.A07((C21480z9) view, str);
    }

    @ReactProp(name = "saveFormDataDisabled")
    public /* bridge */ /* synthetic */ void setSaveFormDataDisabled(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setSaveFormData(!z);
    }

    @ReactProp(name = "scalesPageToFit")
    public /* bridge */ /* synthetic */ void setScalesPageToFit(View view, boolean z) {
        C21390yz c21390yzA0B = C12060fs.A0B((C21480z9) view);
        c21390yzA0B.getSettings().setLoadWithOverviewMode(z);
        c21390yzA0B.getSettings().setUseWideViewPort(z);
    }

    @ReactProp(name = "setBuiltInZoomControls")
    public /* bridge */ /* synthetic */ void setSetBuiltInZoomControls(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setBuiltInZoomControls(z);
    }

    @ReactProp(name = "setDisplayZoomControls")
    public /* bridge */ /* synthetic */ void setSetDisplayZoomControls(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setDisplayZoomControls(z);
    }

    @ReactProp(name = "setSupportMultipleWindows")
    public /* bridge */ /* synthetic */ void setSetSupportMultipleWindows(View view, boolean z) {
        C12060fs.A06((C21480z9) view).setSupportMultipleWindows(z);
    }

    @ReactProp(name = "showsHorizontalScrollIndicator")
    public /* bridge */ /* synthetic */ void setShowsHorizontalScrollIndicator(View view, boolean z) {
        C12060fs.A0B((C21480z9) view).setHorizontalScrollBarEnabled(z);
    }

    @ReactProp(name = "showsVerticalScrollIndicator")
    public /* bridge */ /* synthetic */ void setShowsVerticalScrollIndicator(View view, boolean z) {
        C12060fs.A0B((C21480z9) view).setVerticalScrollBarEnabled(z);
    }

    @ReactProp(name = "suppressMenuItems")
    public void setSuppressMenuItems(C21480z9 c21480z9, ReadableArray readableArray) {
    }

    @ReactProp(name = "textZoom")
    public /* bridge */ /* synthetic */ void setTextZoom(View view, int i) {
        C12060fs.A06((C21480z9) view).setTextZoom(i);
    }

    @ReactProp(name = "thirdPartyCookiesEnabled")
    public /* bridge */ /* synthetic */ void setThirdPartyCookiesEnabled(View view, boolean z) {
        CookieManager.getInstance().setAcceptThirdPartyCookies(C12060fs.A0B((C21480z9) view), z);
    }

    @ReactProp(name = "userAgent")
    public void setUserAgent(C21480z9 c21480z9, String str) {
        C21470z7 c21470z7 = this.A00;
        C12060fs.A0P(c21480z9, 0);
        c21470z7.A04 = str;
        C21470z7.A02(c21470z7, c21480z9);
    }

    @ReactProp(name = "webviewDebuggingEnabled")
    public void setWebviewDebuggingEnabled(C21480z9 c21480z9, boolean z) {
        WebView.setWebContentsDebuggingEnabled(z);
    }

    public RNCWebViewManager() {
        this(null);
    }

    @ReactProp(name = "allowFileAccess")
    public void setAllowFileAccess(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setAllowFileAccess(z);
    }

    @ReactProp(name = "allowFileAccessFromFileURLs")
    public void setAllowFileAccessFromFileURLs(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setAllowFileAccessFromFileURLs(z);
    }

    @ReactProp(name = "allowUniversalAccessFromFileURLs")
    public void setAllowUniversalAccessFromFileURLs(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setAllowUniversalAccessFromFileURLs(z);
    }

    @ReactProp(name = "androidLayerType")
    public void setAndroidLayerType(C21480z9 c21480z9, String str) {
        C21470z7.A04(c21480z9, str);
    }

    @ReactProp(name = "basicAuthCredential")
    public void setBasicAuthCredential(C21480z9 c21480z9, ReadableMap readableMap) {
        C21470z7.A03(c21480z9, readableMap);
    }

    @ReactProp(name = "cacheEnabled")
    public void setCacheEnabled(C21480z9 c21480z9, boolean z) {
        WebSettings webSettingsA06 = C12060fs.A06(c21480z9);
        int i = 2;
        if (z) {
            i = -1;
        }
        webSettingsA06.setCacheMode(i);
    }

    @ReactProp(name = "cacheMode")
    public void setCacheMode(C21480z9 c21480z9, String str) {
        C21470z7.A05(c21480z9, str);
    }

    @ReactProp(name = "customCertificateKeychainAlias")
    public void setCustomCertificateKeychainAlias(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).setCustomCertificateKeychainAlias(str);
    }

    @ReactProp(name = "domStorageEnabled")
    public void setDomStorageEnabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setDomStorageEnabled(z);
    }

    @ReactProp(name = "downloadingMessage")
    public /* bridge */ /* synthetic */ void setDownloadingMessage(View view, String str) {
        this.A00.A02 = str;
    }

    @ReactProp(name = "forceDarkOn")
    public void setForceDarkOn(C21480z9 c21480z9, boolean z) {
        C21470z7.A08(c21480z9, z);
    }

    @ReactProp(name = "geolocationEnabled")
    public void setGeolocationEnabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setGeolocationEnabled(z);
    }

    @ReactProp(name = "hasOnScroll")
    public void setHasOnScroll(C21480z9 c21480z9, boolean z) {
        C12060fs.A0B(c21480z9).A0B = z;
    }

    @ReactProp(name = "incognito")
    public void setIncognito(C21480z9 c21480z9, boolean z) {
        C21470z7.A09(c21480z9, z);
    }

    @ReactProp(name = "injectedJavaScript")
    public void setInjectedJavaScript(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).A06 = str;
    }

    @ReactProp(name = "injectedJavaScriptBeforeContentLoaded")
    public void setInjectedJavaScriptBeforeContentLoaded(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).A07 = str;
    }

    @ReactProp(name = "injectedJavaScriptBeforeContentLoadedForMainFrameOnly")
    public /* bridge */ /* synthetic */ void setInjectedJavaScriptBeforeContentLoadedForMainFrameOnly(View view, boolean z) {
        C12060fs.A0P(view, 0);
    }

    @ReactProp(name = "injectedJavaScriptForMainFrameOnly")
    public /* bridge */ /* synthetic */ void setInjectedJavaScriptForMainFrameOnly(View view, boolean z) {
        C12060fs.A0P(view, 0);
    }

    @ReactProp(name = "injectedJavaScriptObject")
    public void setInjectedJavaScriptObject(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).setInjectedJavaScriptObject(str);
    }

    @ReactProp(name = "javaScriptCanOpenWindowsAutomatically")
    public void setJavaScriptCanOpenWindowsAutomatically(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setJavaScriptCanOpenWindowsAutomatically(z);
    }

    @ReactProp(name = "javaScriptEnabled")
    public void setJavaScriptEnabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setJavaScriptEnabled(z);
    }

    @ReactProp(name = "lackPermissionToDownloadMessage")
    public /* bridge */ /* synthetic */ void setLackPermissionToDownloadMessage(View view, String str) {
        this.A00.A03 = str;
    }

    @ReactProp(name = "mediaPlaybackRequiresUserAction")
    public void setMediaPlaybackRequiresUserAction(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setMediaPlaybackRequiresUserGesture(z);
    }

    @ReactProp(name = "menuItems")
    public void setMenuItems(C21480z9 c21480z9, ReadableArray readableArray) {
        ArrayList<Object> arrayList;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        if (readableArray == null) {
            arrayList = null;
        } else {
            arrayList = readableArray.toArrayList();
            C12060fs.A0Y(arrayList, "null cannot be cast to non-null type kotlin.collections.List<kotlin.collections.Map<kotlin.String, kotlin.String>>");
        }
        c21390yzA0B.A0A = arrayList;
    }

    @ReactProp(name = "messagingEnabled")
    public void setMessagingEnabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A0B(c21480z9).setMessagingEnabled(z);
    }

    @ReactProp(name = "messagingModuleName")
    public void setMessagingModuleName(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).A09 = str;
    }

    @ReactProp(name = "minimumFontSize")
    public void setMinimumFontSize(C21480z9 c21480z9, int i) {
        C12060fs.A06(c21480z9).setMinimumFontSize(i);
    }

    @ReactProp(name = "mixedContentMode")
    public void setMixedContentMode(C21480z9 c21480z9, String str) {
        C21470z7.A06(c21480z9, str);
    }

    @ReactProp(name = "nestedScrollEnabled")
    public void setNestedScrollEnabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A0B(c21480z9).A0D = z;
    }

    @ReactProp(name = "newSource")
    public /* bridge */ /* synthetic */ void setNewSource(View view, ReadableMap readableMap) {
        this.A00.A00 = readableMap;
    }

    @ReactProp(name = "overScrollMode")
    public void setOverScrollMode(C21480z9 c21480z9, String str) {
        C21470z7.A07(c21480z9, str);
    }

    @ReactProp(name = "saveFormDataDisabled")
    public void setSaveFormDataDisabled(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setSaveFormData(!z);
    }

    @ReactProp(name = "scalesPageToFit")
    public void setScalesPageToFit(C21480z9 c21480z9, boolean z) {
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        c21390yzA0B.getSettings().setLoadWithOverviewMode(z);
        c21390yzA0B.getSettings().setUseWideViewPort(z);
    }

    @ReactProp(name = "setBuiltInZoomControls")
    public void setSetBuiltInZoomControls(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setBuiltInZoomControls(z);
    }

    @ReactProp(name = "setDisplayZoomControls")
    public void setSetDisplayZoomControls(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setDisplayZoomControls(z);
    }

    @ReactProp(name = "setSupportMultipleWindows")
    public void setSetSupportMultipleWindows(C21480z9 c21480z9, boolean z) {
        C12060fs.A06(c21480z9).setSupportMultipleWindows(z);
    }

    @ReactProp(name = "showsHorizontalScrollIndicator")
    public void setShowsHorizontalScrollIndicator(C21480z9 c21480z9, boolean z) {
        C12060fs.A0B(c21480z9).setHorizontalScrollBarEnabled(z);
    }

    @ReactProp(name = "showsVerticalScrollIndicator")
    public void setShowsVerticalScrollIndicator(C21480z9 c21480z9, boolean z) {
        C12060fs.A0B(c21480z9).setVerticalScrollBarEnabled(z);
    }

    @ReactProp(name = "textZoom")
    public void setTextZoom(C21480z9 c21480z9, int i) {
        C12060fs.A06(c21480z9).setTextZoom(i);
    }

    @ReactProp(name = "thirdPartyCookiesEnabled")
    public void setThirdPartyCookiesEnabled(C21480z9 c21480z9, boolean z) {
        CookieManager.getInstance().setAcceptThirdPartyCookies(C12060fs.A0B(c21480z9), z);
    }

    @ReactProp(name = "webviewDebuggingEnabled")
    public /* bridge */ /* synthetic */ void setWebviewDebuggingEnabled(View view, boolean z) {
        WebView.setWebContentsDebuggingEnabled(z);
    }

    @ReactProp(name = "suppressMenuItems")
    public /* bridge */ /* synthetic */ void setSuppressMenuItems(View view, ReadableArray readableArray) {
    }
}
