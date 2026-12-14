package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11820tZ extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void downloadFitnessSharedData(Promise promise);

    @ReactMethod
    public abstract void scheduleFitnessDataSharing();

    @ReactMethod
    public abstract void scheduleFitnessSharedDataDelete();

    public AbstractC11820tZ(C0QP c0qp) {
        super(c0qp);
    }
}
