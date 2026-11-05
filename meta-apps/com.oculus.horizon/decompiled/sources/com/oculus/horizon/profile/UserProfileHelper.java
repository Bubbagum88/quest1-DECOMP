package com.oculus.horizon.profile;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Intent;
import android.content.SharedPreferences;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Platform;
import com.google.common.base.Present;
import com.oculus.auth.credentials.Credentials;
import com.oculus.horizon.api.common.ClientPreference;
import com.oculus.horizon.api.common.user.User;
import com.oculus.horizon.api.fbconnect.FBConnectAccount;
import com.oculus.horizon.api.profile.LinkedAccounts;
import com.oculus.identitymanagement.usermanagerupdater.UserManagerUpdaterService;
import com.oculus.identitymanagement.usermanagerupdater.UserManagerUpdaterServiceStarter;
import com.oculus.userserver.api.OculusUserManager;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09x;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@SuppressLint({"SharedPreferencesUse"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class UserProfileHelper {
    public static final C09x GSON = new C09x();
    public static final String KEY_AUTO_UPDATES_ENABLED = "key_auto_updates_enabled";
    public static final String KEY_CHECK_APP_VERSION_ROADBLOCK = "key_check_app_version_roadblock";
    public static final String KEY_EMAIL = "key_email";
    public static final String KEY_FACEBOOK_EMAIL = "key_facebook_email";
    public static final String KEY_FACEBOOK_USER_ID = "key_facebook_user_id";
    public static final String KEY_HAS_DOCKED = "has_docked";
    public static final String KEY_HAS_OPTED_OUT_FRIEND_ONLINE_BROADCAST_NOTIFS = "key_has_opted_out_friend_online_broadcast_notifs";
    public static final String KEY_HAS_OPTED_OUT_FRIEND_ONLINE_NOTIFS = "key_has_opted_out_friend_online_notifs";
    public static final String KEY_HOME_TUTORIAL_COMPLETED = "key_home_tutorial_completed";
    public static final String KEY_IS_PIN_SET = "key_is_pin_set";
    public static final String KEY_LINKED_ACCOUNTS_ENABLED = "key_linked_accounts_enabled";
    public static final String KEY_SEEN_ACTIVITY_PRIVACY_UPDATE_ROADBLOCK = "key_seen_activity_privacy_update_roadblock";
    public static final String KEY_SEEN_ADD_PROFILE_ICON = "key_seen_profile_icon";
    public static final String KEY_SEEN_PARTY_CALLS_NUX = "key_seen_party_calls_nux";
    public static final String KEY_SEEN_PAYMENT_ROADBLOCK = "key_seen_payment_roablock";
    public static final String KEY_SEEN_SOCIAL_NUX = "key_seen_social_nux";
    public static final String KEY_SEEN_SPECIAL_OFFER_ROADBLOCK = "key_seen_special_offer_roadblock";
    public static final String KEY_USERNAME = "key_username";
    public static final String KEY_USER_ID = "key_user_id";
    public static final String KEY_USER_OBJECT = "key_user_object";
    public static final String KEY_USE_TEST_STORES = "key_use_test_stores";
    public static final String PREFERENCE_DEFAULT_BROWSER = "defaultBrowser";
    public static final String PREFERENCE_HAS_FINISHED_FULL_VR_NUX = "hasFinishedFullVrNux";
    public static final String PREFERENCE_HAS_FINISHED_IPD_ADJUST = "hasFinishedIPDAdjust";
    public static final String PREFERENCE_HAS_FINISHED_MONTEREY_NUX = "hasFinishedMontereyNux";
    public static final String PREFERENCE_HAS_FINISHED_NUX = "hasFinishedNux";
    public static final String PREFERENCE_HAS_OPTED_OUT_OF_HSW = "hasOptedOutOfHSW";
    public static final String PREFERENCE_HAS_OPTED_OUT_OF_MALIBU_RECENTER = "hasOptedOutOfMalibuRecenter";
    public static final String PREFERENCE_HAS_SEEN_CONFIRM_QUIT = "hasSeenConfirmQuit";
    public static final String PREFERENCE_HAS_SEEN_CONFIRM_QUIT_NOTIF = "hasSeenConfirmQuitNotif";
    public static final String PREFERENCE_HAS_SEEN_FOCUS = "hasSeenFocus";
    public static final String PREFERENCE_HAS_SEEN_HAND_TRACKING_NUX = "hasSeenHandTrackingNux";
    public static final String PREFERENCE_HAS_SEEN_HSW_VIDEO = "hasSeenHSWVideo";
    public static final String PREFERENCE_HAS_SEEN_INTERNET_BROWSER_PROMPT = "hasSeenInternetBrowserPrompt";
    public static final String PREFERENCE_HAS_SEEN_LONG_HSW = "hasSeenLongHSW";
    public static final String PREFERENCE_HAS_SEEN_NEW_LIBRARY = "hasSeenNewLibrary";
    public static final String PREFERENCE_HAS_SEEN_NUX = "hasSeenNux";
    public static final String PREFERENCE_HAS_SEEN_SAVED_PROMPT = "hasSeenSavedPrompt";
    public static final String PREFERENCE_HAS_SEEN_TUTORIAL_PROMPT = "hasSeenTutorial";
    public static final String PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_PACKAGES = "highPriorityAppsDownloadPackages";
    public static final String PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_STATUS = "highPriorityAppsDownloadStatus";
    public static final String PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME = "highPriorityAppsDownloadWaitTimeMilliSec";
    public static final String PREFERENCE_NUX_RESULT = "nuxResult";
    public static final String PREFERENCE_NUX_SEEN_COUNT = "nuxSeenCount";
    public static final String PREFERENCE_NUX_STATE = "nuxState";
    public static final String TAG = "UserProfileHelper";
    public static final String USER_PROFILE_SHARED_PREFERENCES = "user_profile_shared_preferences";
    public static volatile UserProfileHelper _UL__ULSEP_com_oculus_horizon_profile_UserProfileHelper_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Provider<Credentials> mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.horizon.profile.UserProfileHelper.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // javax.inject.Provider
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C08520qb.A0i(UserProfileHelper.this._UL_mInjectionContext, AnonymousClass123.A01);
        }
    };
    public final InterfaceC04230eN<SharedPreferences> mPrefs;
    public final Set<UserProfileUpdateListener> mUpdateListeners;

    public final class Editor {
        public Optional<Boolean> mCheckAppVersionRoadblock;
        public Optional<Boolean> mHasDocked;
        public Optional<Boolean> mHasFinishedFullVrNux;
        public Optional<Boolean> mHasOptedOutHSW;
        public Optional<Boolean> mHasSeenActivityPrivacyUpdateRoadblock;
        public Optional<Boolean> mHasSeenAddProfileIcon;
        public Optional<Boolean> mHasSeenHSWVideo;
        public Optional<Boolean> mHasSeenHandTrackingNux;
        public Optional<Boolean> mHasSeenPartyCallsNux;
        public Optional<Boolean> mHasSeenPaymentRoadblock;
        public Optional<Boolean> mHasSeenSocialNux;
        public Optional<LinkedAccounts> mLinkedAccounts;
        public final SharedPreferences mPrefs;
        public final List<String> mSpecialOfferIds = AnonymousClass000.A0j();
        public Optional<Boolean> mUseAutoUpdates;
        public Optional<Boolean> mUseTestStores;
        public Optional<User> mUser;
        public final /* synthetic */ UserProfileHelper this$0;

        public Editor(SharedPreferences sharedPreferences, UserProfileHelper userProfileHelper) {
            this.this$0 = userProfileHelper;
            this.mPrefs = sharedPreferences;
            Absent<Object> absent = Absent.INSTANCE;
            this.mUser = absent;
            this.mHasSeenAddProfileIcon = absent;
            this.mHasSeenPaymentRoadblock = absent;
            this.mHasSeenSocialNux = absent;
            this.mHasSeenActivityPrivacyUpdateRoadblock = absent;
            this.mUseTestStores = absent;
            this.mCheckAppVersionRoadblock = absent;
            this.mUseAutoUpdates = absent;
            this.mHasDocked = absent;
            this.mHasSeenHSWVideo = absent;
            this.mHasSeenPartyCallsNux = absent;
            this.mHasOptedOutHSW = absent;
            this.mHasFinishedFullVrNux = absent;
            this.mHasSeenHandTrackingNux = absent;
            this.mLinkedAccounts = absent;
        }

        public static SharedPreferences.Editor A00(Editor editor) {
            FBConnectAccount fBConnectAccount;
            SharedPreferences.Editor editorEdit = editor.mPrefs.edit();
            Optional<User> optional = editor.mUser;
            if (optional.isPresent()) {
                editorEdit.putString("key_user_object", UserProfileHelper.GSON.A08(optional.get()));
            }
            Optional<LinkedAccounts> optional2 = editor.mLinkedAccounts;
            if (optional2.isPresent() && (fBConnectAccount = optional2.get().facebook_account) != null) {
                editorEdit.putString(UserProfileHelper.KEY_FACEBOOK_USER_ID, fBConnectAccount.facebook_id);
                editorEdit.putString(UserProfileHelper.KEY_FACEBOOK_EMAIL, fBConnectAccount.facebook_email);
            }
            Optional<Boolean> optional3 = editor.mHasSeenPaymentRoadblock;
            if (optional3.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_PAYMENT_ROADBLOCK, AnonymousClass000.A1X(optional3.get()));
            }
            List<String> list = editor.mSpecialOfferIds;
            if (list != null && !list.isEmpty()) {
                Iterator<String> it = editor.mSpecialOfferIds.iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    if (!Platform.stringIsNullOrEmpty(strA0Z)) {
                        editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_SPECIAL_OFFER_ROADBLOCK.concat(strA0Z), true);
                    }
                }
            }
            Optional<Boolean> optional4 = editor.mHasSeenAddProfileIcon;
            if (optional4.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_ADD_PROFILE_ICON, AnonymousClass000.A1X(optional4.get()));
            }
            Optional<Boolean> optional5 = editor.mHasSeenSocialNux;
            if (optional5.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_SOCIAL_NUX, AnonymousClass000.A1X(optional5.get()));
            }
            Optional<Boolean> optional6 = editor.mHasSeenActivityPrivacyUpdateRoadblock;
            if (optional6.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_ACTIVITY_PRIVACY_UPDATE_ROADBLOCK, AnonymousClass000.A1X(optional6.get()));
            }
            Optional<Boolean> optional7 = editor.mUseTestStores;
            if (optional7.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_USE_TEST_STORES, AnonymousClass000.A1X(optional7.get()));
            }
            Optional<Boolean> optional8 = editor.mCheckAppVersionRoadblock;
            if (optional8.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_CHECK_APP_VERSION_ROADBLOCK, AnonymousClass000.A1X(optional8.get()));
            }
            Optional<Boolean> optional9 = editor.mUseAutoUpdates;
            if (optional9.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_AUTO_UPDATES_ENABLED, AnonymousClass000.A1X(optional9.get()));
            }
            Optional<Boolean> optional10 = editor.mHasDocked;
            if (optional10.isPresent()) {
                editorEdit.putBoolean("has_docked", AnonymousClass000.A1X(optional10.get()));
            }
            Optional<Boolean> optional11 = editor.mHasSeenHSWVideo;
            if (optional11.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.PREFERENCE_HAS_SEEN_HSW_VIDEO, AnonymousClass000.A1X(optional11.get()));
            }
            Optional<Boolean> optional12 = editor.mHasSeenPartyCallsNux;
            if (optional12.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.KEY_SEEN_PARTY_CALLS_NUX, AnonymousClass000.A1X(optional12.get()));
            }
            Optional<Boolean> optional13 = editor.mHasOptedOutHSW;
            if (optional13.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.PREFERENCE_HAS_OPTED_OUT_OF_HSW, AnonymousClass000.A1X(optional13.get()));
            }
            Optional<Boolean> optional14 = editor.mHasFinishedFullVrNux;
            if (optional14.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.PREFERENCE_HAS_FINISHED_FULL_VR_NUX, AnonymousClass000.A1X(optional14.get()));
            }
            Optional<Boolean> optional15 = editor.mHasSeenHandTrackingNux;
            if (optional15.isPresent()) {
                editorEdit.putBoolean(UserProfileHelper.PREFERENCE_HAS_SEEN_HAND_TRACKING_NUX, AnonymousClass000.A1X(optional15.get()));
            }
            return editorEdit;
        }

        public static void A01(Editor editor) {
            if (editor.mUser.isPresent()) {
                Iterator<UserProfileUpdateListener> it = editor.this$0.mUpdateListeners.iterator();
                while (it.hasNext()) {
                    UserManagerUpdaterServiceStarter userManagerUpdaterServiceStarter = (UserManagerUpdaterServiceStarter) it.next();
                    boolean zA01 = OculusUserManager.A01(C08520qb.A0A(userManagerUpdaterServiceStarter.mOculusUserManagerProvider.get().mContext));
                    String str = UserManagerUpdaterServiceStarter.TAG;
                    if (zA01) {
                        C0Qr.A0E(str, "Multi-user enabled, starting service...");
                        Intent intent = new Intent(C08520qb.A0A(userManagerUpdaterServiceStarter.mContext), (Class<?>) UserManagerUpdaterService.class);
                        intent.setAction(UserManagerUpdaterService.ACTION_UPDATE_USER_MANAGER);
                        C06710mL.A00().A02().A00(C08520qb.A0A(userManagerUpdaterServiceStarter.mContext), intent);
                    } else {
                        C0Qr.A0E(str, "Multi-user not enabled, bailing out");
                    }
                }
            }
        }

        public static void A02(Editor editor, String str, String str2) {
            Optional present = editor.mUser;
            if (!present.isPresent()) {
                User userA01 = UserProfileHelper.A01(editor.mPrefs);
                if (userA01 == null) {
                    throw null;
                }
                present = new Present(userA01);
                editor.mUser = present;
            }
            User user = (User) present.get();
            List<ClientPreference> listA0j = user.client_preference_data;
            if (listA0j == null) {
                listA0j = AnonymousClass000.A0j();
            }
            boolean z = false;
            ArrayList arrayListA0p = C08540qd.A0p(listA0j);
            for (ClientPreference clientPreference : listA0j) {
                if (str.equals(clientPreference.type)) {
                    arrayListA0p.remove(clientPreference);
                    arrayListA0p.add(new ClientPreference(str, str2));
                    z = true;
                }
            }
            if (!z) {
                arrayListA0p.add(new ClientPreference(str, str2));
            }
            user.client_preference_data = arrayListA0p;
        }
    }

    public static User A01(SharedPreferences sharedPreferences) {
        if (!sharedPreferences.contains("key_user_object")) {
            User user = new User();
            user.email = sharedPreferences.getString(KEY_EMAIL, null);
            user.alias = sharedPreferences.getString(KEY_USERNAME, null);
            user.id = sharedPreferences.getString("key_user_id", null);
            user.is_pin_set = Boolean.valueOf(sharedPreferences.getBoolean(KEY_IS_PIN_SET, false));
            C08540qd.A18(sharedPreferences.edit(), "key_user_object", GSON.A08(user));
        }
        return (User) GSON.A06(User.class, sharedPreferences.getString("key_user_object", null));
    }

    @Inject
    public UserProfileHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mPrefs = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1J);
        this.mUpdateListeners = (Set) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A4A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public static int A00(UserProfileHelper userProfileHelper, String str) {
        List<ClientPreference> list = A01(C08530qc.A0A(userProfileHelper)).client_preference_data;
        if (list == null) {
            return 0;
        }
        for (ClientPreference clientPreference : list) {
            if (str.equals(clientPreference.type)) {
                return Integer.parseInt(clientPreference.value);
            }
        }
        return 0;
    }

    public static String A02(UserProfileHelper userProfileHelper, String str) {
        List<ClientPreference> list = A01(C08530qc.A0A(userProfileHelper)).client_preference_data;
        if (list == null) {
            return "";
        }
        for (ClientPreference clientPreference : list) {
            if (str.equals(clientPreference.type)) {
                return clientPreference.value;
            }
        }
        return "";
    }

    public static boolean A03(SharedPreferences sharedPreferences, String str) {
        List<ClientPreference> list = A01(sharedPreferences).client_preference_data;
        if (list == null) {
            return false;
        }
        for (ClientPreference clientPreference : list) {
            if (str.equals(clientPreference.type) && "true".equals(clientPreference.value)) {
                return true;
            }
        }
        return false;
    }
}
