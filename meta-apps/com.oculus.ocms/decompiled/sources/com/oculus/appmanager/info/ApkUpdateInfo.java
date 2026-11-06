package com.oculus.appmanager.info;

import android.text.TextUtils;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.MoreObjects;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.database.ApkUpdateExtrasManager;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.debug.DebugMode;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.extras.Extras;
import com.oculus.extras.ExtrasBuilder;
import com.oculus.http.core.ApiResponseConverter;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;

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
    public final AtomicBoolean mDeleted = new AtomicBoolean(false);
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
        public ApkUpdateExtras(ImmutableMap immutableMap) {
            super(immutableMap);
        }

        public ApkUpdateExtras(Extras extras) {
            super(extras.mData);
        }

        public final Set<String> A04() {
            return new HashSet(Arrays.asList(A02(ApkUpdateInfoContract.EXTRA_PERSISTENT_ASSET_NAMES, "").split(":::")));
        }

        @Override // com.oculus.extras.Extras
        public final String toString() {
            MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(ApkUpdateExtras.class);
            stringHelper.add(ApiResponseConverter.KEY_DATA, this.mData);
            return stringHelper.toString();
        }

        public ApkUpdateExtras(Map<String, String> map) {
            super(map);
        }
    }

    public static class ApkUpdateExtrasBuilder extends ExtrasBuilder {
        public final void A03() {
            if (!(this instanceof UpdateExtrasEditor)) {
                throw AnonymousClass000.A0H("Cannot save state.");
            }
            UpdateExtrasEditor updateExtrasEditor = (UpdateExtrasEditor) this;
            HashSet hashSetA11 = C04780kz.A11();
            HashMap mapA0e = AnonymousClass000.A0e();
            synchronized (ApkUpdateInfo.this) {
                hashSetA11.addAll(updateExtrasEditor.mData.keySet());
                hashSetA11.addAll(updateExtrasEditor.mKeysToRemove);
                HashMap map = new HashMap(ApkUpdateInfo.this.A00().mData);
                ApkUpdateInfo apkUpdateInfo = ApkUpdateInfo.this;
                ImmutableMap<String, String> immutableMap = apkUpdateInfo.mApkUpdateExtrasManager.A00(apkUpdateInfo.id).mData;
                Iterator it = hashSetA11.iterator();
                while (it.hasNext()) {
                    String strA0T = AnonymousClass000.A0T(it);
                    if (immutableMap.containsKey(strA0T)) {
                        mapA0e.put(strA0T, immutableMap.get(strA0T));
                    }
                }
                map.putAll(updateExtrasEditor.mData);
                Iterator<String> it2 = updateExtrasEditor.mKeysToRemove.iterator();
                while (it2.hasNext()) {
                    map.remove(AnonymousClass000.A0T(it2));
                }
                ApkUpdateInfo apkUpdateInfo2 = ApkUpdateInfo.this;
                ApkUpdateExtras apkUpdateExtras = new ApkUpdateExtras(map);
                synchronized (apkUpdateInfo2) {
                    apkUpdateInfo2.mExtras = apkUpdateExtras;
                }
                if (!ApkUpdateInfo.this.mDeleted.get()) {
                    ApkUpdateInfo apkUpdateInfo3 = ApkUpdateInfo.this;
                    long j = apkUpdateInfo3.id;
                    if (j != -1) {
                        apkUpdateInfo3.mApkUpdateExtrasManager.A01(apkUpdateInfo3.A00(), j);
                    }
                }
            }
            ApkUpdateInfo apkUpdateInfo4 = ApkUpdateInfo.this;
            ApkUpdateInfoDispatcher apkUpdateInfoDispatcher = apkUpdateInfo4.mApkUpdateInfoDispatcher;
            ApkUpdateExtras apkUpdateExtras2 = new ApkUpdateExtras(mapA0e);
            Iterator<ApkUpdateInfoListener> it3 = apkUpdateInfoDispatcher.A00().iterator();
            while (it3.hasNext()) {
                try {
                    it3.next().A4T(apkUpdateExtras2, apkUpdateInfo4, hashSetA11);
                } catch (Throwable th) {
                    apkUpdateInfoDispatcher.mErrorReporter.A6R(ApkUpdateInfoDispatcher.ERROR_CATEGORY, "exception in update listener", th);
                }
            }
        }

        public ApkUpdateExtrasBuilder A02(ApkUpdateInfoContract.UpdateState updateState, long j) {
            C04790l0.A1B(this, "state", updateState.asInt());
            A00(ApkUpdateInfoContract.EXTRA_STATE_TIMESTAMP, j);
            return this;
        }
    }

    public class UpdateExtrasEditor extends ApkUpdateExtrasBuilder {
        public final Set<String> mKeysToRemove = C04780kz.A11();

        public UpdateExtrasEditor() {
        }

        @Override // com.oculus.appmanager.info.ApkUpdateInfo.ApkUpdateExtrasBuilder
        public final ApkUpdateExtrasBuilder A02(ApkUpdateInfoContract.UpdateState updateState, long j) {
            if (C04780kz.A1X(ApkUpdateInfo.this)) {
                Locale locale = Locale.US;
                Object[] objArrA1S = C04790l0.A1S();
                objArrA1S[0] = updateState.name();
                ApkUpdateInfo apkUpdateInfo = ApkUpdateInfo.this;
                objArrA1S[1] = apkUpdateInfo;
                String str = String.format(locale, "Unable to set state to %s, state is already final: %s", objArrA1S);
                apkUpdateInfo.mErrorReporter.A6R(ErrorCategories.INSTALL_ILLEGAL_PUT_STATE, str, AnonymousClass000.A0G(str));
                if (ApkUpdateInfo.this.mDebugMode.A00()) {
                    throw AnonymousClass000.A0G(str);
                }
            }
            if (ApkUpdateInfo.this.A01() != updateState) {
                super.A02(updateState, j);
            }
            return this;
        }

        public final void A04(ApkUpdateInfoContract.UpdateState updateState, long j) {
            ApkUpdateInfo.this.A01();
            if (ApkUpdateInfo.this.A01() != updateState) {
                super.A02(updateState, j);
            }
        }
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
        ApkUpdateExtras apkUpdateExtrasA002 = A00();
        ApkUpdateInfoContract.UpdateState updateState = ApkUpdateInfoContract.UpdateState.NEW;
        stringHelper.add("state_str", ApkUpdateInfoContract.UpdateState.fromInt(apkUpdateExtrasA002.A00("state", updateState.asInt())).name());
        stringHelper.add("dependencies", this.dependencies.isEmpty() ? "none" : TextUtils.join(",", this.dependencies));
        if (C04780kz.A1Y(apkUpdateExtrasA00, "download_id")) {
            stringHelper.add("download_id", C04790l0.A05(apkUpdateExtrasA00, "download_id"));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "failed_category")) {
            stringHelper.add("failed_category", C04790l0.A0o(apkUpdateExtrasA00, "failed_category"));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_FAILED_DESCR)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_FAILED_DESCR, C04790l0.A0o(apkUpdateExtrasA00, "failed_category"));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, "failed_state")) {
            stringHelper.add("failed_state", ApkUpdateInfoContract.UpdateState.fromInt(apkUpdateExtrasA00.A00("failed_state", updateState.asInt())).name());
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_IS_RETRY_OF)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_IS_RETRY_OF, C04780kz.A08(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_IS_RETRY_OF));
        }
        if (C04780kz.A1Y(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID)) {
            stringHelper.add(ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID, C04780kz.A08(apkUpdateExtrasA00, ApkUpdateInfoContract.EXTRA_RETRIED_AS_ID));
        }
        return stringHelper.toString();
    }

    public final ApkUpdateInfoContract.UpdateState A01() {
        return ApkUpdateInfoContract.UpdateState.fromInt(A00().A00("state", ApkUpdateInfoContract.UpdateState.NEW.asInt()));
    }

    @Nullable
    public final String A02() {
        return C04790l0.A0o(A00(), "package_name");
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
