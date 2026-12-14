package com.oculus.accountcenter.launcher;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountsCenterWebtaskURIBuilder {
    public static final String AC_URI_PARAM_KEY = "uri";
    public static final String AC_URI_SCHEME = "https";
    public static final String PROFILE_PARAM_KEY = "profile";
    public static final String PROFILE_PARAM_VAL = "ephemeral";
    public AccountsCenterPath mAccountsCenterPath = AccountsCenterPath.DEFAULT;

    public enum AccountsCenterPath {
        DEFAULT(""),
        PROFILES("/profiles"),
        MESSENGER_LINKING_UPSELL("/add_accounts?flow=FRL_MESSENGER_UPSELL"),
        HORIZON_LINKING_UPSELL("/add_accounts?flow=HORIZON_VR_UPSELL"),
        PEOPLE_HUB_FB_UPSELL("/add_accounts?flow=PEOPLE_HUB_FB_UPSELL"),
        PEOPLE_HUB_IG_UPSELL("/add_accounts?flow=PEOPLE_HUB_IG_UPSELL"),
        EXPLORE_HUB_FB_UPSELL("/add_accounts?flow=EXPLORE_HUB_FB_UPSELL"),
        EXPLORE_HUB_IG_UPSELL("/add_accounts?flow=EXPLORE_HUB_IG_UPSELL"),
        CONNECTED_EXPERIENCES_CROSS_POSTING("/connected_experiences/cross_posting"),
        CONNECTED_EXPERIENCES_SSO("/connected_experiences/single_sign_on"),
        CONNECTED_EXPERIENCES_DISCOVERABILITY("/connected_experiences/discoverability"),
        CONNECTED_EXPERIENCES_AUTO_FOLLOW("/connected_experiences/auto_follow");

        public final String mPath;

        public String getPath() {
            return this.mPath;
        }

        AccountsCenterPath(String str) {
            this.mPath = str;
        }
    }

    public AccountsCenterWebtaskURIBuilder setPath(AccountsCenterPath accountsCenterPath) {
        this.mAccountsCenterPath = accountsCenterPath;
        return this;
    }

    public Uri build() {
        return C1Gc.A0H(C1Ge.A0C().scheme(AccountsCenterFirstTimeLauncher.OVRWEB_SCHEME).authority(AccountsCenterFirstTimeLauncher.WEBTASK_HOSTNAME).appendQueryParameter("profile", PROFILE_PARAM_VAL), "uri", C1Gc.A0s(C1Ge.A0C().scheme(AC_URI_SCHEME).authority(AccountsCenterFirstTimeLauncher.ACCOUNTS_CENTER_HOST).path(this.mAccountsCenterPath.getPath())));
    }
}
