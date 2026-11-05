package com.oculus.http.useragent;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Locale;
import javax.inject.Provider;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID", "_UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class UserAgentFactory {
    public C0Tp _UL_mInjectionContext;
    public final String mAppNameInUserAgent;
    public final Context mContext;
    public final Provider<Locale> mLocaleProvider;
    public final PackageInfo mPackageInfo;

    /* JADX WARN: Incorrect types in method signature: (LX/0eO;Landroid/content/Context;Ljava/lang/String;Landroid/content/pm/PackageInfo;Ljavax/inject/Provider<Ljava/util/Locale;>;)V */
    @Inject
    public UserAgentFactory(Context context, @ForAppContext PackageInfo packageInfo, @AppNameInUserAgent InterfaceC04240eO interfaceC04240eO, String str, Provider provider) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mContext = context;
        this.mAppNameInUserAgent = str;
        this.mPackageInfo = packageInfo;
        this.mLocaleProvider = provider;
    }
}
