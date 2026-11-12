package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1qP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37761qP extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void executeBatchedOperations(ReadableArray readableArray);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ViewEventModule";
    }
}
