package com.oculus.react;

import X.AbstractC05680Ns;
import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC16150o7;
import X.AbstractC17810rV;
import X.AbstractC20480wy;
import X.AbstractC24531Cs;
import X.AnonymousClass001;
import X.C12060fs;
import X.C19060uF;
import X.C20370wX;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "IntentAndroid")
/* loaded from: classes.dex */
public final class ActivityIntentModule extends AbstractC20480wy {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActivityIntentModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    public static final Uri A00(String str) {
        String str2;
        if (str == null || str.length() == 0) {
            throw new C20370wX(AbstractC10410d4.A0O("Invalid Url: \"", str, "\""));
        }
        Uri uri = Uri.parse(str);
        String scheme = uri.getScheme();
        if (scheme != null) {
            switch (scheme.hashCode()) {
                case -1004642295:
                    str2 = "ovrweb";
                    break;
                case 3213448:
                    str2 = "http";
                    break;
                case 99617003:
                    str2 = "https";
                    break;
                case 1976086802:
                    str2 = "systemux";
                    break;
            }
            if (scheme.equals(str2)) {
                return uri;
            }
        }
        throw new C20370wX(AbstractC10410d4.A0O(scheme, ":// scheme is not yet supported. Url: ", str));
    }

    private final void A01(String str) {
        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) this).A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        AbstractC17810rV.A00(abstractC05910Op, "IntentAndroid", str);
    }

    @Override // X.AbstractC20500x0
    public final void canOpenURL(String str, Promise promise) {
        C12060fs.A0P(promise, 1);
        A01("canOpenURL");
        try {
            A00(str);
            AnonymousClass001.A1S(true, promise);
        } catch (C20370wX e) {
            promise.reject(e);
        }
    }

    @Override // X.AbstractC20500x0
    public final void openSettings(Promise promise) {
        C12060fs.A0P(promise, 0);
        A01("openSettings");
        promise.reject(new C20370wX("Unsupported operation: Linking.openSettings"));
    }

    @Override // X.AbstractC20500x0
    public final void openURL(String str, Promise promise) {
        Intent intentA00;
        String packageName;
        C12060fs.A0P(promise, 1);
        A01("openURL");
        try {
            Uri uriA00 = A00(str);
            C19060uF c19060uF = C19060uF.A00;
            if ("ovrweb".equals(uriA00.getScheme()) && "pwa".equals(uriA00.getHost())) {
                String string = uriA00.toString();
                intentA00 = new Intent("com.oculus.action.LAUNCH_PWA");
                intentA00.setPackage("com.oculus.browser");
                if (string != null) {
                    intentA00.setData(AbstractC05680Ns.A00(string));
                }
            } else {
                intentA00 = ("ovrweb".equals(uriA00.getScheme()) && "webtask".equals(uriA00.getHost()) && uriA00.getQueryParameterNames().contains("uri")) ? c19060uF.A00(AbstractC16150o7.A00(this), uriA00) : new Intent("android.intent.action.VIEW", uriA00);
            }
            AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) this).A01;
            AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            String packageName2 = abstractC05910Op.getPackageName();
            PackageManager packageManager = abstractC05910Op.getPackageManager();
            ComponentName component = packageManager == null ? intentA00.getComponent() : intentA00.resolveActivity(packageManager);
            if (component == null || (packageName = component.getPackageName()) == null) {
                packageName = "";
            }
            Activity activityA00 = abstractC05910Op.A00();
            if (activityA00 == null || !packageName2.equals(packageName)) {
                intentA00.addFlags(268435456);
                if (activityA00 == null) {
                    activityA00 = abstractC05910Op;
                }
            }
            activityA00.startActivity(intentA00);
            AnonymousClass001.A1S(true, promise);
        } catch (C20370wX e) {
            promise.reject(e);
        }
    }

    @Override // X.AbstractC20500x0
    public final void sendIntent(String str, ReadableArray readableArray, Promise promise) {
        C12060fs.A0P(promise, 2);
        A01("sendIntent");
        if (str == null || str.length() == 0) {
            promise.reject(new C20370wX(AbstractC10410d4.A0O("Invalid Action: ", str, ".")));
            return;
        }
        Intent intent = new Intent(str);
        if (readableArray != null) {
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableMap map = readableArray.getMap(i);
                if (map != null) {
                    String string = map.getString("key");
                    ReadableType type = map.getType("value");
                    if (string != null && string.equals("com.oculus.iap.package")) {
                        intent.setPackage(map.getString("value"));
                    } else if (string != null && string.equals("com.oculus.iap.platform_request_id")) {
                        String string2 = map.getString("value");
                        if (string2 != null && string2.length() != 0) {
                            intent.putExtra("platform_request_id", Long.parseLong(string2));
                        }
                    } else if (type == ReadableType.String) {
                        intent.putExtra(string, map.getString("value"));
                    } else if (type == ReadableType.Number) {
                        intent.putExtra(string, map.getDouble("value"));
                    } else {
                        if (type != ReadableType.Boolean) {
                            promise.reject(new C20370wX(AbstractC10410d4.A0O("Extra type for ", string, " not supported.")));
                            return;
                        }
                        intent.putExtra(string, map.getBoolean("value"));
                    }
                }
            }
        }
        AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) this).A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        abstractC05910Op.sendBroadcast(intent);
        promise.resolve(null);
    }
}
