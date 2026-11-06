package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1ok, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36941ok extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void checkPermission(Promise promise);

    @ReactMethod
    public abstract void delete(String str, Promise promise);

    @ReactMethod
    public abstract void doesFileExist(String str, Promise promise);

    @ReactMethod
    public abstract void generateThumbnailFromVideo(String str, Promise promise);

    @ReactMethod
    public abstract void getMimeType(String str, Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "LocalMediaModule";
    }

    @ReactMethod
    public abstract void getStaticThumbnailPathPrefix(Promise promise);

    @ReactMethod
    public abstract void query(String str, Promise promise);

    @ReactMethod
    public abstract void queryContentUri(String str, Promise promise);

    @ReactMethod
    public abstract void refresh(String str, Promise promise);

    @ReactMethod
    public abstract void registerMediaHash(String str, String str2);

    @ReactMethod
    public abstract void sanitizeUriForId(String str, Promise promise);

    @ReactMethod
    public abstract void start(Promise promise);
}
