package com.facebook.mobileconfig;

import android.content.res.AssetManager;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.mobileconfig.factory.MobileConfigUpdateConfigsCallback;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Map;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;
import kotlin.AnonymousClass178;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigManagerHolderImpl {
    public final CountDownLatch SET_NETWORK_SERVICE_SIGNAL;
    public String mDataDirPath;

    @DoNotStrip
    public final HybridData mHybridData;

    @Nullable
    public volatile MobileConfigUpdateOverridesTableCallback mOverridesTableCallback;

    public static native String getParamMapContentFromAsset(AssetManager assetManager);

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

    public native String getParamsHashForPackage(String str);

    public native String getSchemaString();

    public native boolean isConsistencyLoggingNeeded(int i);

    public native boolean isFetchNeeded();

    public native boolean isNetworkServiceSet();

    public native boolean isValid();

    public native void logConfigs(String str, int i, Map<String, String> map);

    public native void logExposure(String str, String str2, String str3);

    public native void logStorageConsistency();

    public native boolean registerConfigChangeListener(MobileConfigCxxChangeListener mobileConfigCxxChangeListener);

    public native String saveCurrentParamsMapToDisk();

    public native boolean setEpHandler(MobileConfigEmergencyPushChangeListener mobileConfigEmergencyPushChangeListener);

    public native void setFamilyDeviceId(String str);

    public native boolean setSandboxURL(String str);

    public native boolean shouldRefetchFdidAndUpdateConfigs();

    public native String syncFetchReason();

    public native boolean updateEmergencyPushConfigs();

    public native boolean updateEmergencyPushConfigsSynchronously(int i);

    static {
        AnonymousClass178.A02("mobileconfig-jni");
    }

    public MobileConfigManagerHolderImpl(HybridData hybridData) {
        this.mDataDirPath = "";
        this.mOverridesTableCallback = null;
        this.SET_NETWORK_SERVICE_SIGNAL = new CountDownLatch(1);
        this.mHybridData = hybridData;
    }

    public MobileConfigManagerHolderImpl() {
    }
}
