package com.oculus.appmanager.installer.notification;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.appmanager.info.model.RequestOrigin;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class NotificationEligibility {
    public C0NL _UL_mInjectionContext;
    public final InfoUtils mInfoUtils;

    public final boolean A00(long j) {
        ApkUpdateInfo apkUpdateInfoA07;
        return j == -1 || !((apkUpdateInfoA07 = this.mInfoUtils.A07(j, true)) == null || this.mInfoUtils.A0A(apkUpdateInfoA07).updateType.isAsset() || apkUpdateInfoA07.requestOrigin == RequestOrigin.PACIFIC_SETUP || !apkUpdateInfoA07.updateType.isFromStore());
    }

    @Inject
    public NotificationEligibility(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
