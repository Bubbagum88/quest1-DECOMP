package com.oculus.appmanager.info;

import android.text.TextUtils;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.MoreObjects;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.database.ApkUpdateExtrasManager;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.debug.DebugMode;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.extras.ExtrasBuilder;
import com.oculus.ocms.eventhub.EventTelemetryHandler;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.C08540qd;

@Dependencies({"_UL__ULSEP_com_oculus_appmanager_info_ApkUpdateInfoDispatcher_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateExtrasManager_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_debug_DebugMode_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class ApkUpdateInfo {
    public static final long INVALID_FUTURE_ID = -1;
    public static final int INVALID_FUTURE_PID = -1;
    public static final long INVALID_UPDATE_ID = -1;
    public static final String TAG = "com.oculus.appmanager.info.ApkUpdateInfo";

    @Nullable
    public final String accessToken;
    public final long baseVersion;

    @Nullable
    public final String checksumHash;

    @Nullable
    public final String checksumHashAlg;
    public final ImmutableList<Long> dependencies;

    @Nullable
    public final String displayTitle;
    public final long downloadSize;

    @Nullable
    public final String downloadUrl;

    @Nullable
    public final String expectedSignature;

    @Nullable
    public final String externalSignatures;
    public final long id;
    public final String identifier;
    public final boolean isDeferredInstall;
    public final boolean isIncompleteRequiredUpdate;
    public final boolean isUpdate;
    public final ApkUpdateExtrasManager mApkUpdateExtrasManager;
    public final ApkUpdateInfoDispatcher mApkUpdateInfoDispatcher;
    public final DebugMode mDebugMode;
    public final AtomicBoolean mDeleted = C08540qd.A0y();
    public final IErrorReporter mErrorReporter;
    public ApkUpdateExtras mExtras;

    @Nullable
    public final Map<String, String> requestHeaders;
    public final RequestOrigin requestOrigin;

    @Nullable
    public final String requestingPackage;

    @Nullable
    public final String storeItemId;
    public final long targetVersion;
    public final ApkUpdateInfoContract.UpdateType updateType;

    public static class ApkUpdateExtras extends Extras {
        public ApkUpdateExtras(Extras extras) {
            super(extras.mData);
        }

        @Override // com.oculus.extras.Extras
        public final String toString() {
            MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(ApkUpdateExtras.class);
            stringHelper.add("data", this.mData);
            return stringHelper.toString();
        }
    }

    public static class ApkUpdateExtrasBuilder extends ExtrasBuilder {
    }

    public class UpdateExtrasEditor extends ApkUpdateExtrasBuilder {
        public final Set<String> mKeysToRemove;
        public final /* synthetic */ ApkUpdateInfo this$0;
    }

    public final synchronized ApkUpdateExtras A00() {
        return this.mExtras;
    }

    public final synchronized String toString() {
        MoreObjects.ToStringHelper stringHelper;
        ApkUpdateExtras apkUpdateExtrasA00 = A00();
        stringHelper = MoreObjects.toStringHelper(ApkUpdateInfo.class);
        stringHelper.add("id", this.id);
        stringHelper.add("identifier", this.identifier);
        stringHelper.add(InstallerAnalytics.Extras.UPDATE_TYPE, this.updateType.name());
        stringHelper.add("state_str", A01().name());
        stringHelper.add("dependencies", this.dependencies.isEmpty() ? EventTelemetryHandler.VALUE_NONE : TextUtils.join(",", this.dependencies));
        if (apkUpdateExtrasA00.mData.containsKey("download_id")) {
            stringHelper.add("download_id", apkUpdateExtrasA00.A00("download_id", 0L));
        }
        if (apkUpdateExtrasA00.mData.containsKey("failed_category")) {
            stringHelper.add("failed_category", apkUpdateExtrasA00.A01("failed_category", null));
        }
        if (apkUpdateExtrasA00.mData.containsKey(ApkUpdateInfoContract.EXTRA_FAILED_DESCR)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, apkUpdateExtrasA00.A01("failed_category", null));
        }
        if (apkUpdateExtrasA00.mData.containsKey("failed_state")) {
            int iAsInt = ApkUpdateInfoContract.UpdateState.NEW.asInt();
            if (apkUpdateExtrasA00.mData.containsKey("failed_state")) {
                try {
                    iAsInt = Integer.parseInt(apkUpdateExtrasA00.mData.get("failed_state"));
                } catch (NumberFormatException unused) {
                }
            }
            stringHelper.add("failed_state", ApkUpdateInfoContract.UpdateState.fromInt(iAsInt).name());
        }
        if (apkUpdateExtrasA00.mData.containsKey(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF, apkUpdateExtrasA00.A00(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF, -1L));
        }
        if (apkUpdateExtrasA00.mData.containsKey(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, apkUpdateExtrasA00.A00(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, -1L));
        }
        return stringHelper.toString();
    }

    public final ApkUpdateInfoContract.UpdateState A01() throws NumberFormatException {
        ApkUpdateExtras apkUpdateExtrasA00 = A00();
        int iAsInt = ApkUpdateInfoContract.UpdateState.NEW.asInt();
        if (apkUpdateExtrasA00.mData.containsKey("state")) {
            try {
                iAsInt = Integer.parseInt(apkUpdateExtrasA00.mData.get("state"));
            } catch (NumberFormatException unused) {
            }
        }
        return ApkUpdateInfoContract.UpdateState.fromInt(iAsInt);
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Lcom/oculus/appmanager/info/ApkUpdateInfoContract$UpdateType;JJZZZJLjava/lang/String;Lcom/oculus/appmanager/info/model/RequestOrigin;Lcom/google/common/collect/ImmutableList<Ljava/lang/Long;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/extras/Extras;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Lcom/oculus/appmanager/info/ApkUpdateInfoDispatcher;Lcom/oculus/appmanager/info/database/ApkUpdateExtrasManager;Lcom/oculus/debug/DebugMode;Lcom/oculus/errorreporting/interfaces/IErrorReporter;)V */
    @Inject
    public ApkUpdateInfo(@Assisted ImmutableList immutableList, @Assisted ApkUpdateInfoContract.UpdateType updateType, @Assisted ApkUpdateInfoDispatcher apkUpdateInfoDispatcher, @Assisted ApkUpdateExtrasManager apkUpdateExtrasManager, @Assisted RequestOrigin requestOrigin, @Assisted DebugMode debugMode, @Assisted IErrorReporter iErrorReporter, @Assisted Extras extras, @Assisted String str, @Assisted @Nullable String str2, @Assisted String str3, @Assisted String str4, @Assisted @Nullable String str5, @Assisted @Nullable String str6, @Assisted @Nullable String str7, @Assisted @Nullable String str8, @Assisted @Nullable String str9, @Assisted @Nullable String str10, @Assisted @Nullable Map map, @Assisted @Nullable long j, @Assisted long j2, @Assisted @Nullable long j3, long j4, boolean z, boolean z2, boolean z3) {
        this.id = j;
        this.identifier = str;
        this.updateType = updateType;
        this.baseVersion = j2;
        this.targetVersion = j3;
        this.isUpdate = z;
        this.isDeferredInstall = z2;
        this.isIncompleteRequiredUpdate = z3;
        this.downloadSize = j4;
        this.downloadUrl = str2;
        this.requestOrigin = requestOrigin;
        this.dependencies = immutableList;
        this.accessToken = str3;
        this.storeItemId = str4;
        this.checksumHash = str5;
        this.checksumHashAlg = str6;
        this.displayTitle = str7;
        this.requestingPackage = str8;
        this.expectedSignature = str9;
        this.externalSignatures = str10;
        this.requestHeaders = map;
        this.mApkUpdateInfoDispatcher = apkUpdateInfoDispatcher;
        this.mApkUpdateExtrasManager = apkUpdateExtrasManager;
        this.mDebugMode = debugMode;
        this.mErrorReporter = iErrorReporter;
        this.mExtras = new ApkUpdateExtras(extras);
    }
}
