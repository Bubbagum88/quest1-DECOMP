package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0r5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17600r5 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray forceReadFromCache(String str, ReadableMap readableMap);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "GraphQLPrefetch";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableArray getPrefetchedQueries();

    @ReactMethod
    public abstract void getPrefetchedQueriesAsync(Promise promise);
}
