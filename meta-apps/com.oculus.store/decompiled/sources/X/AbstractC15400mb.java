package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0mb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15400mb extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void cacheContentUriToFile(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void cancelCaching(String str);

    @ReactMethod
    public abstract void cancelDownloadPHMedia();

    @ReactMethod
    public abstract void fetchNativeAppsInfoForLink(Promise promise);

    @ReactMethod
    public abstract void fetchNativeAppsInfoForMedia(Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ShareToNativeAppsModule";
    }

    @ReactMethod
    public abstract void getPhMediaFilePath(String str, String str2, boolean z, Promise promise);

    @ReactMethod
    public abstract void getSufficientStorageForDownload(double d, Promise promise);

    @ReactMethod
    public abstract void isPhMediaCached(String str, boolean z, Promise promise);

    @ReactMethod
    public abstract void launchNativeAppForLink(String str, String str2, String str3, Promise promise);

    @ReactMethod
    public abstract void launchNativeAppForLinkAsModal(String str, String str2, String str3, Promise promise);

    @ReactMethod
    public abstract void launchNativeAppForMedia(String str, String str2, String str3, boolean z, Promise promise);

    @ReactMethod
    public abstract void launchNativeAppForMediaAsModal(String str, String str2, String str3, boolean z, Promise promise);

    @ReactMethod
    public abstract void launchNativeShareSheetAsModal(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void resolveContentUriMetadata(String str, Promise promise);
}
