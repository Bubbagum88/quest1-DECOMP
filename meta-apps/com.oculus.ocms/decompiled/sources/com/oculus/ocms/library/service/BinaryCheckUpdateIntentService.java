package com.oculus.ocms.library.service;

import android.app.Notification;
import android.app.NotificationManager;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.core.app.NotificationCompat$BigTextStyle;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.ocms.installer2.ApkInstallTask;
import com.oculus.ocms.library.provider.contract.TrustedBinaryContract;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import kotlin.AbstractIntentServiceC04930tO;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C04L;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0WF;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class BinaryCheckUpdateIntentService extends OculusPublicIntentService {
    public static final String ACTION = "com.oculus.ocms.BINARY_CHECK_UPDATE";
    public static final int DIALOG_PROMPT_WINDOW_MS = 3000;
    public static final String EVENT_SUBTYPE = "event_subtype";
    public static final int INSTALL_CHECK_TIME_WINDOW_MS = 10000;
    public static final String NO_PACKAGE_NAME = "ocms_intent_service_received_no_package_name";
    public static final String NO_RESULT = "ocms_intent_service_received_no_result";
    public static final String NULL_EXTRAS = "ocms_intent_service_received_null_extras";
    public static final String ORIGINAL_SCHEDULE_TIME = "original_schedule_time";
    public static final String PACKAGE_NAME = "package_name";
    public static final String PACKAGE_NOT_INSTALLED = "ocms_intent_service_package_not_installed";
    public static final String PACKAGE_NOT_IN_LIBRARY = "ocms_intent_service_package_not_library";
    public static final String RESULT = "result";
    public static final String SEND_NOTIFICATION = "ocms_intent_service_package_send_notification";
    public static final String STORE_RESULT_IN_LIBRARY = "ocms_intent_service_package_store_result_in_library";
    public static final String TAG = "BinaryCheckUpdateIntentService";
    public static final String TELEMETRY_EVENT_NAME = "oculus_unofficial_binary_check";
    public static final String TIME_SINCE_SCHEDULED_MS = "time_since_scheduled_ms";
    public static final String TRY_OPEN_DIALOG = "ocms_intent_service_package_send_notification";
    public static final String UNSUPPORTED_ACTION = "ocms_intent_service_got_unsupported_action";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;

    @Nullable
    public InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    public BinaryCheckUpdateIntentService() {
        super(TAG);
    }

    private Event A00(String str, String str2) {
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(TELEMETRY_EVENT_NAME);
        eventA1r.A1A("package_name", str);
        eventA1r.A1A("event_subtype", str2);
        return eventA1r;
    }

    @Override // kotlin.AbstractIntentServiceC04930tO
    public final void A02(@Nullable Intent intent) throws PackageManager.NameNotFoundException {
        String str;
        Event eventA00;
        String str2;
        if (intent == null || !ACTION.equals(intent.getAction())) {
            str = UNSUPPORTED_ACTION;
        } else {
            Bundle extras = intent.getExtras();
            if (extras == null) {
                C0LP.A0K(TAG, "Got unexpected null extras");
                str = NULL_EXTRAS;
            } else {
                long j = extras.getLong(ORIGINAL_SCHEDULE_TIME);
                String string = extras.getString("package_name");
                String string2 = extras.getString("result");
                if (string != null) {
                    if (string2 == null) {
                        str2 = NO_RESULT;
                    } else {
                        App appA0a = C04780kz.A0a(this.mOVRLibrary, string);
                        if (appA0a == null) {
                            str2 = PACKAGE_NOT_IN_LIBRARY;
                        } else {
                            long jCurrentTimeMillis = System.currentTimeMillis() - j;
                            if (jCurrentTimeMillis > 10000) {
                                try {
                                    getPackageManager().getPackageUid(string, 0);
                                } catch (PackageManager.NameNotFoundException unused) {
                                    C0LP.A0D(string, TAG, "%s is not installed");
                                    Event eventA002 = A00(string, PACKAGE_NOT_INSTALLED);
                                    eventA002.A19(TIME_SINCE_SCHEDULED_MS, jCurrentTimeMillis);
                                    eventA002.A4F();
                                    return;
                                }
                            }
                            OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
                            App.Editor editor = new App.Editor(string);
                            editor.A07(string2);
                            oVRLibraryA0U.A03(editor);
                            A00(string, STORE_RESULT_IN_LIBRARY).A4F();
                            if (!TrustedBinaryContract.STATUS_UNTRUSTED.equals(string2)) {
                                return;
                            }
                            C04L c04l = new C04L(this);
                            Bundle bundleA05 = AnonymousClass000.A05();
                            bundleA05.putBoolean("vrshell_aui_persist", true);
                            Notification notification = c04l.A01;
                            notification.icon = com.oculus.ocms.R.drawable.status_icon_filled;
                            notification.tickerText = C04L.A00(appA0a.displayName);
                            c04l.A06 = C04L.A00(getString(com.oculus.ocms.R.string.binary_check_notification_title, new Object[]{appA0a.displayName}));
                            c04l.A05 = C04L.A00(getString(com.oculus.ocms.R.string.binary_check_notification_content));
                            c04l.A00 = 1;
                            NotificationCompat$BigTextStyle notificationCompat$BigTextStyle = new NotificationCompat$BigTextStyle();
                            notificationCompat$BigTextStyle.bigText(getString(com.oculus.ocms.R.string.binary_check_notification_title, new Object[]{appA0a.displayName}));
                            if (c04l.A04 != notificationCompat$BigTextStyle) {
                                c04l.A04 = notificationCompat$BigTextStyle;
                                notificationCompat$BigTextStyle.setBuilder(c04l);
                            }
                            c04l.A03 = bundleA05;
                            ((NotificationManager) getSystemService("notification")).notify(string.hashCode(), new C0WF(c04l).A00());
                            str2 = "ocms_intent_service_package_send_notification";
                            A00(string, "ocms_intent_service_package_send_notification").A4F();
                            if (System.currentTimeMillis() - extras.getLong(ORIGINAL_SCHEDULE_TIME) >= ApkInstallTask.INSTALLER_STATUS_UPDATE_TIMEOUT) {
                                return;
                            } else {
                                AbstractIntentServiceC04930tO.A01(this, new Intent("com.oculus.vrshell.intent.action.LAUNCH"), AnonymousClass008.A0F(SystemUXRoute.UNOFFICIAL_APP_INSTALLED_DIALOG.path(), "?", "package_name", "=", string));
                            }
                        }
                    }
                    eventA00 = A00(string, str2);
                    eventA00.A4F();
                }
                str = NO_PACKAGE_NAME;
            }
        }
        eventA00 = A00("", str);
        eventA00.A4F();
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.AbstractIntentServiceC04930tO, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mEventManager = C04790l0.A0C(this, C0xV.A2s);
        this.mOVRLibrary = C04790l0.A0C(this, C0xV.A35);
    }
}
