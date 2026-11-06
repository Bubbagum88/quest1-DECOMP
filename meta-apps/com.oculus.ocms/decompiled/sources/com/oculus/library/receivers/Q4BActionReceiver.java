package com.oculus.library.receivers;

import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;

/* loaded from: classes2.dex */
public class Q4BActionReceiver extends OculusSystemSecureBroadcastReceiver {
    public static final String ACTION_GET_CURRENT_STATUS = "oculus.intent.action.Q4B_GET_CURRENT_STATUS";
    public static final String ACTION_Q4B_STATUS = "oculus.intent.action.Q4B_STATUS";
    public static final String EXTRA_REMOTE_CONFIG_STATUS = "remote_config_status";
    public static final String EXTRA_REMOTE_CONFIG_VERSION = "remote_config_version";
    public static final String TAG = "Q4BActionReceiver";

    public Q4BActionReceiver() {
        super(ACTION_GET_CURRENT_STATUS);
    }
}
