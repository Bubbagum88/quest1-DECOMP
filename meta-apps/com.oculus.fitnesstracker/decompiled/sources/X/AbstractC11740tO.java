package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11740tO extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void addSimulatedDailyData(double d, double d2, String str);

    @ReactMethod
    public abstract void addSimulatedLongtermData(ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void simulateNudgeInterval(Promise promise);

    public AbstractC11740tO(C0QP c0qp) {
        super(c0qp);
    }
}
