package com.oculus.accountcenter.launcher;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AccountsCenterWebtaskURIBuilder {
    private static final String AC_URI_PARAM_KEY = "uri";
    private static final String AC_URI_SCHEME = "https";
    private static final String PROFILE_PARAM_KEY = "profile";
    private static final String PROFILE_PARAM_VAL = "ephemeral";
    private AccountsCenterPath mAccountsCenterPath = AccountsCenterPath.DEFAULT;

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

        final String mPath;

        AccountsCenterPath(String str) {
            this.mPath = str;
        }

        String getPath() {
            return this.mPath;
        }
    }

    public Uri build() {
        return new Uri.Builder().scheme(AccountsCenterFirstTimeLauncher.OVRWEB_SCHEME).authority(AccountsCenterFirstTimeLauncher.WEBTASK_HOSTNAME).appendQueryParameter("profile", PROFILE_PARAM_VAL).appendQueryParameter("uri", new Uri.Builder().scheme(AC_URI_SCHEME).authority(AccountsCenterFirstTimeLauncher.ACCOUNTS_CENTER_HOST).path(this.mAccountsCenterPath.getPath()).build().toString()).build();
    }

    public AccountsCenterWebtaskURIBuilder setPath(AccountsCenterPath accountsCenterPath) {
        this.mAccountsCenterPath = accountsCenterPath;
        return this;
    }
}
