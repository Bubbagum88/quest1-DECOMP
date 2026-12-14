package com.oculus.http.useragent;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.Locale;
import kotlin.GL;
import kotlin.Oe;
import kotlin.SM;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_AppNameInUserAgent_ULSEP_BINDING_ID", "_UL__ULSEP_android_content_pm_PackageInfo_ULSEP_BINDING_ID", "_UL__ULSEP_java_util_Locale_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class UserAgentFactory {
    public Oe _UL_mInjectionContext;
    public final String mAppNameInUserAgent;
    public final Context mContext;
    public final SM<Locale> mLocaleProvider;
    public final PackageInfo mPackageInfo;

    /* JADX WARN: Incorrect types in method signature: (LX/GL;Landroid/content/Context;Ljava/lang/String;Landroid/content/pm/PackageInfo;LX/SM<Ljava/util/Locale;>;)V */
    @Inject
    public UserAgentFactory(Context context, @ForAppContext PackageInfo packageInfo, @AppNameInUserAgent GL gl, String str, SM sm) {
        this._UL_mInjectionContext = Oe.A00(gl);
        this.mContext = context;
        this.mAppNameInUserAgent = str;
        this.mPackageInfo = packageInfo;
        this.mLocaleProvider = sm;
    }
}
