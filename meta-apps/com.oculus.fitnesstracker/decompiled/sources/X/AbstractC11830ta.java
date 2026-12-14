package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0ta, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11830ta extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getDataSyncInfos(Promise promise);

    @ReactMethod
    public abstract void scheduleFitnessDataSync();

    @ReactMethod
    public abstract void scheduleFitnessSyncedDataDelete();

    @ReactMethod
    public abstract void sendTwilightSetupNotif();

    @ReactMethod
    public abstract void wipeDataSyncInfos(Promise promise);

    public AbstractC11830ta(C0QP c0qp) {
        super(c0qp);
    }
}
