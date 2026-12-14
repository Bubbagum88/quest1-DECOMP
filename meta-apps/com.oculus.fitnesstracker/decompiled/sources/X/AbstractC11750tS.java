package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11750tS extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getAchievementsData(Promise promise);

    @ReactMethod
    public abstract void getMostIntenseSessionsData(double d, double d2, Promise promise);

    @ReactMethod
    public abstract void getSummaryStatsData(Promise promise);

    public AbstractC11750tS(C0QP c0qp) {
        super(c0qp);
    }
}
