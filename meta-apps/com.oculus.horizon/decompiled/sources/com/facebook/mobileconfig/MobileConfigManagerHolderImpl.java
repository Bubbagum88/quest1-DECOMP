package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.C05650kE;
import kotlin.C08530qc;
import kotlin.C0Vi;
import kotlin.C1fA;
import kotlin.C1hF;
import kotlin.C1iB;
import kotlin.EnumC08851hb;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigManagerHolderImpl extends C1hF {
    public boolean mHasSessionId;

    @DoNotStrip
    public final HybridData mHybridData;
    public String mDataDirPath = "";

    @Nullable
    public volatile MobileConfigUpdateOverridesTableCallback mOverridesTableCallback = null;
    public final CountDownLatch SET_NETWORK_SERVICE_SIGNAL = C08530qc.A0s();

    private native boolean updateConfigsInternal(int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, @Nullable MobileConfigUpdateConfigsCallback mobileConfigUpdateConfigsCallback, @Nullable int[] iArr);

    private native boolean usePartialAndFullSyncFetch();

    public native void clearChangeListeners();

    public native void clearCurrentUserData();

    public native void clearEmergencyPushChannel();

    public native void clearOverrides();

    public native void deleteOldUserData(int i);

    public native void fetchNames(boolean z, @Nullable MobileConfigUpdateConfigsCallback mobileConfigUpdateConfigsCallback);

    public native String getConsistencyLoggingFlagsJSON();

    public native String getFamilyDeviceId();

    public native String getFrameworkStatus();

    public native long getLastErrorCode();

    public native long getLastNormalUpdateTimestamp();

    @Nullable
    public native MobileConfigMmapHandleHolder getLatestHandleHolder();

    public native long getLatestTotalParamsCount();

    public native MobileConfigOverridesTableHolder getOrCreateOverridesTableHolder();

    @Override // kotlin.C1hF
    public native String getParamsHashForPackage(String str);

    public native String getSchemaString();

    public native boolean isConsistencyLoggingNeeded(int i);

    public native boolean isFetchNeeded();

    public native boolean isNetworkServiceSet();

    @Override // kotlin.C1hF
    public native boolean isValid();

    public native void logConfigs(String str, int i, Map<String, String> map);

    @Override // kotlin.C1hF
    public native void logExposure(String str, String str2, String str3);

    public native void logStorageConsistency();

    @Override // kotlin.C1hF
    public native boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener);

    public native String saveCurrentParamsMapToDisk();

    public native boolean setEpHandler(MobileConfigEmergencyPushChangeListener mobileConfigEmergencyPushChangeListener);

    public native void setFamilyDeviceId(String str);

    public native boolean setSandboxURL(String str);

    public native boolean shouldRefetchFdidAndUpdateConfigs();

    @Override // kotlin.C1hF
    public native String syncFetchReason();

    @Override // kotlin.C1hF
    public boolean updateConfigs(final C1iB c1iB) {
        return updateConfigsInternal(c1iB.A01.getValue(), c1iB.A00, c1iB.A02, false, false, false, new MobileConfigUpdateConfigsCallback() { // from class: X.1iQ
            @Override // com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback
            public final void onNetworkComplete(boolean z) {
                this.A00.shouldRefetchFdidAndUpdateConfigs();
            }
        }, null);
    }

    public native boolean updateEmergencyPushConfigs();

    public native boolean updateEmergencyPushConfigsSynchronously(int i);

    static {
        C05650kE.A02("mobileconfig-jni");
    }

    public MobileConfigManagerHolderImpl(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // kotlin.C1hF
    public String getDataDirPath() {
        return this.mDataDirPath;
    }

    @Override // kotlin.C1hF
    @Nullable
    public C1fA getLatestHandle() {
        return getLatestHandleHolder();
    }

    @Override // kotlin.C1hF
    public C0Vi getOrCreateOverridesTable() {
        MobileConfigOverridesTableHolder orCreateOverridesTableHolder = getOrCreateOverridesTableHolder();
        if (this.mOverridesTableCallback != null) {
            orCreateOverridesTableHolder.setOverridesFileUpdatedCallback(this.mOverridesTableCallback);
        }
        return orCreateOverridesTableHolder;
    }

    @Override // kotlin.C1hF
    public boolean isConsistencyLoggingNeeded(EnumC08851hb enumC08851hb) {
        return isConsistencyLoggingNeeded(enumC08851hb.getValue());
    }

    @Override // kotlin.C1hF
    public void logConfigs(String str, EnumC08851hb enumC08851hb, Map<String, String> map) {
        logConfigs(str, enumC08851hb.getValue(), map);
    }
}
