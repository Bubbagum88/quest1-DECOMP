package com.oculus.library.q4b;

import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import com.oculus.library.q4b.constants.Constants;
import com.oculus.library.q4b.prefs.Q4BRemoteConfigPrefs;
import kotlin.C01190He;
import kotlin.C01780Ob;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1T5;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00072\u00020\u0001:\u0001\u0007B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\b"}, d2 = {"Lcom/oculus/library/q4b/Q4BConfigProcessedNotifier;", "", "()V", "notifyConfigProcessed", "", "context", "Landroid/content/Context;", "Companion", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class Q4BConfigProcessedNotifier {

    @NotNull
    public static final String EXTRA_REMOTE_CONFIG_VERSION = "remote_config_version";

    @NotNull
    public static final String Q4B_CONFIG_PROCESSED = "oculus.intent.action.Q4B_CONFIG_PROCESSED";

    @NotNull
    public static final String TAG = "Q4BConfigProcessedNotifier";

    public static final void A00(@NotNull Context context) {
        C0Z0.A06(context, 0);
        Intent intent = new Intent();
        intent.setAction("oculus.intent.action.Q4B_CONFIG_PROCESSED");
        SharedPreferences sharedPreferences = context.getSharedPreferences(Q4BRemoteConfigPrefs.PREF_NAME, 0);
        C0Z0.A03(sharedPreferences);
        sharedPreferences.edit().putString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_STATUS, Constants.Status.COMPLETED.toString()).apply();
        String string = sharedPreferences.getString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_VERSION, "0.0");
        if (string == null) {
            string = "0.0";
        }
        C0LP.A0E(string, TAG, "Completed all the operations. Notifying Q4B. Version: %s");
        intent.putExtra("remote_config_version", string);
        intent.addFlags(268435456);
        C1T5.A00().A02(C01780Ob.A00(C01190He.A1N)).A04(context, intent);
    }
}
