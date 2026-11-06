package com.oculus.appmanager.installer.service;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DozeDelayHelper {
    public static final String ACTION_DELAY_DOZE = "delay_doze";
    public static final String DOZE_DELAY_SERVICE_CLASS = "com.oculus.appmanager.installer.service.DozeDelayService";
    public static final String TAG = "DozeDelayHelper";
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Inject
    public DozeDelayHelper(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
