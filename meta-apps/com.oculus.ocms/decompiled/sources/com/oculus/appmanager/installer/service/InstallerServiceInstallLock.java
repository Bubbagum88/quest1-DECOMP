package com.oculus.appmanager.installer.service;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.os.TimedWifiLock;
import com.oculus.os.Version;
import com.oculus.util.device.DeviceUtils;
import kotlin.C04780kz;
import kotlin.C0FA;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallerServiceInstallLock {
    public static final String TAG = "InstallerServiceInstallLock";
    public static final int WAKELOCK_TIMEOUT = 7200000;
    public static volatile InstallerServiceInstallLock _UL__ULSEP_com_oculus_appmanager_installer_service_InstallerServiceInstallLock_ULSEP_INSTANCE = null;
    public static final String sLockTag = "installer_service";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<DeviceUtils> mDeviceUtils;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public InterfaceC02590Uh<TimedWifiLock> mTimedWifiLock = new C0FA(null);

    public final synchronized void A02() {
        if (A01()) {
            String str = TAG;
            C0LP.A0G(str, "tryAcquireInstallLock() called");
            A00();
            if (this.mTimedWifiLock.get() != null) {
                try {
                    this.mTimedWifiLock.get().acquire();
                } catch (Exception e) {
                    C0LP.A0N(str, "Exception occurred when trying to acquire a TimedWifiLock", e);
                    C04780kz.A0Y(this.mErrorReporter).A6R(str, "Error in acquiring TimedWifiLock", e);
                }
            }
        } else {
            C0LP.A0G(TAG, "TimedWifiLock not available");
        }
    }

    public final synchronized void A03() {
        if (A01()) {
            C0LP.A0G(TAG, "tryReleaseInstallLock() called");
            if (this.mTimedWifiLock.get() != null) {
                this.mTimedWifiLock.get().release();
            }
        }
    }

    private boolean A01() {
        return this.mDeviceUtils.get().A05() && Version.CURRENT_SDK_VERSION >= 8;
    }

    @Inject
    public InstallerServiceInstallLock(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this.mDeviceUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2D);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    private void A00() {
        if (A01() && this.mTimedWifiLock.get() == null) {
            this.mTimedWifiLock = new C0FA(new TimedWifiLock(C04780kz.A0B(this.mContext), sLockTag, WAKELOCK_TIMEOUT, C04780kz.A0E()));
        }
    }
}
