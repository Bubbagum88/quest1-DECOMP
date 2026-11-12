package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0lx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15070lx extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void addListener(String str);

    @ReactMethod
    public abstract void clear();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public String generateHashWithActorID(String str, String str2, ReadableMap readableMap) {
        return "";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String generateHashWithQueryName(String str, String str2, ReadableMap readableMap, String str3);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray getAllPrefetchableQueries();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "CometRelayChunkedPrefetcher";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray getPrefetchedQueryIDs();

    @ReactMethod
    public abstract void logNoPrefetchedQuery(String str);

    @ReactMethod
    public void prefetchImage(String str, ReadableMap readableMap) {
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap provideResponseIfAvailableSync(String str);

    @ReactMethod
    public abstract void removeListeners(double d);
}
