package com.facebook;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.internal.Validate;
import kotlin.C01810Er;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public abstract class AccessTokenTracker {
    public final C01810Er broadcastManager;
    public boolean isTracking = false;
    public final BroadcastReceiver receiver;

    public abstract void onCurrentAccessTokenChanged(AccessToken accessToken, AccessToken accessToken2);

    public class CurrentAccessTokenBroadcastReceiver extends BroadcastReceiver {
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (AccessTokenManager.ACTION_CURRENT_ACCESS_TOKEN_CHANGED.equals(intent.getAction())) {
                intent.getParcelableExtra(AccessTokenManager.EXTRA_OLD_ACCESS_TOKEN);
                if (intent.getParcelableExtra(AccessTokenManager.EXTRA_NEW_ACCESS_TOKEN) != null) {
                    Profile.fetchProfileForCurrentAccessToken();
                }
            }
        }

        public CurrentAccessTokenBroadcastReceiver() {
        }
    }

    private void addBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(AccessTokenManager.ACTION_CURRENT_ACCESS_TOKEN_CHANGED);
        this.broadcastManager.A02(this.receiver, intentFilter);
    }

    public void startTracking() {
        if (this.isTracking) {
            return;
        }
        addBroadcastReceiver();
        this.isTracking = true;
    }

    public void stopTracking() {
        if (this.isTracking) {
            this.broadcastManager.A01(this.receiver);
            this.isTracking = false;
        }
    }

    public AccessTokenTracker() {
        Validate.sdkInitialized();
        this.receiver = new CurrentAccessTokenBroadcastReceiver();
        this.broadcastManager = C01810Er.A00(C08530qc.A05());
        startTracking();
    }

    public boolean isTracking() {
        return this.isTracking;
    }
}
