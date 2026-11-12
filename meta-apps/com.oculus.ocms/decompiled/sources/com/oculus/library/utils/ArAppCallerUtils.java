package com.oculus.library.utils;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableSet;
import com.oculus.library.utils.MC;
import kotlin.C01930Qc;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0BU;
import kotlin.C0NL;
import kotlin.C0Sl;
import kotlin.C0UT;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ArAppCallerUtils {
    public static final ImmutableSet<String> AR_PACKAGES;
    public static final String PACKAGE_NAME_AR_LIBRARY = "com.meta.ar.arshellux";
    public static final String PACKAGE_NAME_AR_STORE = "com.meta.ar.store";
    public static volatile ArAppCallerUtils _UL__ULSEP_com_oculus_library_utils_ArAppCallerUtils_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final Context mContext;

    static {
        C0BU c0bu = new C0BU();
        c0bu.A04(PACKAGE_NAME_AR_LIBRARY, PACKAGE_NAME_AR_STORE);
        AR_PACKAGES = c0bu.build();
    }

    public final boolean A00() {
        C0Sl c0SlA00;
        if (!((C0UT) C02660Uo.A00(C0xV.A1W)).A2e(MC.vros_ocms_support_ar.should_fetch_ar_entitlements) || (c0SlA00 = C01930Qc.A00(this.mContext)) == null) {
            return false;
        }
        return AR_PACKAGES.contains(c0SlA00.A00());
    }

    @Inject
    public ArAppCallerUtils(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
