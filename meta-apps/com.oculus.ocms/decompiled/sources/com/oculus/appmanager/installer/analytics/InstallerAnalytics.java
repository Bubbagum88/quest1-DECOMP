package com.oculus.appmanager.installer.analytics;

import android.app.Application;
import android.content.Context;
import android.text.TextUtils;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Preconditions;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class InstallerAnalytics {
    public static final String EVENT_BOOT_CLEAN_LINGERING_FILES = "moonlight_boot_clean_lingering_files";
    public static final String EVENT_CANCEL_FAILED = "oculus_app_installer_cancel_failed";
    public static final String EVENT_CANCEL_REQUEST = "oculus_app_installer_cancel_request";
    public static final String EVENT_CONSISTENCY_CHECK_STARTED = "moonlight_consistency_check_started";
    public static final String EVENT_DOWNLOAD_CANCELLED = "moonlight_download_cancelled";
    public static final String EVENT_DOWNLOAD_FAILED = "moonlight_download_failed";
    public static final String EVENT_DOWNLOAD_QUEUED = "moonlight_download_queued";
    public static final String EVENT_DOWNLOAD_SCHEDULED = "moonlight_download_scheduled";
    public static final String EVENT_DOWNLOAD_SUCCEEDED = "moonlight_download_succeeded";
    public static final String EVENT_FINAL_UPDATE_STATE = "moonlight_final_update_state";
    public static final String EVENT_INSTALLER_DELETE_FAILED = "moonlight_installer_delete_failed";
    public static final String EVENT_INSTALL_ASSET_REQUESTED = "moonlight_install_asset_request";
    public static final String EVENT_INSTALL_ASSET_STARTED = "moonlight_install_asset_started";
    public static final String EVENT_INSTALL_ASSET_SUCCEEDED = "moonlight_install_asset_succeeded";
    public static final String EVENT_INSTALL_CANCELLED = "moonlight_install_cancelled";
    public static final String EVENT_INSTALL_FAILED = "moonlight_install_failed";
    public static final String EVENT_INSTALL_INCOMPLETE = "moonlight_install_incomplete";
    public static final String EVENT_INSTALL_INPLACE_APK_SUCCEEDED = "moonlight_install_inplace_apk_succeeded";
    public static final String EVENT_INSTALL_RECOVERY_FAILURE = "moonlight_recovery_failure";
    public static final String EVENT_INSTALL_REQUESTED = "moonlight_install_request";
    public static final String EVENT_INSTALL_RETRIED = "moonlight_install_retried";
    public static final String EVENT_INSTALL_STARTED = "moonlight_install_started";
    public static final String EVENT_INSTALL_SUCCEEDED = "moonlight_install_succeeded";
    public static final String EVENT_SIGNATURE_VERIFICATION_FAILED = "moonlight_signature_verification_failed";
    public static final String EVENT_UNINSTALL_FAILED = "moonlight_uninstall_failed";
    public static final String EVENT_UNINSTALL_STARTED = "moonlight_uninstall_started";
    public static final String EVENT_UNINSTALL_SUCCEEDED = "moonlight_uninstall_succeeded";
    public static final String EVENT_VERIFICATION_FAILED = "moonlight_verification_failed";
    public static final String EVENT_VERIFICATION_SUCCEEDED = "moonlight_verification_succeeded";
    public static final String TAG = "InstallerAnalytics";
    public static volatile InstallerAnalytics _UL__ULSEP_com_oculus_appmanager_installer_analytics_InstallerAnalytics_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InfoUtils mInfoUtils;
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);

    public static abstract class Extras {
        public static final String APK_PAYLOAD_SIZE = "apk_payload_size";
        public static final String APK_SIZE = "apk_size";
        public static final String APP_FROM_VERSION_CODE = "app_from_version_code";
        public static final String ASSETS_DEFERRED = "assets_deferred";
        public static final String ASSETS_NAMES = "assets_names";
        public static final String ASSETS_PRESENT = "assets_present";
        public static final String ASSETS_REQUIRED = "assets_required";
        public static final String ASSETS_SIZE = "assets_size";
        public static final String BASE_VERSION = "base_version";
        public static final String DEPENDENCIES = "dependencies_count";
        public static final String DOWNLOAD_DURTATION_MS = "download_duration_ms";
        public static final String DOWNLOAD_ID = "download_id";
        public static final String DOWNLOAD_PENDING_DURATION_SECONDS = "download_pending_duration_s";
        public static final String DOWNLOAD_REASON = "download_reason";
        public static final String DOWNLOAD_RUNNING_DURATION_SECONDS = "download_running_duration_s";
        public static final String DOWNLOAD_SCHEDULE_TIME_MS = "download_schedule_time_ms";
        public static final String DOWNLOAD_START_TIME_MS = "download_start_time_ms";
        public static final String DOWNLOAD_STATUS = "download_status";
        public static final String DOWNLOAD_URI = "download_uri";
        public static final String DURATION_MS = "duration_ms";
        public static final String ERROR_CODE = "error_code";
        public static final String EXPECTED_SIGNATURE = "expected_signature";
        public static final String FAILED_CATEGORY = "failed_category";
        public static final String FAILED_DESCRIPTION = "failed_description";
        public static final String FAILED_STATE = "failed_state";
        public static final String FAILURE_CODE = "failure_code";
        public static final String FILES_LIST = "file_list";
        public static final String FILE_PATH = "file_path";
        public static final String FOUND_SIGNATURE = "found_signature";
        public static final String HAS_PARENT = "has_parent_update";
        public static final String IDENTIFIER = "install_identifier";
        public static final String INSTALL_RECOVERY_EXCEPTION = "recovery_exception";
        public static final String INSTALL_TYPE = "install_type";
        public static final String IS_INCOMPLETE_REQUIRED_UPDATE = "is_incomplete_required_update";
        public static final String IS_RETRY = "is_retry";
        public static final String IS_TRANSITIVE_FAILURE = "is_transitive_failure";
        public static final String IS_UPDATE = "is_update";
        public static final String IS_UPDATE_DEFERRED = "is_update_deferred";
        public static final String ITEM_ID = "item_id";
        public static final String OBB_PRESENT = "obb_present";
        public static final String OBB_SIZE = "obb_size";
        public static final String PACKAGE_NAME = "package_name";
        public static final String PATCHING_DURATION_MS = "patching_duration_ms";
        public static final String PATH = "path";
        public static final String REQUESTING_PKG = "requesting_package";
        public static final String REQUEST_ORIGIN = "request_origin";
        public static final String STACK_TRACE = "stack_trace";
        public static final String TARGET_VERSION = "target_version";
        public static final String TOTAL_DOWNLOAD_SIZE = "total_download_size_bytes";
        public static final String TOTAL_PAYLOAD_SIZE = "total_payload_size_bytes";
        public static final String UPDATE_STATE = "state";
        public static final String UPDATE_STATE_TIMESTAMP = "state_timestamp";
        public static final String UPDATE_TYPE = "update_type";
        public static final String UUID = "uuid";
        public static final String VERIFICATION_DURATION_MS = "verification_duration_ms";
    }

    public enum InstallType {
        FULL,
        PATCH,
        MIXED
    }

    public final void A03(InfoUtils.UpdateInfoCollection updateInfoCollection) {
        Preconditions.checkArgument(AnonymousClass000.A1I(updateInfoCollection.apk));
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_INSTALL_STARTED);
        A01(updateInfoCollection, this, eventA1r);
        A00(updateInfoCollection.apk, this, eventA1r);
        eventA1r.A1F();
        eventA1r.A4F();
    }

    @Inject
    public InstallerAnalytics(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = (InfoUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2e);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static final void A00(ApkUpdateInfo apkUpdateInfo, InstallerAnalytics installerAnalytics, Event event) {
        ApkUpdateInfo.ApkUpdateExtras apkUpdateExtrasA00 = apkUpdateInfo.A00();
        String strA02 = apkUpdateInfo.A02();
        event.A1A("uuid", installerAnalytics.mInfoUtils.A0A(apkUpdateInfo).A00().A02("uuid", null));
        event.A19("base_version", apkUpdateInfo.baseVersion);
        event.A19("target_version", apkUpdateInfo.targetVersion);
        event.A1B("is_update", apkUpdateInfo.isUpdate);
        event.A1B(Extras.IS_INCOMPLETE_REQUIRED_UPDATE, apkUpdateInfo.isIncompleteRequiredUpdate);
        event.A1B(Extras.IS_UPDATE_DEFERRED, apkUpdateInfo.isDeferredInstall);
        String str = apkUpdateInfo.storeItemId;
        if (str == null) {
            str = OculusUserAgent.nullString;
        }
        event.A1A(Extras.ITEM_ID, str);
        if (strA02 == null) {
            strA02 = OculusUserAgent.nullString;
        }
        event.A1A("package_name", strA02);
        event.A1A("install_identifier", apkUpdateInfo.identifier);
        event.A1A(Extras.UPDATE_TYPE, apkUpdateInfo.updateType.name());
        String str2 = apkUpdateInfo.requestingPackage;
        if (str2 == null) {
            str2 = OculusUserAgent.nullString;
        }
        event.A1A("requesting_package", str2);
        event.A1A("request_origin", apkUpdateInfo.requestOrigin.name());
        event.A18(Extras.DEPENDENCIES, installerAnalytics.mInfoUtils.A0E(apkUpdateInfo).size());
        event.A1A("state", apkUpdateInfo.A01().name());
        event.A19(Extras.UPDATE_STATE_TIMESTAMP, apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP, -1L));
        event.A1B(Extras.HAS_PARENT, AnonymousClass000.A1A((apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY, -1L) > (-1L) ? 1 : (apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_DEPENDENT_START_BY, -1L) == (-1L) ? 0 : -1))));
        event.A1B(Extras.IS_RETRY, apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF, -1L) != -1);
        if (C04780kz.A1Y(apkUpdateExtrasA00, "failed_state")) {
            event.A1A("failed_state", ApkUpdateInfoContract.UpdateState.fromInt(apkUpdateExtrasA00.A00("failed_state", ApkUpdateInfoContract.UpdateState.NEW.asInt())).name());
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "failed_category")) {
            event.A1A("failed_category", apkUpdateExtrasA00.A02("failed_category", null));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_FAILED_DESCR)) {
            event.A1A("failed_description", apkUpdateExtrasA00.A02(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, null));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_TRANSITIVE_FAILURE)) {
            event.A1B(Extras.IS_TRANSITIVE_FAILURE, apkUpdateExtrasA00.A03(ApkUpdateInfoContract.EXTRA_TRANSITIVE_FAILURE));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "stack_trace")) {
            event.A1A("stack_trace", apkUpdateExtrasA00.A02("stack_trace", null));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "failure_code")) {
            event.A18("failure_code", apkUpdateExtrasA00.A00("failure_code", -1));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "error_code")) {
            event.A18("error_code", apkUpdateExtrasA00.A00("error_code", 0));
        }
    }

    public static void A01(InfoUtils.UpdateInfoCollection updateInfoCollection, InstallerAnalytics installerAnalytics, Event event) {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator<ApkUpdateInfo> it = updateInfoCollection.assets.iterator();
        long j = 0;
        int i = 0;
        int i2 = 0;
        while (it.hasNext()) {
            ApkUpdateInfo apkUpdateInfoA0T = C04780kz.A0T(it);
            arrayListA0c.add(C04780kz.A0s(apkUpdateInfoA0T));
            j += apkUpdateInfoA0T.downloadSize;
            if (apkUpdateInfoA0T.A00().A03(ApkUpdateInfoContract.EXTRA_IS_REQUIRED_ASSET)) {
                i++;
            }
            if (apkUpdateInfoA0T.updateType.isDeferred()) {
                i2++;
            }
        }
        A00(updateInfoCollection.apk, installerAnalytics, event);
        event.A1A("uuid", C04790l0.A0o(updateInfoCollection.apk.A00(), "uuid"));
        event.A1B(Extras.OBB_PRESENT, updateInfoCollection.obb != null);
        event.A18(Extras.ASSETS_PRESENT, updateInfoCollection.assets.size());
        event.A19(Extras.APK_SIZE, updateInfoCollection.apk.downloadSize);
        ApkUpdateInfo apkUpdateInfo = updateInfoCollection.obb;
        event.A19(Extras.OBB_SIZE, apkUpdateInfo != null ? apkUpdateInfo.downloadSize : 0L);
        event.A19(Extras.ASSETS_SIZE, j);
        event.A18(Extras.ASSETS_REQUIRED, i);
        event.A1A(Extras.ASSETS_NAMES, TextUtils.join(",", arrayListA0c));
        event.A18(Extras.ASSETS_DEFERRED, i2);
    }

    public final void A02(ApkUpdateInfo apkUpdateInfo) {
        ApkUpdateInfo.ApkUpdateExtras apkUpdateExtrasA00 = apkUpdateInfo.A00();
        Event eventA0b = C04780kz.A0b(apkUpdateInfo, this, C04780kz.A0e(this.mEventManager), EVENT_FINAL_UPDATE_STATE);
        eventA0b.A18("download_reason", apkUpdateExtrasA00.A00("download_reason", 0));
        eventA0b.A18("download_status", apkUpdateExtrasA00.A00("download_status", 0));
        eventA0b.A19(Extras.DOWNLOAD_PENDING_DURATION_SECONDS, apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_DOWNLOAD_PENDING_DURATION_SECONDS, -1L));
        eventA0b.A19(Extras.DOWNLOAD_RUNNING_DURATION_SECONDS, apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_DOWNLOAD_RUNNING_DURATION_SECONDS, -1L));
        eventA0b.A19("duration_ms", apkUpdateExtrasA00.A01(ApkUpdateInfoContract.EXTRA_INSTALLATION_DURATION_MS, -1L));
        eventA0b.A4F();
    }
}
