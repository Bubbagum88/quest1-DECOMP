package com.oculus.http.useragent;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Locale;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID", "_UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class UserAgentFactory {
    public C0NL _UL_mInjectionContext;
    public final String mAppNameInUserAgent;
    public final Context mContext;
    public final InterfaceC03370bJ<Locale> mLocaleProvider;
    public final PackageInfo mPackageInfo;

    /* JADX WARN: Incorrect types in method signature: (LX/0Ui;Landroid/content/Context;Ljava/lang/String;Landroid/content/pm/PackageInfo;LX/0bJ<Ljava/util/Locale;>;)V */
    @Inject
    public UserAgentFactory(Context context, @ForAppContext PackageInfo packageInfo, @AppNameInUserAgent InterfaceC02600Ui interfaceC02600Ui, String str, InterfaceC03370bJ interfaceC03370bJ) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mContext = context;
        this.mAppNameInUserAgent = str;
        this.mPackageInfo = packageInfo;
        this.mLocaleProvider = interfaceC03370bJ;
    }
}
