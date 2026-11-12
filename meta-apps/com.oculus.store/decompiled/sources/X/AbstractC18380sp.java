package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0sp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18380sp extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void amend(double d, String str);

    @ReactMethod
    public abstract void amendWithAck(double d, String str);

    @ReactMethod
    public abstract void cancel(double d);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double createStream(String str, String str2, String str3);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double createStreamWithOverrides(String str, String str2, String str3, ReadableMap readableMap);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RequestStream";
    }
}
