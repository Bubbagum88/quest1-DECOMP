package com.oculus.accountcenter.launcher;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import com.oculus.vrshell.panels.FrameCommandChannel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AccountsCenterWebTaskLauncher extends AccountsCenterFirstTimeLauncher {
    public static final String TAG = "AccountsCenterWebTaskLauncher";

    public static void launchAccountsCenterWebTask(FrameCommandChannel frameCommandChannel, AccountsCenterWebtaskURIBuilder.AccountsCenterPath accountsCenterPath) {
        AccountsCenterWebtaskURIBuilder accountsCenterWebtaskURIBuilder = new AccountsCenterWebtaskURIBuilder();
        accountsCenterWebtaskURIBuilder.mAccountsCenterPath = accountsCenterPath;
        frameCommandChannel.launch(AccountsCenterFirstTimeLauncher.DEFAULT_BROWSER_ROUTE, accountsCenterWebtaskURIBuilder.build().toString());
    }

    public static void launchAccountsCenterWebTask(FrameCommandChannel frameCommandChannel) {
        if (frameCommandChannel == null) {
            Log.w(TAG, "Cant launch webTask: frame command channel is null");
        } else {
            frameCommandChannel.launch(AccountsCenterFirstTimeLauncher.DEFAULT_BROWSER_ROUTE, AccountsCenterFirstTimeLauncher.DEFAULT_ACCOUNTS_CENTER_WEBTASK_URI);
        }
    }
}
