package com.oculus.installer;

import android.app.Application;
import android.text.TextUtils;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.library.model.App;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class FileIntegrityLogger {
    public static final String EVENT_INTEGRITY_CHECK_FAILURE = "oculus_mobile_installer_file_integrity_fail";
    public static final String EVENT_INTEGRITY_CHECK_SUMMARY = "oculus_mobile_installer_install_integrity";
    public static final String EXTRA_APP_ID = "app_id";
    public static final String EXTRA_ASSETS_CHECKED = "assets_checked";
    public static final String EXTRA_ASSETS_MISMATCHED_CHECKSUM = "assets_mismatched_checksum";
    public static final String EXTRA_ASSETS_MISSING = "assets_missing";
    public static final String EXTRA_CHECKSUM = "checksum";
    public static final String EXTRA_DURATION_MS = "duration_ms";
    public static final String EXTRA_ERROR_MESSAGE = "error_message";
    public static final String EXTRA_EXPECTED_CHECKSUM = "expected_checksum";
    public static final String EXTRA_FILE_NAME = "file_name";
    public static final String EXTRA_FILE_STATE = "file_state";
    public static final String EXTRA_IS_OBB = "is_obb";
    public static final String EXTRA_OBB_EXIST = "obb_exist";
    public static final String EXTRA_OBB_STATE = "obb_state";
    public static final String EXTRA_PACKAGE_NAME = "package_name";
    public static final String EXTRA_REQUIRED_ASSETS_MISSING = "required_assets_missing";
    public static final String EXTRA_VERSION_CODE = "version_code";
    public static volatile FileIntegrityLogger _UL__ULSEP_com_oculus_installer_FileIntegrityLogger_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    public static void A00(FileIntegrityLogger fileIntegrityLogger, FileState fileState, @Nullable App app, @Nullable String str, String str2, String str3, boolean z) {
        Event eventA1r = C04780kz.A0e(fileIntegrityLogger.mEventManager).A1r(EVENT_INTEGRITY_CHECK_FAILURE);
        eventA1r.A1A("app_id", app.id);
        eventA1r.A1A("package_name", app.packageName);
        eventA1r.A1A("file_name", str);
        eventA1r.A1A(EXTRA_FILE_STATE, fileState.name());
        eventA1r.A1B(EXTRA_IS_OBB, z);
        if (fileState == FileState.CHECKSUM_MISMATCH) {
            if (!TextUtils.isEmpty(str2)) {
                eventA1r.A1A("checksum", str2);
            }
            if (!TextUtils.isEmpty(str3)) {
                eventA1r.A1A(EXTRA_EXPECTED_CHECKSUM, str3);
            }
        }
        eventA1r.A4F();
    }

    public final void A01(InstallIntegrityResult installIntegrityResult, App app) {
        long jA06 = C04780kz.A06(this.mClock) - installIntegrityResult.startTime;
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_INTEGRITY_CHECK_SUMMARY);
        eventA1r.A1A("app_id", app.id);
        eventA1r.A1A("package_name", app.packageName);
        eventA1r.A19("version_code", app.versionCode);
        eventA1r.A19("duration_ms", jA06);
        eventA1r.A18(EXTRA_ASSETS_CHECKED, installIntegrityResult.assetFileIntegrityResults.size());
        eventA1r.A18(EXTRA_ASSETS_MISMATCHED_CHECKSUM, installIntegrityResult.assetsMismatchedChecksum);
        eventA1r.A18(EXTRA_ASSETS_MISSING, installIntegrityResult.assetsMissing);
        eventA1r.A18(EXTRA_REQUIRED_ASSETS_MISSING, installIntegrityResult.requiredAssetsMissing);
        eventA1r.A1B(EXTRA_OBB_EXIST, installIntegrityResult.hasObb);
        if (installIntegrityResult.hasObb) {
            eventA1r.A1A(EXTRA_OBB_STATE, installIntegrityResult.obbIntegrityResult.fileState.name());
        }
        eventA1r.A4F();
    }

    public final void A02(App app, @Nullable Exception exc, String str, boolean z) {
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_INTEGRITY_CHECK_SUMMARY);
        eventA1r.A1A("app_id", app.id);
        eventA1r.A1A("package_name", app.packageName);
        eventA1r.A19("version_code", app.versionCode);
        eventA1r.A1A("error_message", !TextUtils.isEmpty(exc.getMessage()) ? exc.getMessage() : exc.toString());
        if (!TextUtils.isEmpty(str)) {
            eventA1r.A1A("file_name", str);
            eventA1r.A1B(EXTRA_IS_OBB, z);
        }
        eventA1r.A4F();
    }

    @Inject
    public FileIntegrityLogger(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
