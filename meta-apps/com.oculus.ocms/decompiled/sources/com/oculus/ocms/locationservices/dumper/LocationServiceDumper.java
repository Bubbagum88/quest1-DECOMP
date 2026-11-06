package com.oculus.ocms.locationservices.dumper;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0mv;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocationServiceDumper implements C0mv {
    public static final String CMD_PRINT = "print";
    public static final String NAME = "locationservice";
    public static final String TAG = "LocationServiceDumper";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mAppContext;

    @Inject
    public LocationServiceDumper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mAppContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
