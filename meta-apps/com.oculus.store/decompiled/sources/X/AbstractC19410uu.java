package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.0uu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19410uu extends AbstractC24541Cu implements TurboModule {
    public abstract Map<String, Object> A0M();

    @ReactMethod
    public abstract void formatPhoneNumber(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void getAccountId(Promise promise);

    public final Map<String, Object> getConstants() {
        return A0M();
    }

    @ReactMethod
    public abstract void getCountryCode(Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "UserManagerModule";
    }

    @ReactMethod
    public abstract void getNewUserFlowId(Promise promise);

    @ReactMethod
    public abstract void getSalsaStatus(Promise promise);

    @ReactMethod
    public abstract void getSelf(Promise promise);

    @ReactMethod
    public abstract void getSyncId(Promise promise);

    @ReactMethod
    public abstract void getUserCode(Promise promise);

    @ReactMethod
    public abstract void isMicrophoneRestrictedByOrganization(Promise promise);

    @ReactMethod
    public abstract void isSalsaAccount(Promise promise);

    @ReactMethod
    public abstract void isValidEmail(String str, Promise promise);

    @ReactMethod
    public abstract void isValidPhoneNumber(String str, String str2, Promise promise);

    @ReactMethod
    public abstract void launchUnlockPattern(String str);

    @ReactMethod
    public abstract void removeSelf(Promise promise);

    @ReactMethod
    public abstract void sendInvite(String str, Promise promise);

    @ReactMethod
    public abstract void setSalsa(boolean z, double d);

    @ReactMethod
    public abstract void showUserSwitcher();
}
