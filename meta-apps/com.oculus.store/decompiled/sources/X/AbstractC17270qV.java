package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0qV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17270qV extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void explicitlyInvalidateFBTokens(Promise promise);

    @ReactMethod
    public abstract void explicitlyInvalidateIGTokens(String str, Promise promise);

    @ReactMethod
    public abstract void explicitlyInvalidateOCMetaTokens(Promise promise);

    @ReactMethod
    public abstract void explicitlyInvalidateTHTokens(String str, Promise promise);

    @ReactMethod
    public abstract void fbAccountId(Promise promise);

    @ReactMethod
    public abstract void fbAccountLoggedOut(boolean z, Promise promise);

    @ReactMethod
    public abstract void fbFamilyOfApps1PUserAccessToken(Promise promise);

    @ReactMethod
    public abstract void fbProfilePicUrl(Promise promise);

    @ReactMethod
    public abstract void fbSessionId(Promise promise);

    @ReactMethod
    public abstract void fbUserAccessToken(Promise promise);

    @ReactMethod
    public abstract void fbUserId(Promise promise);

    @ReactMethod
    public abstract void fbUserName(Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AccountAuth";
    }

    @ReactMethod
    public abstract void hasFbAccount(Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean hasFbSessionId();

    @ReactMethod
    public abstract void igAccountId(String str, Promise promise);

    @ReactMethod
    public abstract void igAccountNames(Promise promise);

    @ReactMethod
    public abstract void igFamilyOfApps1PUserAccessToken(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String igPreferredAccountName();

    @ReactMethod
    public abstract void igProfilePicUrl(String str, Promise promise);

    @ReactMethod
    public abstract void igSessionId(String str, Promise promise);

    @ReactMethod
    public abstract void igUserAccessToken(String str, Promise promise);

    @ReactMethod
    public abstract void igUserId(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isFbAccountLoggedOut();

    @ReactMethod
    public abstract void isMetaF3StatusEligibleForFlow(String str, Promise promise);

    @ReactMethod
    public abstract void metaF3Status(Promise promise);

    @ReactMethod
    public abstract void metaUserAccessToken(Promise promise);

    @ReactMethod
    public abstract void metaUserId(Promise promise);

    @ReactMethod
    public abstract void ocDeviceScopedUserAccessToken(Promise promise);

    @ReactMethod
    public abstract void ocUserAccessToken(Promise promise);

    @ReactMethod
    public abstract void ocUserId(Promise promise);

    @ReactMethod
    public abstract void resetIgPreferredAccountName(Promise promise);

    @ReactMethod
    public abstract void resetThPreferredAccountName(Promise promise);

    @ReactMethod
    public abstract void saveIgPreferredAccountName(String str, Promise promise);

    @ReactMethod
    public abstract void saveThPreferredAccountName(String str, Promise promise);

    @ReactMethod
    public abstract void thAccountId(String str, Promise promise);

    @ReactMethod
    public abstract void thAccountNames(Promise promise);

    @ReactMethod
    public abstract void thFamilyOfApps1PUserAccessToken(String str, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String thPreferredAccountName();

    @ReactMethod
    public abstract void thProfilePicUrl(String str, Promise promise);

    @ReactMethod
    public abstract void thSessionId(String str, Promise promise);

    @ReactMethod
    public abstract void thUserId(String str, Promise promise);
}
