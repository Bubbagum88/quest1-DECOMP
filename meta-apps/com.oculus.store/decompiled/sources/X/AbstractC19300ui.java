package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0ui, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19300ui extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Boolean getBoolean(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getDouble(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getFloat(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getInteger(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract Double getLong(String str);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PreferencesStoreModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getString(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getType(String str);

    @ReactMethod
    public abstract void setBoolean(String str, boolean z, Promise promise);

    @ReactMethod
    public abstract void setDouble(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setFloat(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setInteger(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setLong(String str, double d, Promise promise);

    @ReactMethod
    public abstract void setString(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void subscribe(String str, Promise promise);

    @ReactMethod
    public abstract void unsubscribe(String str, Promise promise);
}
