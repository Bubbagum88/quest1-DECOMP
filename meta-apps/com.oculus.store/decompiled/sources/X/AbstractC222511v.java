package X;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.fbreact.autoupdater.rnsettings.AutoUpdaterModule;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.11v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC222511v extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void clearCurrentUpdate(Promise promise);

    public final Map<String, Object> getConstants() {
        HashMap mapA0w = AnonymousClass000.A0w();
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        AnonymousClass001.A1D("reactBundleVersion", mapA0w, AnonymousClass001.A0B(new C11D(abstractC05910OpA01).A05.getValue()));
        int iA01 = C12u.A00(abstractC05910OpA01).A01();
        if (iA01 != 0) {
            try {
                C222811z c222811zA00 = AutoUpdaterModule.A00(new C221911n(new C221611k(abstractC05910OpA01).A01(iA01), iA01));
                if (c222811zA00 != null) {
                    AbstractC24531Cs.A0F(c222811zA00, "buildBranchName", "branch", mapA0w);
                    AbstractC24531Cs.A0F(c222811zA00, "buildRevision", "commit", mapA0w);
                    AbstractC24531Cs.A0F(c222811zA00, "buildDate", "build_date", mapA0w);
                    AbstractC24531Cs.A0F(c222811zA00, "otaVersionName", "ota_version_name", mapA0w);
                    return mapA0w;
                }
            } catch (IOException e) {
                Object[] objArrA1b = AnonymousClass000.A1b();
                if (C18J.A00()) {
                    C18D.A05(AutoUpdaterModule.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Could not read manifest", objArrA1b), e);
                }
                mapA0w.put("otaVersionName", "Could not read manifest ota_info.json");
                return mapA0w;
            }
        } else if (C18J.A00()) {
            C18D.A01.AOE(AutoUpdaterModule.class.getSimpleName(), "NO OTA BUNDLE");
        }
        return mapA0w;
    }

    @ReactMethod
    public abstract void getPendingUpdate(Promise promise);

    @ReactMethod
    public abstract void reloadReactBundle();
}
