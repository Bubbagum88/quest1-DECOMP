package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11840tb extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getDeviceUUID(Promise promise);

    @ReactMethod
    public abstract void getKeypairs(String str, Promise promise);

    @ReactMethod
    public abstract void getPublicKeys(String str, Promise promise);

    @ReactMethod
    public abstract void scheduleKeypairRegistration();

    @ReactMethod
    public abstract void schedulePublicKeyDownload();

    @ReactMethod
    public abstract void wipeDeviceUUID(Promise promise);

    @ReactMethod
    public abstract void wipeKeypairs(String str, Promise promise);

    @ReactMethod
    public abstract void wipePublicKeys(String str, Promise promise);

    public AbstractC11840tb(C0QP c0qp) {
        super(c0qp);
    }
}
