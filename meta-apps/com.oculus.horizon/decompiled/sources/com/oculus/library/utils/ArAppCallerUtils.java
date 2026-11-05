package com.oculus.library.utils;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableSet;
import kotlin.AnonymousClass123;
import kotlin.C07k;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ArAppCallerUtils {
    public static final ImmutableSet<String> AR_PACKAGES;
    public static final String PACKAGE_NAME_AR_LIBRARY = "com.meta.ar.arshellux";
    public static final String PACKAGE_NAME_AR_STORE = "com.meta.ar.store";
    public static volatile ArAppCallerUtils _UL__ULSEP_com_oculus_library_utils_ArAppCallerUtils_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;

    static {
        C07k c07k = new C07k();
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = PACKAGE_NAME_AR_LIBRARY;
        strArrA1b[1] = PACKAGE_NAME_AR_STORE;
        c07k.A04(strArrA1b);
        AR_PACKAGES = c07k.build();
    }

    @Inject
    public ArAppCallerUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
