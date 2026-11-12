package com.facebook.mobileconfig;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.C01820Pg;
import kotlin.C0AB;
import kotlin.C0PP;
import kotlin.C0PZ;
import kotlin.C0UX;
import kotlin.InterfaceC01810Pe;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigManagerHolderImpl extends C0UX {
    public boolean mHasSessionId;

    @DoNotStrip
    public final HybridData mHybridData;
    public String mDataDirPath = "";

    @Nullable
    public volatile MobileConfigUpdateOverridesTableCallback mOverridesTableCallback = null;
    public final CountDownLatch SET_NETWORK_SERVICE_SIGNAL = new CountDownLatch(1);

    private native boolean updateConfigsInternal(int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, @Nullable MobileConfigUpdateConfigsCallback mobileConfigUpdateConfigsCallback, @Nullable int[] iArr);

    private native boolean usePartialAndFullSyncFetch();

    public native void clearChangeListeners();

    public native void clearCurrentUserData();

    public native void clearEmergencyPushChannel();

    public native void clearOverrides();

    @Override // kotlin.C0PN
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

    public native String getParamsHashForPackage(String str);

    public native String getSchemaString();

    public native boolean isConsistencyLoggingNeeded(int i);

    @Override // kotlin.C0PN
    public native boolean isFetchNeeded();

    public native boolean isNetworkServiceSet();

    @Override // kotlin.C0PN
    public native boolean isValid();

    public native void logConfigs(String str, int i, Map<String, String> map);

    @Override // kotlin.C0PN
    public native void logExposure(String str, String str2, String str3);

    public native void logStorageConsistency();

    public native boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener);

    public native String saveCurrentParamsMapToDisk();

    public native boolean setEpHandler(MobileConfigEmergencyPushChangeListener mobileConfigEmergencyPushChangeListener);

    public native void setFamilyDeviceId(String str);

    public native boolean setSandboxURL(String str);

    public native boolean shouldRefetchFdidAndUpdateConfigs();

    @Override // kotlin.C0PN
    public native String syncFetchReason();

    @Override // kotlin.C0PN
    public boolean updateConfigs(final C01820Pg c01820Pg) {
        return updateConfigsInternal(c01820Pg.A01.getValue(), c01820Pg.A00, false, false, c01820Pg.A03, c01820Pg.A02, new MobileConfigUpdateConfigsCallback() { // from class: X.0UW
            @Override // com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback
            public final void onNetworkComplete(boolean z) {
                this.A00.shouldRefetchFdidAndUpdateConfigs();
            }
        }, null);
    }

    public native boolean updateEmergencyPushConfigs();

    public native boolean updateEmergencyPushConfigsSynchronously(int i);

    static {
        C0AB.A01("mobileconfig-jni");
    }

    @Override // kotlin.C0PN
    public boolean tryUpdateConfigsSynchronously(int i) {
        C01820Pg c01820Pg = new C01820Pg();
        c01820Pg.A00 = i;
        c01820Pg.A01 = usePartialAndFullSyncFetch() ? C0PZ.SYNC_PART_AND_FULL : C0PZ.SYNC_FULL;
        c01820Pg.A03 = true;
        c01820Pg.A02 = true;
        return updateConfigs(c01820Pg);
    }

    public MobileConfigManagerHolderImpl(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    @Override // kotlin.C0PN
    public String getDataDirPath() {
        return this.mDataDirPath;
    }

    @Override // kotlin.C0PN
    @Nullable
    public C0PP getLatestHandle() {
        return getLatestHandleHolder();
    }

    @Override // kotlin.C0PN
    public InterfaceC01810Pe getOrCreateOverridesTable() {
        MobileConfigOverridesTableHolder orCreateOverridesTableHolder = getOrCreateOverridesTableHolder();
        if (this.mOverridesTableCallback != null) {
            orCreateOverridesTableHolder.setOverridesFileUpdatedCallback(this.mOverridesTableCallback);
        }
        return orCreateOverridesTableHolder;
    }
}
