package com.oculus.horizon.provider;

import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.text.TextUtils;
import com.google.common.base.Present;
import com.oculus.auth.credentials.Credentials;
import com.oculus.config.duc.DUCHelper;
import com.oculus.content.OculusPublicReadContentProvider;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.service.ExternalPlatformLocal;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.provider.OculusContent;
import com.oculus.util.constants.PlatformPluginConstants;
import java.io.IOException;
import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.Callable;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class ProfileContentProvider extends OculusPublicReadContentProvider {
    public static final String TAG = "ProfileContentProvider";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public Provider<Credentials> mCredentialsProvider;

    @Nullable
    public Provider<Locale> mLocaleProvider;
    public final InterfaceC04230eN<OVRLibrary> mLibrary = new AnonymousClass062(this, AnonymousClass123.A2B);
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);
    public final InterfaceC04230eN<ProfileProviderTrustedApps> mTrustedApplications = new AnonymousClass062(this, AnonymousClass123.A1E);
    public final InterfaceC04230eN<DUCHelper> mDUCHelper = new AnonymousClass062(this, AnonymousClass123.A1O);
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient = new AnonymousClass062(this, AnonymousClass123.A3n);

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return "com.oculus.horizon.fbpermission.PROFILE_WRITE_CONTENT_PROVIDER";
    }

    private App getApp(String str, String str2) throws IOException, ExternalPlatformLocal.PackageNotInLibraryException {
        if (PlatformPluginConstants.sWhitelistedAppPackageNameToId.containsKey(str)) {
            return null;
        }
        Bundle bundleA06 = AnonymousClass000.A06();
        if (str2 != null) {
            bundleA06.putString("app_id", str2);
        }
        String appID = ExternalPlatformLocal.getAppID(bundleA06, str, C08540qd.A0X(this.mLibrary));
        long jClearCallingIdentity = Binder.clearCallingIdentity();
        try {
            App appA03 = C08540qd.A0X(this.mLibrary).A03(appID);
            if (appA03 != null) {
                return appA03;
            }
            throw new ExternalPlatformLocal.PackageNotInLibraryException(str);
        } finally {
            Binder.restoreCallingIdentity(jClearCallingIdentity);
        }
    }

    private boolean isTrustedUser(Context context) {
        return C08530qc.A0P(this.mDeviceConfigClient).A0G("oculus_shared_horizon:oculus_is_trusted_user");
    }

    public static String ns(Object obj) {
        if (obj == null) {
            return OculusUserAgent.nullString;
        }
        String string = obj.toString();
        return string == null ? "noString-null" : string;
    }

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        this.mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.horizon.provider.ProfileContentProvider.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // javax.inject.Provider
            public Credentials get() {
                return (Credentials) C08520qb.A0g(ProfileContentProvider.this.getContext(), AnonymousClass123.A01);
            }
        };
        this.mLocaleProvider = new Provider<Locale>() { // from class: com.oculus.horizon.provider.ProfileContentProvider.2
            @Override // javax.inject.Provider
            public Locale get() {
                return (Locale) C08520qb.A0g(ProfileContentProvider.this.getContext(), AnonymousClass123.A0A);
            }
        };
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, final ContentValues contentValues, String str, String[] strArr) {
        boolean z;
        if (this.mCredentialsProvider.get() != null) {
            UserProfileHelper userProfileHelper = this.mUserProfileHelper.get();
            final UserProfileHelper.Editor editor = new UserProfileHelper.Editor(C08530qc.A0A(userProfileHelper), userProfileHelper);
            if (contentValues.containsKey(OculusContent.Profile.DEFAULT_BROWSER)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_DEFAULT_BROWSER, (String) contentValues.get(OculusContent.Profile.DEFAULT_BROWSER));
                z = true;
            } else {
                z = false;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_HAND_TRACKING_NUX)) {
                Object obj = contentValues.get(OculusContent.Profile.HAS_SEEN_HAND_TRACKING_NUX);
                if (obj != null) {
                    editor.mHasSeenHandTrackingNux = new Present(obj);
                    z = true;
                }
                throw null;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_FINISHED_FULL_VR_NUX)) {
                Object obj2 = contentValues.get(OculusContent.Profile.HAS_FINISHED_FULL_VR_NUX);
                if (obj2 != null) {
                    editor.mHasFinishedFullVrNux = new Present(obj2);
                    z = true;
                }
                throw null;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_FINISHED_NUX)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_FINISHED_NUX, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_FINISHED_NUX));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_CONFIRM_QUIT, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT_NOTIF)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_CONFIRM_QUIT_NOTIF, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_CONFIRM_QUIT_NOTIF));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_FOCUS)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_FOCUS, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_FOCUS));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_INTERNET_BROWSER_PROMPT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_INTERNET_BROWSER_PROMPT, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_INTERNET_BROWSER_PROMPT));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_NUX)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_NUX, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_NUX));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.NUX_SEEN_COUNT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_NUX_SEEN_COUNT, Integer.toString(C08530qc.A01(contentValues.get(OculusContent.Profile.NUX_SEEN_COUNT))));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_SAVED_PROMPT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_SAVED_PROMPT, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_SAVED_PROMPT));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_LONG_HSW)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_LONG_HSW, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_LONG_HSW));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_OPTED_OUT_HSW)) {
                Object obj3 = contentValues.get(OculusContent.Profile.HAS_OPTED_OUT_HSW);
                if (obj3 != null) {
                    editor.mHasOptedOutHSW = new Present(obj3);
                    z = true;
                }
                throw null;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_TUTORIAL_PROMPT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_SEEN_TUTORIAL_PROMPT, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_SEEN_TUTORIAL_PROMPT));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_SEEN_PARTY_CALLS_NUX)) {
                Object obj4 = contentValues.get(OculusContent.Profile.HAS_SEEN_PARTY_CALLS_NUX);
                if (obj4 != null) {
                    editor.mHasSeenPartyCallsNux = new Present(obj4);
                    z = true;
                }
                throw null;
            }
            if (contentValues.containsKey("has_docked")) {
                Object obj5 = contentValues.get("has_docked");
                if (obj5 != null) {
                    editor.mHasDocked = new Present(obj5);
                    z = true;
                }
                throw null;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_OPTED_OUT_OF_MALIBU_RECENTER)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_OPTED_OUT_OF_MALIBU_RECENTER, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_OPTED_OUT_OF_MALIBU_RECENTER));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_STATUS, Integer.toString(C08530qc.A01(contentValues.get(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_STATUS))));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME, Long.toString(C08540qd.A0A(contentValues.get(OculusContent.Profile.HIGH_PRIORITY_APPS_DOWNLOAD_WAITTIME))));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HIGH_PRIORITY_APP_DOWNLOAD_PACKAGES)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HIGH_PRIORITY_APPS_DOWNLOAD_PACKAGES, (String) contentValues.get(OculusContent.Profile.HIGH_PRIORITY_APP_DOWNLOAD_PACKAGES));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.NUX_RESULT)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_NUX_RESULT, (String) contentValues.get(OculusContent.Profile.NUX_RESULT));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.NUX_STATE)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_NUX_STATE, (String) contentValues.get(OculusContent.Profile.NUX_STATE));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_FINISHED_IPD_ADJUST)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_FINISHED_IPD_ADJUST, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_FINISHED_IPD_ADJUST));
                z = true;
            }
            if (contentValues.containsKey(OculusContent.Profile.HAS_FINISHED_MONTEREY_NUX)) {
                UserProfileHelper.Editor.A02(editor, UserProfileHelper.PREFERENCE_HAS_FINISHED_MONTEREY_NUX, C08520qb.A0j(contentValues, OculusContent.Profile.HAS_FINISHED_MONTEREY_NUX));
            } else if (z) {
            }
            C1Ik.A04(new Callable<Void>() { // from class: com.oculus.horizon.provider.ProfileContentProvider.3
                @Override // java.util.concurrent.Callable
                public Void call() {
                    UserProfileHelper.Editor editor2 = editor;
                    UserProfileHelper.Editor.A00(editor2).commit();
                    UserProfileHelper.Editor.A01(editor2);
                    ProfileContentProvider.this.notifyPreferenceChange(contentValues);
                    return null;
                }
            }, C1Ik.A0C);
        }
        return 0;
    }

    public void notifyPreferenceChange(ContentValues contentValues) {
        Iterator<String> it = contentValues.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            if (TextUtils.isEmpty(strA0Z)) {
                throw AnonymousClass000.A0H("NUX Preference cannot be null/empty");
            }
            getContext().getContentResolver().notifyChange(C08540qd.A0E(C08540qd.A0D().authority(OculusContent.AUTHORITY).path("profile"), strA0Z), null);
        }
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckPermissions() {
        return super.onCheckPermissions() || this.mTrustedApplications.get().isTrusted(getContext());
    }

    @Override // com.oculus.content.OculusPublicReadContentProvider, com.oculus.content.AbstractOculusContentProvider
    public final boolean onCheckReadOnlyPermissions() {
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0114  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x013d  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0143  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x01be  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0226  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x022e  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0318  */
    @Override // com.oculus.content.AbstractOculusContentProvider
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.database.Cursor doQuery(android.net.Uri r19, java.lang.String[] r20, java.lang.String r21, java.lang.String[] r22, java.lang.String r23) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 1203
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.provider.ProfileContentProvider.doQuery(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor");
    }
}
