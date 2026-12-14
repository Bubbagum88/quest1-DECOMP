package com.facebook.mobileconfig;

import X.AbstractC11870wO;
import X.C0Pj;
import X.C0Q5;
import X.C0xG;
import X.C12220xe;
import X.EnumC12210xd;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.jni.HybridData;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback;
import java.util.Map;
import java.util.concurrent.CountDownLatch;

/* loaded from: classes2.dex */
public class MobileConfigManagerHolderImpl extends C0xG {
    public boolean mHasSessionId;
    public final HybridData mHybridData;
    public String mDataDirPath = OacrConstants.AUTO_SPEECH_DOMAIN;
    public volatile MobileConfigUpdateOverridesTableCallback mOverridesTableCallback = null;
    public final CountDownLatch SET_NETWORK_SERVICE_SIGNAL = new CountDownLatch(1);

    private native boolean updateConfigsInternal(int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, MobileConfigUpdateConfigsCallback mobileConfigUpdateConfigsCallback, int[] iArr);

    private native boolean usePartialAndFullSyncFetch();

    public native void clearChangeListeners();

    public native void clearCurrentUserData();

    public native void clearEmergencyPushChannel();

    public native void clearOverrides();

    public native void deleteOldUserData(int i);

    public native void fetchNames(boolean z, MobileConfigUpdateConfigsCallback mobileConfigUpdateConfigsCallback);

    public native String getConsistencyLoggingFlagsJSON();

    public native String getFamilyDeviceId();

    public native String getFrameworkStatus();

    public native long getLastErrorCode();

    public native long getLastNormalUpdateTimestamp();

    public native MobileConfigMmapHandleHolder getLatestHandleHolder();

    public native long getLatestTotalParamsCount();

    public native MobileConfigOverridesTableHolder getOrCreateOverridesTableHolder();

    public native String getParamsHashForPackage(String str);

    public native String getSchemaString();

    public native boolean isConsistencyLoggingNeeded(int i);

    @Override // X.C0xG
    public native boolean isFetchNeeded();

    public native boolean isNetworkServiceSet();

    @Override // X.C0xG
    public native boolean isValid();

    public native void logConfigs(String str, int i, Map map);

    @Override // X.C0xG
    public native void logExposure(String str, String str2, String str3);

    public native void logStorageConsistency();

    public native boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener);

    public native String saveCurrentParamsMapToDisk();

    public native boolean setEpHandler(MobileConfigEmergencyPushChangeListener mobileConfigEmergencyPushChangeListener);

    public native void setFamilyDeviceId(String str);

    public native boolean setSandboxURL(String str);

    public native boolean shouldRefetchFdidAndUpdateConfigs();

    @Override // X.C0xG
    public native String syncFetchReason();

    @Override // X.C0xG
    public boolean updateConfigs(final C12220xe c12220xe) {
        return updateConfigsInternal(c12220xe.A01.getValue(), c12220xe.A00, false, c12220xe.A03, c12220xe.A04, c12220xe.A02, new MobileConfigUpdateConfigsCallback() { // from class: X.0xj
            @Override // com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback
            public final void onNetworkComplete(boolean z) {
                MobileConfigManagerHolderImpl.this.shouldRefetchFdidAndUpdateConfigs();
            }
        }, null);
    }

    public native boolean updateEmergencyPushConfigs();

    public native boolean updateEmergencyPushConfigsSynchronously(int i);

    static {
        C0Q5.A02("mobileconfig-jni");
    }

    @Override // X.C0xG
    public boolean tryUpdateConfigsSynchronously(int i) {
        C12220xe c12220xe = new C12220xe();
        c12220xe.A00 = i;
        c12220xe.A01 = usePartialAndFullSyncFetch() ? EnumC12210xd.SYNC_PART_AND_FULL : EnumC12210xd.SYNC_FULL;
        c12220xe.A04 = true;
        c12220xe.A02 = true;
        return updateConfigs(c12220xe);
    }

    public MobileConfigManagerHolderImpl(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // X.C0xG
    public String getDataDirPath() {
        return this.mDataDirPath;
    }

    @Override // X.C0xG
    public AbstractC11870wO getLatestHandle() {
        return getLatestHandleHolder();
    }

    @Override // X.C0xG
    public C0Pj getOrCreateOverridesTable() {
        MobileConfigOverridesTableHolder orCreateOverridesTableHolder = getOrCreateOverridesTableHolder();
        if (this.mOverridesTableCallback != null) {
            orCreateOverridesTableHolder.setOverridesFileUpdatedCallback(this.mOverridesTableCallback);
        }
        return orCreateOverridesTableHolder;
    }
}
