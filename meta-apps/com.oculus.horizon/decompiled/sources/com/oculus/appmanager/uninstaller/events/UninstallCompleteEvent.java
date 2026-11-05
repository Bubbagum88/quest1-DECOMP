package com.oculus.appmanager.uninstaller.events;

import android.os.Looper;
import com.facebook.ultralight.Dependencies;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import javax.annotation.Nullable;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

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
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public String mCallingPackage;

    @Nullable
    public Integer mErrorCode;
    public final InterfaceC04230eN<EventManager> mEventManager;

    @Nullable
    public Throwable mException;

    @Nullable
    public String mInstallerApi;

    @Nullable
    public String mPackageName;

    @Nullable
    public Boolean mResult;

    /* renamed from: com.oculus.appmanager.uninstaller.events.UninstallCompleteEvent$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public AnonymousClass1() {
        }

        @Override // java.lang.Runnable
        public final void run() {
            UninstallCompleteEvent uninstallCompleteEvent = UninstallCompleteEvent.this;
            if (Looper.myLooper() != Looper.getMainLooper()) {
                OculusThreadExecutor.A00().execute(uninstallCompleteEvent.new AnonymousClass1());
                return;
            }
            if (uninstallCompleteEvent.mPackageName != null) {
                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(uninstallCompleteEvent.mEventManager), UninstallCompleteEvent.UNINSTALL);
                eventImplA0c.A1E();
                eventImplA0c.A17("event_value", uninstallCompleteEvent.mPackageName);
                eventImplA0c.A17("calling_package", uninstallCompleteEvent.mCallingPackage);
                String str = uninstallCompleteEvent.mInstallerApi;
                if (str != null) {
                    eventImplA0c.A17(UninstallCompleteEvent.INSTALLER_API, str);
                }
                Integer num = uninstallCompleteEvent.mErrorCode;
                if (num != null) {
                    eventImplA0c.A15("error_code", num.intValue());
                }
                Throwable th = uninstallCompleteEvent.mException;
                if (th != null) {
                    eventImplA0c.A17("message", th.toString());
                }
                Boolean bool = uninstallCompleteEvent.mResult;
                if (bool != null) {
                    eventImplA0c.A18(UninstallCompleteEvent.INSTALLER_RESULT, bool.booleanValue());
                }
                eventImplA0c.A4g();
            }
        }
    }
}
