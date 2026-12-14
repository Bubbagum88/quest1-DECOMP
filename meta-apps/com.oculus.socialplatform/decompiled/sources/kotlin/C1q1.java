package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.partystatemanager.logging.PartyEventFactory;
import com.oculus.socialplatform.partynotifhandler.PartyNotifHandler;
import com.oculus.socialplatform.partyservice.grouping.PartyGroupManager;
import com.oculus.socialplatform.partyservice.interfaces.IPartiesNativeModuleManager;
import com.oculus.socialplatform.provider.PartiesApiProvider;
import com.oculus.socialplatform.qplhelper.QplHelper;
import com.oculus.socialplatform.sharedstate.PartySharedState;
import javax.inject.Provider;

/* renamed from: X.1q1, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C1q1<T> extends Provider<T> {
    @Override // javax.inject.Provider
    T get();

    static SharedPreferences A01(UserProfileHelper userProfileHelper) {
        return userProfileHelper.mPrefs.get();
    }

    static PartyEventFactory A02(PartyNotifHandler partyNotifHandler) {
        return partyNotifHandler.mPartyEventFactory.get();
    }

    static IPartiesNativeModuleManager A03(PartyGroupManager partyGroupManager) {
        return partyGroupManager.mNativeModuleManager.get();
    }

    static PartySharedState A05(PartiesApiProvider partiesApiProvider) {
        return partiesApiProvider.mSharedPartyState.get();
    }

    static String A06(PartyNotifHandler partyNotifHandler) {
        return partyNotifHandler.mCredentials.get().mUserId;
    }

    static Context A00(C1q1 c1q1) {
        return (Context) c1q1.get();
    }

    static QplHelper A04(C1q1 c1q1) {
        return (QplHelper) c1q1.get();
    }
}
