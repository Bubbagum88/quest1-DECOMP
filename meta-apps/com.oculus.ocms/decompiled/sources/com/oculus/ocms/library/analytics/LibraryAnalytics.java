package com.oculus.ocms.library.analytics;

import android.content.pm.PackageInfo;
import android.content.pm.Signature;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.common.CryptoMethods;
import com.oculus.appmanager.model.UpdateConfig;
import com.oculus.appmanager.model.UrlFetchResult;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.library.model.AppStatus;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import java.security.NoSuchAlgorithmException;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1Vj;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class LibraryAnalytics {
    public static final String EVENT_APP_STATE_CHANGE = "oculus_app_installer_app_state_change";
    public static final String EVENT_ASSET_INSTALL_REQUEST = "oculus_app_installer_asset_install_request";
    public static final String EVENT_ASSET_UNINSTALL_REQUEST = "oculus_app_installer_asset_uninstall_request";
    public static final String EVENT_ASSET_UNINSTALL_RESULT = "oculus_app_installer_asset_uninstall_result";
    public static final String EVENT_INSTALL_REQUEST = "oculus_app_installer_install_request";
    public static final String EVENT_OPERATION_SUCCESS = "oculus_app_installer_operation_success";
    public static final String EVENT_PRECONDITIONS_FAILURE = "oculus_app_installer_preconditions_failure";
    public static final String EVENT_UNINSTALL_REQUEST = "oculus_app_installer_uninstall_request";
    public static final String EXTRA_APK_DOWNLOAD_URL = "apk_download_url";
    public static final String EXTRA_APK_SIGNATURE = "apk_signature";
    public static final String EXTRA_ASSET_ID = "asset_id";
    public static final String EXTRA_ASSET_NAME = "asset_name";
    public static final String EXTRA_BASE_VERSION = "base_version";
    public static final String EXTRA_ERROR = "error";
    public static final String EXTRA_FAILED_DESCRIPTION = "failed_description";
    public static final String EXTRA_INSTALLED_SIGNATURE = "installed_signature";
    public static final String EXTRA_INSTALL_IDENTIFIER = "install_identifier";
    public static final String EXTRA_IS_DEFERRED_INSTALL = "is_deferred_install";
    public static final String EXTRA_IS_FORCED = "is_forced";
    public static final String EXTRA_IS_UPDATE = "is_update";
    public static final String EXTRA_NUM_ASSETS = "num_assets";
    public static final String EXTRA_OBB_PRESENT = "is_obb_present";
    public static final String EXTRA_OLD_STATUS = "old_status";
    public static final String EXTRA_OPERATION = "operation";
    public static final String EXTRA_PACKAGE_NAME = "package_name";
    public static final String EXTRA_REQUESTING_PACKAGE = "requesting_package";
    public static final String EXTRA_REQUEST_ORIGIN = "request_origin";
    public static final String EXTRA_RESULT = "result";
    public static final String EXTRA_STACK_TRACE = "stack_trace";
    public static final String EXTRA_STATUS = "status";
    public static final String EXTRA_TARGET_VERSION = "target_version";
    public static final String EXTRA_USING_INSTALLER2 = "using_installer2";
    public static final String EXTRA_UUID = "uuid";
    public static final String FAILURE = "failure";
    public static final long INVALID_VALUE = -1;
    public static final String NONE_VALUE = "none";
    public static final String SUCCESS = "success";
    public static final String TAG = "LibraryAnalytics";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    public final void A03(RequestOrigin requestOrigin, String str, @Nullable String str2, @Nullable String str3, String str4, String str5, long j, @Nullable boolean z) {
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_ASSET_UNINSTALL_RESULT);
        A00(requestOrigin, eventA1r, str, str2, null, str4);
        if (str3 == null) {
            str3 = "none";
        }
        eventA1r.A1A("asset_name", str3);
        eventA1r.A19("asset_id", j);
        eventA1r.A1A("result", z ? "success" : "failure");
        eventA1r.A1A("failed_description", TextUtils.isEmpty(str5) ? "none" : str5);
        eventA1r.A1F();
        eventA1r.A4F();
    }

    public final void A04(AppStatus appStatus, AppStatus appStatus2, String str, @Nullable String str2) {
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_APP_STATE_CHANGE);
        eventA1r.A1A("old_status", appStatus.name());
        eventA1r.A1A("status", appStatus2.name());
        eventA1r.A1A("package_name", str);
        if (str2 == null) {
            str2 = "none";
        }
        eventA1r.A1A("uuid", str2);
        eventA1r.A4F();
    }

    @Inject
    public LibraryAnalytics(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static void A00(RequestOrigin requestOrigin, Event event, String str, @Nullable String str2, @Nullable String str3, String str4) {
        if (TextUtils.isEmpty(str)) {
            str = "none";
        }
        event.A1A("package_name", str);
        if (requestOrigin == null) {
            requestOrigin = RequestOrigin.UNKNOWN;
        }
        event.A1A("request_origin", requestOrigin.name());
        if (TextUtils.isEmpty(str2)) {
            str2 = "none";
        }
        event.A1A("requesting_package", str2);
        if (TextUtils.isEmpty(str3)) {
            str3 = "none";
        }
        event.A1A(EXTRA_OPERATION, str3);
        String str5 = str4;
        if (TextUtils.isEmpty(str4)) {
            str5 = "none";
        }
        event.A1A("uuid", str5);
        if (TextUtils.isEmpty(str4)) {
            str4 = "none";
        }
        event.A1A("install_identifier", str4);
    }

    public static void A01(Event event, LibraryAnalytics libraryAnalytics, String str) throws NoSuchAlgorithmException {
        PackageInfo packageInfoA03;
        boolean zA04;
        if (TextUtils.isEmpty(str)) {
            return;
        }
        CryptoMethods cryptoMethods = (CryptoMethods) C01750Nw.A01(null, libraryAnalytics._UL_mInjectionContext, C0xV.A4L);
        PackageManagerUtils packageManagerUtils = (PackageManagerUtils) C01750Nw.A01(null, libraryAnalytics._UL_mInjectionContext, C0xV.A3O);
        try {
            packageInfoA03 = packageManagerUtils.A03(str);
        } catch (RuntimeException e) {
            C0LP.A0V(TAG, "Exception thrown while fetching information for package: %s", AnonymousClass000.A1P(str, e, 2));
            packageInfoA03 = null;
        }
        long jA01 = -1;
        String strA01 = "none";
        if (packageInfoA03 != null) {
            zA04 = packageManagerUtils.A04(str);
            jA01 = packageManagerUtils.A01(str, -1L);
            Signature[] signatureArr = packageInfoA03.signatures;
            if (signatureArr != null && signatureArr.length == 1) {
                strA01 = cryptoMethods.A01(signatureArr[0].toByteArray());
            }
        } else {
            zA04 = false;
        }
        event.A1B("is_update", zA04);
        event.A19("base_version", jA01);
        event.A1A(EXTRA_INSTALLED_SIGNATURE, strA01);
    }

    public final void A02(RequestOrigin requestOrigin, UrlFetchResult urlFetchResult, @Nullable String str, String str2, String str3, @Nullable String str4, String str5, @Nullable String str6, @Nullable Throwable th) throws NoSuchAlgorithmException {
        String str7;
        String str8 = str6;
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(EVENT_PRECONDITIONS_FAILURE);
        if (urlFetchResult != null) {
            UpdateConfig updateConfig = urlFetchResult.apkConfig;
            List<UpdateConfig> list = urlFetchResult.assetConfigs;
            int size = list == null ? 0 : list.size();
            String str9 = "none";
            if (updateConfig == null) {
                str7 = "none";
            } else {
                str7 = updateConfig.downloadUrl;
            }
            eventA1r.A1A(EXTRA_APK_DOWNLOAD_URL, str7);
            eventA1r.A1B(EXTRA_OBB_PRESENT, urlFetchResult.obbConfig != null);
            eventA1r.A18(EXTRA_NUM_ASSETS, size);
            if (updateConfig != null) {
                str9 = updateConfig.signature;
            }
            eventA1r.A1A(EXTRA_APK_SIGNATURE, str9);
            eventA1r.A1B(EXTRA_IS_DEFERRED_INSTALL, urlFetchResult.isDeferredInstall);
            eventA1r.A19("target_version", urlFetchResult.versionCode);
        }
        A00(requestOrigin, eventA1r, str, str2, str3, str4);
        A01(eventA1r, this, str);
        eventA1r.A1A("error", str5);
        if (TextUtils.isEmpty(str8)) {
            str8 = "none";
        }
        eventA1r.A1A("failed_description", str8);
        eventA1r.A1A("stack_trace", th != null ? C1Vj.A00(th) : "none");
        eventA1r.A1F();
        eventA1r.A4F();
    }
}
