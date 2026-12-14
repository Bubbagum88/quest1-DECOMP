package com.oculus.presence.modules.useragentprovider;

import X.AbstractC00620gb;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.modules.interfaces.IModule;
import com.oculus.presence.modules.interfaces.MaybeError;
import com.oculus.presence.utils.build.AppInfo;
import java.util.HashMap;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class UserAgentProviderModule implements IModule {
    public String mUserAgent;

    public void unsubscribeFromStatus(IModule.IStatusListener iStatusListener) {
    }

    public String getUserAgent() {
        return this.mUserAgent;
    }

    public MaybeError onCreate(Context context) {
        return new MaybeError();
    }

    public MaybeError onDestroy() {
        return new MaybeError();
    }

    @Override // com.oculus.presence.modules.interfaces.IModule
    public void subscribeToStatus(IModule.IStatusListener iStatusListener) {
        iStatusListener.A4c(IModule.Status.READY);
    }

    public UserAgentProviderModule(Context context) {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                throw AnonymousClass001.A0l("packageManager is null");
            }
            PackageInfo packageInfo = packageManager.getPackageInfo(context.getPackageName(), 0);
            String property = System.getProperty("http.agent");
            if (property == null) {
                throw AnonymousClass001.A0l("httpAgent is null");
            }
            HashMap A11 = AnonymousClass001.A11();
            A11.put(UserAgentBuilder.FB_BRAND, Build.BRAND);
            A11.put(UserAgentBuilder.FB_DEVICE, Build.MODEL);
            A11.put(UserAgentBuilder.FB_CARRIER, "");
            A11.put(UserAgentBuilder.FB_MANUFACTURER, Build.MANUFACTURER);
            A11.put(UserAgentBuilder.FB_SYSTEM_VERSION, Build.VERSION.RELEASE);
            A11.put(UserAgentBuilder.FB_CPU_ABI, StringFormatUtil.formatStrLocaleSafe("%s:%s", Build.CPU_ABI, Build.CPU_ABI2));
            A11.put(UserAgentBuilder.FB_APP_NAME, AppInfo.APP_NAME);
            A11.put(UserAgentBuilder.FB_APP_VERSION, packageInfo.versionName);
            A11.put(UserAgentBuilder.FB_BUILD_VERSION, String.valueOf(packageInfo.versionCode));
            A11.put(UserAgentBuilder.FB_LOCALE, Locale.getDefault().toString());
            A11.put(UserAgentBuilder.FB_PACKAGE_NAME, context.getPackageName());
            StringBuilder A0n = AnonymousClass000.A0n(property);
            A0n.append(" [");
            AbstractC00620gb it = UserAgentBuilder.FIXED_ORDER_KEYS.iterator();
            while (it.hasNext()) {
                Object next = it.next();
                if (A11.get(next) == null) {
                    throw null;
                }
                C02000zV.A1O(next, A0n, A11);
            }
            AbstractC00620gb it2 = UserAgentBuilder.OPTIONAL_KEYS.iterator();
            while (it2.hasNext()) {
                C02000zV.A1O(it2.next(), A0n, A11);
            }
            AbstractC00620gb it3 = UserAgentBuilder.OPTIONAL_KEYS_SKIP_IF_NULL.iterator();
            while (it3.hasNext()) {
                Object next2 = it3.next();
                if (A11.get(next2) != null) {
                    C02000zV.A1O(next2, A0n, A11);
                }
            }
            this.mUserAgent = AnonymousClass000.A0k("]", A0n);
        } catch (PackageManager.NameNotFoundException e) {
            ALog.A01(UserAgentProviderModule.class, "Failed to get PackageInfo", e);
            this.mUserAgent = "";
        }
    }
}
