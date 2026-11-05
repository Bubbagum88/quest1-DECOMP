package com.oculus.appmanager.installer.notification.contract;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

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
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Inject
    public InstallerNotificationsContract(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
