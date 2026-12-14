package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11800tX extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void getAchievements(Promise promise);

    @ReactMethod
    public abstract void getMostProgressedAchievement(Promise promise);

    @ReactMethod
    public abstract void getMostRecentAchievement(Promise promise);

    @ReactMethod
    public abstract void getUnseenCompletedAchievement(String str, Promise promise);

    public AbstractC11800tX(C0QP c0qp) {
        super(c0qp);
    }
}
