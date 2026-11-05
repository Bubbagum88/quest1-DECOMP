package com.oculus.panelapp.androiddialog.dialogs.security.locksteps;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.content.Context.registerReceiver", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReAuthBroadcastReceiver extends BroadcastReceiver {
    private static final String INTENT_ACTION = "lockscreen.authentication.result";
    private static final String INTENT_EXTRAS_MATCHED = "matched";
    private static final String INTENT_EXTRAS_SESSION_ID = "session_id";
    private static final String INTENT_EXTRAS_TIMEOUT = "timeout";
    private static final String PERMISSION = "com.oculus.companion.server.permission.SEND_INTENTS";
    private Context mContext;
    private CredentialsCheckedListener mListener;
    private String mReAuthSessionId;

    public interface CredentialsCheckedListener {
        void onCredentialsChecked(boolean z, int i);
    }

    public ReAuthBroadcastReceiver(Context context, String str, CredentialsCheckedListener credentialsCheckedListener) {
        this.mContext = context;
        this.mListener = credentialsCheckedListener;
        this.mReAuthSessionId = str;
        initialize();
    }

    private void initialize() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(INTENT_ACTION);
        this.mContext.registerReceiver(this, intentFilter, PERMISSION, null);
    }

    public void finish() {
        this.mContext.unregisterReceiver(this);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Bundle extras;
        if (INTENT_ACTION.equals(intent.getAction()) && (extras = intent.getExtras()) != null && matchSessionIds(extras.getString(INTENT_EXTRAS_SESSION_ID, ""))) {
            this.mListener.onCredentialsChecked(extras.getBoolean(INTENT_EXTRAS_MATCHED, false), extras.getInt(INTENT_EXTRAS_TIMEOUT, 0));
        }
    }

    private boolean matchSessionIds(@Nullable String str) {
        return this.mReAuthSessionId.equals(str);
    }
}
