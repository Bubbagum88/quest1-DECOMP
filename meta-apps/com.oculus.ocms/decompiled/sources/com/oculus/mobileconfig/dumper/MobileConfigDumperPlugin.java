package com.oculus.mobileconfig.dumper;

import android.content.Context;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.mobileconfig.init.MobileConfigConfiguration;
import kotlin.AnonymousClass167;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C16c;
import kotlin.C1R6;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfig_factory_MobileConfig_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_mobileconfig_impl_MobileConfigDebugUtil_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigConfiguration_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class MobileConfigDumperPlugin extends C1R6 {
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final C16c mMobileConfigApi = (C16c) C02660Uo.A00(C0xV.A3f);
    public final MobileConfigConfiguration mMobileConfigConfiguration;
    public final AnonymousClass167 mMobileConfigDebugUtil;
    public final InterfaceC03370bJ<C0F1> mMobileConfigFactoryProvider;

    /* JADX WARN: Incorrect types in method signature: (LX/0Ui;Landroid/content/Context;LX/0bJ<LX/0F1;>;LX/167;Lcom/oculus/mobileconfig/init/MobileConfigConfiguration;)V */
    @Inject
    public MobileConfigDumperPlugin(Context context, @UnsafeContextInjection InterfaceC02600Ui interfaceC02600Ui, AnonymousClass167 anonymousClass167, MobileConfigConfiguration mobileConfigConfiguration, InterfaceC03370bJ interfaceC03370bJ) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mContext = context;
        this.mMobileConfigDebugUtil = anonymousClass167;
        this.mMobileConfigFactoryProvider = interfaceC03370bJ;
        this.mMobileConfigConfiguration = mobileConfigConfiguration;
    }
}
