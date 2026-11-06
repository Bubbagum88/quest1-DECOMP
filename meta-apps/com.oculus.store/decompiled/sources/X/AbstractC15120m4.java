package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.0m4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15120m4 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void disableSurface(double d, Promise promise);

    @ReactMethod
    public abstract void enableSurface(double d, Promise promise);

    public final Map<String, Object> getConstants() {
        return C12230gM.A02("isEnabled", AnonymousClass001.A0U());
    }

    @ReactMethod
    public abstract void getEligiblePromotionForSurface(double d, String str, String str2, Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "QuickPromotionModule";
    }

    @ReactMethod
    public abstract void initialize(String str, boolean z, boolean z2, boolean z3, boolean z4, Promise promise);

    @ReactMethod
    public abstract void invalidateCacheForSurface(double d, Promise promise);

    @ReactMethod
    public abstract void markPromotionAction(ReadableMap readableMap, String str, String str2, Promise promise);

    @ReactMethod
    public abstract void markPromotionExposed(ReadableMap readableMap, String str, Promise promise);

    @ReactMethod
    public abstract void markPromotionHoldoutExposed(ReadableMap readableMap, String str, Promise promise);

    @ReactMethod
    public abstract void markPromotionShown(ReadableMap readableMap, String str, Promise promise);

    @ReactMethod
    public abstract void refetchAllSurfaces(Promise promise);

    @ReactMethod
    public abstract void refetchSurface(double d, Promise promise);

    @ReactMethod
    public abstract void setAccessToken(String str, Promise promise);

    @ReactMethod
    public abstract void signalTrigger(String str, Promise promise);
}
