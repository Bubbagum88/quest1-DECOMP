package com.oculus.fitnesstracker;

import X.C0H2;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.oculus.os.ActivityManagerUtils;

/* loaded from: classes2.dex */
public class FitnessUserSwitchReceiver extends BroadcastReceiver {
    public static final String TAG = "FitnessUserSwitchReceiver";
    public Events mCb;
    public Context mContext;

    public interface Events {
        void onUserSwitched(int i);
    }

    private void registerReceiver() {
        this.mContext.registerReceiver(this, new IntentFilter("android.intent.action.USER_SWITCHED"));
    }

    public void unregisterReceiver() {
        this.mContext.unregisterReceiver(this);
    }

    public FitnessUserSwitchReceiver(Context context, Events events) {
        this.mContext = null;
        this.mContext = context;
        this.mCb = events;
        updateUserId();
        registerReceiver();
    }

    private void updateUserId() {
        try {
            this.mCb.onUserSwitched(ActivityManagerUtils.getUserIdFromHandle(ActivityManagerUtils.getCurrentUser()));
        } catch (Exception e) {
            C0H2.A03(TAG, "Error getting Current userId....", e);
        }
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        updateUserId();
        this.mContext = context;
    }
}
