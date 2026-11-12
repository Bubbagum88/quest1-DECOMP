package X;

import android.content.pm.PackageInfo;
import android.os.Build;
import android.webkit.WebView;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0z6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21460z6 {
    public static final C21650zW A0L;
    public static final C21650zW A0M;
    public static final C21650zW A0N;
    public static final C21650zW A0O;
    public static final C21650zW A0P;
    public static final C21650zW A0Q;
    public static final C21650zW A0R;
    public static final C21650zW A0S;
    public static final C21650zW A0T;
    public static final C21650zW A0U;
    public static final C21650zW A0V;
    public static final C21650zW A0W;
    public static final C21650zW A0X;
    public static final C21650zW A0Y;
    public static final C21650zW A0Z;
    public static final C21650zW A0a;
    public static final C21650zW A0b;
    public static final C21650zW A0c;
    public static final C21650zW A0d;
    public static final C21650zW A0e;
    public static final C21650zW A0f;
    public static final C21650zW A0g;
    public static final C21650zW A0h;
    public static final C21650zW A0i;
    public static final C21650zW A0j;
    public static final C21650zW A0k;
    public static final C21650zW A0l;
    public static final C21650zW A0m;
    public static final C21650zW A0n;
    public static final C21650zW A0o;
    public static final C21650zW A0p;

    @Deprecated(forRemoval = true)
    public static final C21650zW A0q;
    public static final C21650zW A0r;
    public static final C21650zW A0s;
    public static final C21650zW A0t;
    public static final C21650zW A0u;
    public static final C21650zW A0v;
    public static final C21650zW A0w;
    public static final C21650zW A0x;
    public static final C21650zW A0y;
    public static final C21650zW A0z;
    public static final C21650zW A10;
    public static final C21650zW A11;
    public static final C21650zW A13;

    @Deprecated
    public static final C21660zX A14;
    public static final C21660zX A15;
    public static final C21660zX A16;
    public static final C21580zN A1L;
    public static final C21580zN A1N;
    public static final C21700zb A1P;
    public static final C21700zb A1Q;
    public static final C21700zb A1R;

    @Deprecated
    public static final C21700zb A1S;
    public static final C21700zb A1T;
    public static final C21710zc A1U;
    public static final C21410z1 A1V;
    public static final C21630zU A05 = new C21630zU("VISUAL_STATE_CALLBACK", "VISUAL_STATE_CALLBACK");
    public static final C21630zU A01 = new C21630zU("OFF_SCREEN_PRERASTER", "OFF_SCREEN_PRERASTER");
    public static final C21670zY A19 = new C21670zY("SAFE_BROWSING_ENABLE", "SAFE_BROWSING_ENABLE");
    public static final C21640zV A0C = new C21640zV("DISABLED_ACTION_MODE_MENU_ITEMS", "DISABLED_ACTION_MODE_MENU_ITEMS");
    public static final C21680zZ A1J = new C21680zZ("START_SAFE_BROWSING", "START_SAFE_BROWSING");

    @Deprecated
    public static final C21680zZ A1A = new C21680zZ("SAFE_BROWSING_WHITELIST", "SAFE_BROWSING_WHITELIST");

    @Deprecated
    public static final C21680zZ A1B = new C21680zZ("SAFE_BROWSING_WHITELIST", "SAFE_BROWSING_ALLOWLIST");
    public static final C21680zZ A1C = new C21680zZ("SAFE_BROWSING_ALLOWLIST", "SAFE_BROWSING_WHITELIST");
    public static final C21680zZ A1D = new C21680zZ("SAFE_BROWSING_ALLOWLIST", "SAFE_BROWSING_ALLOWLIST");
    public static final C21680zZ A1F = new C21680zZ("SAFE_BROWSING_PRIVACY_POLICY_URL", "SAFE_BROWSING_PRIVACY_POLICY_URL");
    public static final C21640zV A0D = new C21640zV("SERVICE_WORKER_BASIC_USAGE", "SERVICE_WORKER_BASIC_USAGE");
    public static final C21640zV A0F = new C21640zV("SERVICE_WORKER_CACHE_MODE", "SERVICE_WORKER_CACHE_MODE");
    public static final C21640zV A0G = new C21640zV("SERVICE_WORKER_CONTENT_ACCESS", "SERVICE_WORKER_CONTENT_ACCESS");
    public static final C21640zV A0H = new C21640zV("SERVICE_WORKER_FILE_ACCESS", "SERVICE_WORKER_FILE_ACCESS");
    public static final C21640zV A0E = new C21640zV("SERVICE_WORKER_BLOCK_NETWORK_LOADS", "SERVICE_WORKER_BLOCK_NETWORK_LOADS");
    public static final C21640zV A0I = new C21640zV("SERVICE_WORKER_SHOULD_INTERCEPT_REQUEST", "SERVICE_WORKER_SHOULD_INTERCEPT_REQUEST");
    public static final C21630zU A04 = new C21630zU("RECEIVE_WEB_RESOURCE_ERROR", "RECEIVE_WEB_RESOURCE_ERROR");
    public static final C21630zU A03 = new C21630zU("RECEIVE_HTTP_ERROR", "RECEIVE_HTTP_ERROR");
    public static final C21640zV A0J = new C21640zV("SHOULD_OVERRIDE_WITH_REDIRECTS", "SHOULD_OVERRIDE_WITH_REDIRECTS");
    public static final C21680zZ A1E = new C21680zZ("SAFE_BROWSING_HIT", "SAFE_BROWSING_HIT");
    public static final C21640zV A0K = new C21640zV("WEB_RESOURCE_REQUEST_IS_REDIRECT", "WEB_RESOURCE_REQUEST_IS_REDIRECT");
    public static final C21630zU A0B = new C21630zU("WEB_RESOURCE_ERROR_GET_DESCRIPTION", "WEB_RESOURCE_ERROR_GET_DESCRIPTION");
    public static final C21630zU A0A = new C21630zU("WEB_RESOURCE_ERROR_GET_CODE", "WEB_RESOURCE_ERROR_GET_CODE");
    public static final C21680zZ A1G = new C21680zZ("SAFE_BROWSING_RESPONSE_BACK_TO_SAFETY", "SAFE_BROWSING_RESPONSE_BACK_TO_SAFETY");
    public static final C21680zZ A1H = new C21680zZ("SAFE_BROWSING_RESPONSE_PROCEED", "SAFE_BROWSING_RESPONSE_PROCEED");
    public static final C21680zZ A1I = new C21680zZ("SAFE_BROWSING_RESPONSE_SHOW_INTERSTITIAL", "SAFE_BROWSING_RESPONSE_SHOW_INTERSTITIAL");
    public static final C21630zU A08 = new C21630zU("WEB_MESSAGE_PORT_POST_MESSAGE", "WEB_MESSAGE_PORT_POST_MESSAGE");
    public static final C21630zU A07 = new C21630zU("WEB_MESSAGE_PORT_CLOSE", "WEB_MESSAGE_PORT_CLOSE");
    public static final C21650zW A12 = new C21650zW("WEB_MESSAGE_ARRAY_BUFFER", "WEB_MESSAGE_ARRAY_BUFFER");
    public static final C21630zU A09 = new C21630zU("WEB_MESSAGE_PORT_SET_MESSAGE_CALLBACK", "WEB_MESSAGE_PORT_SET_MESSAGE_CALLBACK");
    public static final C21630zU A00 = new C21630zU("CREATE_WEB_MESSAGE_CHANNEL", "CREATE_WEB_MESSAGE_CHANNEL");
    public static final C21630zU A02 = new C21630zU("POST_WEB_MESSAGE", "POST_WEB_MESSAGE");
    public static final C21630zU A06 = new C21630zU("WEB_MESSAGE_CALLBACK_ON_MESSAGE", "WEB_MESSAGE_CALLBACK_ON_MESSAGE");
    public static final C21670zY A18 = new C21670zY("GET_WEB_VIEW_CLIENT", "GET_WEB_VIEW_CLIENT");
    public static final C21670zY A17 = new C21670zY("GET_WEB_CHROME_CLIENT", "GET_WEB_CHROME_CLIENT");
    public static final C21580zN A1M = new C21580zN("GET_WEB_VIEW_RENDERER", "GET_WEB_VIEW_RENDERER");
    public static final C21580zN A1O = new C21580zN("WEB_VIEW_RENDERER_TERMINATE", "WEB_VIEW_RENDERER_TERMINATE");
    public static final C21690za A1K = new C21690za("TRACING_CONTROLLER_BASIC_USAGE", "TRACING_CONTROLLER_BASIC_USAGE");

    /* JADX WARN: Type inference failed for: r0v42, types: [X.0z1] */
    static {
        C21710zc c21710zc = new C21710zc();
        Set<AbstractC21540zH> set = AbstractC21540zH.A00;
        set.add(c21710zc);
        A1U = c21710zc;
        C21700zb c21700zb = new C21700zb();
        set.add(c21700zb);
        A1Q = c21700zb;
        C21700zb c21700zb2 = new C21700zb();
        set.add(c21700zb2);
        A1P = c21700zb2;
        A1N = new C21580zN("WEB_VIEW_RENDERER_CLIENT_BASIC_USAGE", "WEB_VIEW_RENDERER_CLIENT_BASIC_USAGE");
        A1V = new C0z8() { // from class: X.0z1
            public final Pattern A00 = Pattern.compile("\\A\\d+");

            @Override // X.C0z8
            public final boolean A00() {
                return AnonymousClass002.A1P(Build.VERSION.SDK_INT, 33);
            }

            @Override // X.C0z8
            public final boolean A01() {
                boolean zA01 = super.A01();
                if (!zA01 || Build.VERSION.SDK_INT >= 29) {
                    return zA01;
                }
                PackageInfo currentWebViewPackage = WebView.getCurrentWebViewPackage();
                if (currentWebViewPackage != null) {
                    Matcher matcher = this.A00.matcher(currentWebViewPackage.versionName);
                    if (matcher.find() && AnonymousClass001.A0G(currentWebViewPackage.versionName, matcher.start(), matcher.end()) >= 105) {
                        return true;
                    }
                }
                return false;
            }
        };
        A0o = new C21650zW("PROXY_OVERRIDE", "PROXY_OVERRIDE:3");
        A0c = new C21650zW("MULTI_PROCESS", "MULTI_PROCESS_QUERY");
        A1L = new C21580zN("FORCE_DARK", "FORCE_DARK");
        A0X = new C21650zW("FORCE_DARK_STRATEGY", "FORCE_DARK_BEHAVIOR");
        A13 = new C21650zW("WEB_MESSAGE_LISTENER", "WEB_MESSAGE_LISTENER");
        A0V = new C21650zW("DOCUMENT_START_SCRIPT", "DOCUMENT_START_SCRIPT:1");
        A0p = new C21650zW("PROXY_OVERRIDE_REVERSE_BYPASS", "PROXY_OVERRIDE_REVERSE_BYPASS");
        A0Z = new C21650zW("GET_VARIATIONS_HEADER", "GET_VARIATIONS_HEADER");
        A0W = new C21650zW("ENTERPRISE_AUTHENTICATION_APP_LINK_POLICY", "ENTERPRISE_AUTHENTICATION_APP_LINK_POLICY");
        A0Y = new C21650zW("GET_COOKIE_INFO", "GET_COOKIE_INFO");
        A0q = new C21650zW("REQUESTED_WITH_HEADER_ALLOW_LIST", "REQUESTED_WITH_HEADER_ALLOW_LIST");
        A0v = new C21650zW("USER_AGENT_METADATA", "USER_AGENT_METADATA");
        A0w = new C21650zW() { // from class: X.0z5
            @Override // X.C0z8
            public final boolean A01() {
                PackageInfo currentWebViewPackage;
                return super.A01() && (currentWebViewPackage = WebView.getCurrentWebViewPackage()) != null && currentWebViewPackage.getLongVersionCode() >= 636700000;
            }
        };
        A0d = new C21650zW() { // from class: X.0z0
            @Override // X.C0z8
            public final boolean A01() {
                if (!super.A01() || !AbstractC21460z6.A00("MULTI_PROCESS")) {
                    return false;
                }
                if (AbstractC21460z6.A0c.A01()) {
                    return AbstractC21320yq.A00.A9v().isMultiProcessEnabled();
                }
                throw AnonymousClass000.A0q("This method is not supported by the current version of the framework and the current WebView APK");
            }
        };
        A0M = new C21650zW("ATTRIBUTION_REGISTRATION_BEHAVIOR", "ATTRIBUTION_BEHAVIOR");
        A10 = new C21650zW("WEBVIEW_MEDIA_INTEGRITY_API_STATUS", "WEBVIEW_INTEGRITY_API_STATUS");
        A0e = new C21650zW("MUTE_AUDIO", "MUTE_AUDIO");
        A11 = new C21650zW("WEB_AUTHENTICATION", "WEB_AUTHENTICATION");
        A0t = new C21650zW("SPECULATIVE_LOADING_STATUS", "SPECULATIVE_LOADING");
        A0N = new C21650zW("BACK_FORWARD_CACHE", "BACK_FORWARD_CACHE");
        A0O = new C21650zW("BACK_FORWARD_CACHE_SETTINGS", "BACK_FORWARD_CACHE_SETTINGS");
        A0P = new C21650zW("BACK_FORWARD_CACHE_SETTINGS_EXPERIMENTAL_V3", "BACK_FORWARD_CACHE_SETTINGS_V3");
        A0Q = new C21650zW("BACK_FORWARD_CACHE_SETTINGS_EXPERIMENTAL_V4", "BACK_FORWARD_CACHE_SETTINGS_V4");
        A0U = new C21650zW("DELETE_BROWSING_DATA", "WEB_STORAGE_DELETE_BROWSING_DATA");
        A0m = new C21650zW() { // from class: X.0zA
            @Override // X.C0z8
            public final boolean A01() {
                if (AbstractC21460z6.A00("MULTI_PROFILE")) {
                    return super.A01();
                }
                return false;
            }
        };
        A16 = new C21660zX("IMPLEMENTATION_ONLY_FEATURE", "ASYNC_WEBVIEW_STARTUP_V2");
        A14 = new C21660zX("IMPLEMENTATION_ONLY_FEATURE", "ASYNC_WEBVIEW_STARTUP");
        A15 = new C21660zX("IMPLEMENTATION_ONLY_FEATURE", "ASYNC_WEBVIEW_STARTUP_ASYNC_STARTUP_LOCATIONS");
        A0T = new C21650zW("DEFAULT_TRAFFICSTATS_TAGGING", "DEFAULT_TRAFFICSTATS_TAGGING");
        A0l = new C21650zW("PRERENDER_URL_V2", "PRERENDER_URL_V3");
        A0u = new C21650zW("SPECULATIVE_LOADING_CONFIG_V2", "SPECULATIVE_LOADING_CONFIG_V2");
        A0k = new C21650zW("PREFETCH_CACHE_V1", "PREFETCH_CACHE_V1");
        A0s = new C21650zW("SET_MAX_PRERENDERS_V1", "SET_MAX_PRERENDERS_V1");
        A0r = new C21650zW("SAVE_STATE", "SAVE_STATE");
        A0f = new C21650zW("NAVIGATION_GET_WEB_RESOURCE_ERROR", "NAVIGATION_GET_WEB_RESOURCE_ERROR");
        A0g = new C21650zW("NAVIGATION_LISTENER", "PAGE_GET_URL");
        A0n = new C21650zW("PROVIDER_WEAKLY_REF_WEBVIEW", "PROVIDER_WEAKLY_REF_WEBVIEW");
        A0i = new C21650zW("PAYMENT_REQUEST", "PAYMENT_REQUEST");
        A0y = new C21650zW("WEBVIEW_BUILDER_EXPERIMENTAL_V1", "WEBVIEW_BUILDER_V1");
        A0z = new C21650zW("WEBVIEW_BUILDER_EXPERIMENTAL_V2", "WEBVIEW_BUILDER_V2");
        A0R = new C21650zW("COOKIE_INTERCEPT", "COOKIE_INTERCEPT");
        A0x = new C21650zW("WARM_UP_RENDERER_PROCESS", "WARM_UP_RENDERER_PROCESS");
        A0h = new C21650zW("ORIGIN_MATCHED_HEADERS", "EXTRA_HEADER_FOR_ORIGINS");
        A0S = new C21650zW("CUSTOM_REQUEST_HEADERS", "CUSTOM_REQUEST_HEADERS");
        C21700zb c21700zb3 = new C21700zb();
        set.add(c21700zb3);
        A1R = c21700zb3;
        C21700zb c21700zb4 = new C21700zb();
        set.add(c21700zb4);
        A1S = c21700zb4;
        C21700zb c21700zb5 = new C21700zb();
        set.add(c21700zb5);
        A1T = c21700zb5;
        A0j = new C21650zW("PRECONNECT", "PRECONNECT");
        A0L = new C21650zW("ADD_QUIC_HINTS", "ADD_QUIC_HINTS_V1");
        A0a = new C21650zW("HYPERLINK_CONTEXT_MENU_ITEMS", "HYPERLINK_CONTEXT_MENU_ITEMS");
        A0b = new C21650zW("JS_INJECTION_IN_FRAME_AND_WORLD", "JS_INJECTION_IN_FRAME_AND_WORLD");
    }

    public static boolean A00(String str) {
        Set<InterfaceC21730zf> setUnmodifiableSet = Collections.unmodifiableSet(C0z8.A02);
        HashSet hashSetA0x = AnonymousClass000.A0x();
        for (InterfaceC21730zf interfaceC21730zf : setUnmodifiableSet) {
            if (((C0z8) interfaceC21730zf).A00.equals(str)) {
                hashSetA0x.add(interfaceC21730zf);
            }
        }
        if (hashSetA0x.isEmpty()) {
            throw AnonymousClass000.A0d(AbstractC10410d4.A0G("Unknown feature ", str));
        }
        Iterator it = hashSetA0x.iterator();
        while (it.hasNext()) {
            C0z8 c0z8 = (C0z8) ((InterfaceC21730zf) it.next());
            if (c0z8.A00() || c0z8.A01()) {
                return true;
            }
        }
        return false;
    }
}
