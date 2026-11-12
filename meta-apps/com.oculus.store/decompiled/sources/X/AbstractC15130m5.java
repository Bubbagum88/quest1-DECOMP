package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.0m5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15130m5 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void generatePTT(String str, String str2, ReadableMap readableMap, ReadableArray readableArray, ReadableArray readableArray2, String str3, ReadableArray readableArray3, String str4, Promise promise);

    public final Map<String, Object> getConstants() {
        return C12230gM.A02("version", 1);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "OCFBPayAuthModule";
    }
}
