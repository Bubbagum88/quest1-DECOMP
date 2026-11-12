package X;

import android.R;
import android.app.Activity;
import android.graphics.Bitmap;
import android.os.Build;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.CookieManager;
import android.webkit.WebChromeClient;
import android.webkit.WebSettings;
import com.facebook.react.bridge.ReadableMap;
import org.chromium.support_lib_boundary.WebSettingsBoundaryInterface;

/* renamed from: X.0z7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21470z7 {
    public ReadableMap A00;
    public InterfaceC21740zg A01 = C21620zT.A00;
    public String A02;
    public String A03;
    public String A04;
    public String A05;
    public boolean A06;
    public boolean A07;
    public boolean A08;

    public static C21550zI A00(WebSettings webSettings) {
        try {
            return new C21550zI((WebSettingsBoundaryInterface) C21340yu.A00(WebSettingsBoundaryInterface.class, AbstractC21370yx.A00.A00.convertSettings(webSettings)));
        } catch (ClassCastException e) {
            if (Build.VERSION.SDK_INT != 30 || !"android.webkit.WebSettingsWrapper".equals(webSettings.getClass().getCanonicalName())) {
                throw e;
            }
            Log.e("WebSettingsCompat", "Error converting WebSettings to Chrome implementation. All AndroidX method calls on this WebSettings instance will be no-op calls. See https://crbug.com/388824130 for more info.", e);
            return new C21560zK(null);
        }
    }

    public static final void A01(final C21390yz c21390yz, C21470z7 c21470z7) {
        AbstractC20810xb abstractC20810xb;
        final Activity activityA00 = ((C1H7) c21390yz.getContext()).A00();
        if (!c21470z7.A06 || activityA00 == null) {
            WebChromeClient webChromeClient = c21390yz.A00;
            if (webChromeClient != null) {
                webChromeClient.onHideCustomView();
            }
            abstractC20810xb = new AbstractC20810xb(c21390yz) { // from class: X.0xh
                @Override // android.webkit.WebChromeClient
                public final Bitmap getDefaultVideoPoster() {
                    return Bitmap.createBitmap(50, 50, Bitmap.Config.ARGB_8888);
                }
            };
        } else {
            final int requestedOrientation = activityA00.getRequestedOrientation();
            abstractC20810xb = new AbstractC20810xb(c21390yz) { // from class: X.0xc
                @Override // android.webkit.WebChromeClient
                public final Bitmap getDefaultVideoPoster() {
                    return Bitmap.createBitmap(50, 50, Bitmap.Config.ARGB_8888);
                }

                @Override // android.webkit.WebChromeClient
                public final void onHideCustomView() {
                    if (this.A0B != null) {
                        View rootView = this.A03;
                        C1H7 c1h7 = (C1H7) rootView.getContext();
                        ViewGroup viewGroup = (ViewGroup) c1h7.A00().findViewById(R.id.content);
                        if (viewGroup.getRootView() != rootView.getRootView()) {
                            rootView = rootView.getRootView();
                        }
                        rootView.setVisibility(0);
                        Activity activity = activityA00;
                        activity.getWindow().clearFlags(512);
                        viewGroup.removeView(this.A0B);
                        this.A0C.onCustomViewHidden();
                        this.A0B = null;
                        this.A0C = null;
                        activity.setRequestedOrientation(requestedOrientation);
                        c1h7.A0D(this);
                    }
                }

                @Override // android.webkit.WebChromeClient
                public final void onShowCustomView(View view, WebChromeClient.CustomViewCallback customViewCallback) {
                    C12060fs.A0T(view, customViewCallback);
                    if (this.A0B != null) {
                        customViewCallback.onCustomViewHidden();
                        return;
                    }
                    this.A0B = view;
                    this.A0C = customViewCallback;
                    Activity activity = activityA00;
                    activity.setRequestedOrientation(-1);
                    this.A0B.setSystemUiVisibility(7942);
                    activity.getWindow().setFlags(512, 512);
                    this.A0B.setBackgroundColor(-16777216);
                    View rootView = this.A03;
                    C1H7 c1h7 = (C1H7) rootView.getContext();
                    ViewGroup viewGroup = (ViewGroup) c1h7.A00().findViewById(R.id.content);
                    viewGroup.addView(this.A0B, AbstractC20810xb.A0D);
                    if (viewGroup.getRootView() != rootView.getRootView()) {
                        rootView = rootView.getRootView();
                    }
                    rootView.setVisibility(8);
                    c1h7.A0C(this);
                }
            };
        }
        abstractC20810xb.A07 = c21470z7.A07;
        abstractC20810xb.A08 = c21470z7.A08;
        c21390yz.setWebChromeClient(abstractC20810xb);
    }

    public static final void A02(C21470z7 c21470z7, C21480z9 c21480z9) {
        WebSettings settings;
        String defaultUserAgent;
        C21390yz c21390yz = c21480z9.A00;
        if (c21470z7.A04 != null) {
            settings = c21390yz.getSettings();
            defaultUserAgent = c21470z7.A04;
        } else {
            String str = c21470z7.A05;
            settings = c21390yz.getSettings();
            defaultUserAgent = str != null ? c21470z7.A05 : WebSettings.getDefaultUserAgent(c21390yz.getContext());
        }
        settings.setUserAgentString(defaultUserAgent);
    }

    public static final void A03(C21480z9 c21480z9, ReadableMap readableMap) {
        C20950xq c20950xq;
        C12060fs.A0P(c21480z9, 0);
        if (readableMap != null && readableMap.hasKey("username") && readableMap.hasKey("password")) {
            String string = readableMap.getString("username");
            String string2 = readableMap.getString("password");
            c20950xq = new C20950xq();
            c20950xq.A01 = string;
            c20950xq.A00 = string2;
        } else {
            c20950xq = null;
        }
        c21480z9.A00.setBasicAuthCredential(c20950xq);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A04(C21480z9 c21480z9, String str) {
        C12060fs.A0B(c21480z9).setLayerType("hardware".equals(str) ? 2 : AnonymousClass002.A1I("software".equals(str) ? 1 : 0), null);
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static final void A05(C21480z9 c21480z9, String str) {
        WebSettings webSettingsA06 = C12060fs.A06(c21480z9);
        int i = -1;
        if (str != null) {
            switch (str.hashCode()) {
                case -2059164003:
                    if (str.equals("LOAD_NO_CACHE")) {
                        i = 2;
                        break;
                    }
                    break;
                case -873877826:
                    if (str.equals("LOAD_CACHE_ELSE_NETWORK")) {
                        i = 1;
                        break;
                    }
                    break;
                case 1548620642:
                    if (str.equals("LOAD_CACHE_ONLY")) {
                        i = 3;
                        break;
                    }
                    break;
            }
        }
        webSettingsA06.setCacheMode(i);
    }

    public static final void A06(C21480z9 c21480z9, String str) {
        WebSettings settings;
        int i;
        C12060fs.A0P(c21480z9, 0);
        C21390yz c21390yz = c21480z9.A00;
        if (str == null || "never".equals(str)) {
            settings = c21390yz.getSettings();
            i = 1;
        } else if ("always".equals(str)) {
            c21390yz.getSettings().setMixedContentMode(0);
            return;
        } else {
            if (!"compatibility".equals(str)) {
                return;
            }
            settings = c21390yz.getSettings();
            i = 2;
        }
        settings.setMixedContentMode(i);
    }

    public static final void A07(C21480z9 c21480z9, String str) {
        int iHashCode;
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        int i = 0;
        if (str != null && (iHashCode = str.hashCode()) != -1414557169) {
            if (iHashCode != 104712844) {
                if (iHashCode == 951530617 && str.equals("content")) {
                    i = 1;
                }
            } else if (str.equals("never")) {
                i = 2;
            }
        }
        c21390yzA0B.setOverScrollMode(i);
    }

    public static final void A08(C21480z9 c21480z9, boolean z) {
        C21390yz c21390yzA0B = C12060fs.A0B(c21480z9);
        if (Build.VERSION.SDK_INT > 28) {
            if (AbstractC21460z6.A00("FORCE_DARK")) {
                int i = z ? 2 : 0;
                WebSettings settings = c21390yzA0B.getSettings();
                C21580zN c21580zN = AbstractC21460z6.A1L;
                if (c21580zN.A00()) {
                    AbstractC21570zM.A00(settings, i);
                } else {
                    if (!c21580zN.A01()) {
                        throw AnonymousClass000.A0q("This method is not supported by the current version of the framework and the current WebView APK");
                    }
                    C21550zI c21550zIA00 = A00(settings);
                    if (!(c21550zIA00 instanceof C21560zK)) {
                        c21550zIA00.A00.setForceDark(i);
                    }
                }
            }
            if (z && AbstractC21460z6.A00("FORCE_DARK_STRATEGY")) {
                WebSettings settings2 = c21390yzA0B.getSettings();
                if (!AbstractC21460z6.A0X.A01()) {
                    throw AnonymousClass000.A0q("This method is not supported by the current version of the framework and the current WebView APK");
                }
                C21550zI c21550zIA002 = A00(settings2);
                if (c21550zIA002 instanceof C21560zK) {
                    return;
                }
                c21550zIA002.A00.setForceDarkBehavior(2);
            }
        }
    }

    public static final void A09(C21480z9 c21480z9, boolean z) {
        C12060fs.A0P(c21480z9, 0);
        C21390yz c21390yz = c21480z9.A00;
        if (z) {
            CookieManager.getInstance().removeAllCookies(null);
            c21390yz.getSettings().setCacheMode(2);
            c21390yz.clearHistory();
            c21390yz.clearCache(true);
            c21390yz.clearFormData();
            c21390yz.getSettings().setSavePassword(false);
            c21390yz.getSettings().setSaveFormData(false);
        }
    }
}
