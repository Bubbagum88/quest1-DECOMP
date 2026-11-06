package com.oculus.appmanager.installer.notification.contract;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.oculus.ocms.eventhub.EventHubNotifier;
import javax.inject.Inject;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1T1;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerNotificationsContract {
    public static final String ACTION_CANCEL_DOWNLOAD = "cancel_download";
    public static final String ACTION_DISMISS = "dismiss";
    public static final String ACTION_RETRY_DOWNLOAD = "retry_download";
    public static final String ACTION_SET_CANCELED = "canceled";
    public static final String ACTION_SET_COMPLETED = "completed";
    public static final String ACTION_SET_DOWNLOADING = "downloading";
    public static final String ACTION_SET_FAILED_DOWNLOAD = "failed_download";
    public static final String ACTION_SET_FAILED_INSTALL = "failed_install";
    public static final String ACTION_SET_INSTALLING = "installing";
    public static final String ACTION_UPDATE_PROGRESS = "update_progress";
    public static final String EXTRA_DISMISS_STATE = "dismiss_state";
    public static final String EXTRA_IDENTIFIER = "identifier";
    public static final String EXTRA_IS_UPDATE = "is_update";
    public static final String EXTRA_PACKAGE_NAME = "package_name";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;

    public static Intent A00(InstallerNotificationsContract installerNotificationsContract, String str) {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName(C04780kz.A0B(installerNotificationsContract.mContext), EventHubNotifier.INSTALLER_NOTIFICATION_SERVICE));
        intent.setAction(str);
        return intent;
    }

    @Inject
    public InstallerNotificationsContract(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static void A01(InstallerNotificationsContract installerNotificationsContract, String str, String str2, boolean z) {
        Intent intentA00 = A00(installerNotificationsContract, str);
        intentA00.putExtra("identifier", str2);
        intentA00.putExtra("is_update", z);
        C1T1.A00(C04780kz.A0B(installerNotificationsContract.mContext), intentA00);
    }
}
