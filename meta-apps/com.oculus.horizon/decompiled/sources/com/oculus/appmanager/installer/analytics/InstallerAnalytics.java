package com.oculus.appmanager.installer.analytics;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.logging.utils.EventManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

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
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final InfoUtils mInfoUtils;
    public final InterfaceC04230eN<PackageManagerUtils> mPackageManagerUtils = C08530qc.A0G(AnonymousClass123.A5n);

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

    @Inject
    public InstallerAnalytics(InterfaceC04240eO interfaceC04240eO) {
        this.mInfoUtils = (InfoUtils) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A5K);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
