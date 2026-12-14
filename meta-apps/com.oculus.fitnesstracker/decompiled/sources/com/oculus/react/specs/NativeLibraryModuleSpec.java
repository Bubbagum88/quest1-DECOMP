package com.oculus.react.specs;

import X.AbstractC01330Di;
import X.C0QP;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* loaded from: classes2.dex */
public abstract class NativeLibraryModuleSpec extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void cancelDownload(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean checkIfAssetExistsInApk(String str, String str2);

    @ReactMethod
    public abstract void downloadAndInstallAsync(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void fetchLibraryAsync(Promise promise);

    @ReactMethod
    public abstract void fetchLibraryItemAsync(String str, Promise promise);

    @ReactMethod
    public abstract void getInitialLibrary(Promise promise);

    @ReactMethod
    public abstract void getInstalledAppPermissions(String str, Promise promise);

    @ReactMethod
    public abstract void getPermissionInfoAsync(String str, Promise promise);

    @ReactMethod
    public abstract void isInstalledAsync(String str, Promise promise);

    @ReactMethod
    public abstract void networkRefreshAsync(Promise promise);

    @ReactMethod
    public abstract void networkRefreshAsyncAR(Promise promise);

    @ReactMethod
    public abstract void reinstall(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void uninstall(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void updateRecentActivity(String str);

    public NativeLibraryModuleSpec(C0QP c0qp) {
        super(c0qp);
    }
}
