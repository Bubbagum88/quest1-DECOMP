package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0oG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16210oG extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void cancelDownload(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean checkIfAssetExistsInApk(String str, String str2);

    @ReactMethod
    public abstract void downloadAndInstallAsync(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void downloadAndInstallNowAsync(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void fetchEntitlementsWithId(String str, Promise promise);

    @ReactMethod
    public abstract void fetchLibraryAsync(Promise promise);

    @ReactMethod
    public abstract void fetchLibraryItemAsync(String str, Promise promise);

    @ReactMethod
    public abstract void fixApp(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void forceUninstall(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void getInitialLibrary(Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "LibraryModule";
    }

    @ReactMethod
    public abstract void getPermissionInfoAsync(String str, Promise promise);

    @ReactMethod
    public abstract void isInstalledAsync(String str, Promise promise);

    @ReactMethod
    public abstract void networkRefreshAsync(Promise promise);

    @ReactMethod
    public abstract void reinstall(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void showDownloadFailedLowStorageDialog(String str, Promise promise);

    @ReactMethod
    public abstract void uninstall(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void updateRecentActivity(String str);
}
