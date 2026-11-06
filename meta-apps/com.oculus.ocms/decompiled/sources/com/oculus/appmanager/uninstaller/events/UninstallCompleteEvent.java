package com.oculus.appmanager.uninstaller.events;

import android.os.Looper;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class UninstallCompleteEvent {
    public static final String API_NAME_PROVIDER = "provider";
    public static final String API_NAME_PROVIDER_LEGACY = "provider_legacy";
    public static final String API_NAME_SERVICE = "service";
    public static final String CALLING_PACKAGE = "calling_package";
    public static final String ERROR_CODE = "error_code";
    public static final String EVENT_VALUE = "event_value";
    public static final String INSTALLER_API = "installer_api";
    public static final String INSTALLER_RESULT = "installer_result";
    public static final String MESSAGE = "message";
    public static final String UNINSTALL = "moonlight_uninstall";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public String mCallingPackage;

    @Nullable
    public Integer mErrorCode;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    @Nullable
    public String mPackageName;

    @Nullable
    public Boolean mResult;

    @Nullable
    public String mInstallerApi = "provider";

    @Nullable
    public Throwable mException = null;

    @Inject
    public UninstallCompleteEvent(InterfaceC02600Ui interfaceC02600Ui, @Assisted @Nullable Boolean bool, @Assisted @Nullable Integer num, @Assisted @Nullable String str, @Assisted @Nullable String str2) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mPackageName = str;
        this.mErrorCode = num;
        this.mResult = bool;
        this.mCallingPackage = str2;
    }

    public final void A00() {
        if (Looper.myLooper() != Looper.getMainLooper()) {
            OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.uninstaller.events.UninstallCompleteEvent.1
                @Override // java.lang.Runnable
                public final void run() {
                    UninstallCompleteEvent.this.A00();
                }
            });
            return;
        }
        if (this.mPackageName != null) {
            Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(UNINSTALL);
            eventA1r.A1F();
            eventA1r.A1A("event_value", this.mPackageName);
            eventA1r.A1A("calling_package", this.mCallingPackage);
            String str = this.mInstallerApi;
            if (str != null) {
                eventA1r.A1A(INSTALLER_API, str);
            }
            Integer num = this.mErrorCode;
            if (num != null) {
                eventA1r.A18("error_code", num.intValue());
            }
            Throwable th = this.mException;
            if (th != null) {
                eventA1r.A1A("message", th.toString());
            }
            Boolean bool = this.mResult;
            if (bool != null) {
                eventA1r.A1B(INSTALLER_RESULT, bool.booleanValue());
            }
            eventA1r.A4F();
        }
    }
}
