package X;

import android.os.UserManager;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11850tc extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void disableLocalAccountMode();

    @ReactMethod
    public abstract void enableLocalAccountMode();

    @ReactMethod
    public abstract void getSelf(Promise promise);

    @ReactMethod
    public abstract void isLocalAccountModeEnabled(Promise promise);

    @ReactMethod
    public abstract void launchUnlockPattern(String str);

    @ReactMethod
    public abstract void removeSelf(Promise promise);

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        UserManager userManager = (UserManager) getReactApplicationContext().getSystemService("user");
        if (userManager != null) {
            A0j.put("IS_PRIMARY_USER", Boolean.valueOf(userManager.isSystemUser()));
        }
        return A0j;
    }

    public AbstractC11850tc(C0QP c0qp) {
        super(c0qp);
    }
}
