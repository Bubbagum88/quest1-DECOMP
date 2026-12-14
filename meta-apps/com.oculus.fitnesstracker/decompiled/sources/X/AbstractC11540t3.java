package X;

import android.app.Activity;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0t3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11540t3 extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void setColor(double d, boolean z);

    @ReactMethod
    public abstract void setHidden(boolean z);

    @ReactMethod
    public abstract void setStyle(String str);

    @ReactMethod
    public abstract void setTranslucent(boolean z);

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        C0QP reactApplicationContext = getReactApplicationContext();
        Activity currentActivity = getCurrentActivity();
        float dimensionPixelSize = reactApplicationContext.getResources().getIdentifier("status_bar_height", "dimen", "android") > 0 ? reactApplicationContext.getResources().getDimensionPixelSize(r1) / C0C2.A01.density : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        String format = currentActivity != null ? String.format("#%06X", AnonymousClass000.A1b(currentActivity.getWindow().getStatusBarColor() & 16777215)) : "black";
        Float valueOf = Float.valueOf(dimensionPixelSize);
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("HEIGHT", valueOf);
        A0j.put("DEFAULT_BACKGROUND_COLOR", format);
        return A0j;
    }

    public AbstractC11540t3(C0QP c0qp) {
        super(c0qp);
    }
}
