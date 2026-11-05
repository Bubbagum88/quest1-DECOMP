package com.oculus.accountcenter.launcher;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
abstract class AccountsCenterFirstTimeLauncher {
    public static final String ACCOUNTS_CENTER_HOST = "accountscenter.meta.com";
    protected static final String DEFAULT_ACCOUNTS_CENTER_WEBTASK_URI = new AccountsCenterWebtaskURIBuilder().build().toString();
    protected static final String DEFAULT_BROWSER_ROUTE = "systemux://browser";
    public static final String OVRWEB_SCHEME = "ovrweb";
    public static final String VIEW_TAG = "accounts_center";
    public static final String WEBTASK_HOSTNAME = "webtask";

    AccountsCenterFirstTimeLauncher() {
    }
}
