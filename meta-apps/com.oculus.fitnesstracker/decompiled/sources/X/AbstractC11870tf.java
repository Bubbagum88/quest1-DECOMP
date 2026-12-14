package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11870tf extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean deleteUserDataOnly();

    @ReactMethod
    public abstract void getDataSyncInfos(Promise promise);

    @ReactMethod
    public abstract void resetLastSyncTimestamp();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean revokeUserConsent();

    @ReactMethod
    public abstract void scheduleFitnessActivityUpload();

    @ReactMethod
    public abstract void scheduleRevokeUserConsent();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean upsertUserConsent();

    public AbstractC11870tf(C0QP c0qp) {
        super(c0qp);
    }
}
