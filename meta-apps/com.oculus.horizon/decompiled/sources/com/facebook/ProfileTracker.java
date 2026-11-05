package com.facebook;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.facebook.internal.Validate;
import kotlin.C01810Er;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public abstract class ProfileTracker {
    public final C01810Er broadcastManager;
    public boolean isTracking = false;
    public final BroadcastReceiver receiver;

    public abstract void onCurrentProfileChanged(Profile profile, Profile profile2);

    public class ProfileBroadcastReceiver extends BroadcastReceiver {
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (ProfileManager.ACTION_CURRENT_PROFILE_CHANGED.equals(intent.getAction())) {
                ProfileTracker.this.onCurrentProfileChanged((Profile) intent.getParcelableExtra(ProfileManager.EXTRA_OLD_PROFILE), (Profile) intent.getParcelableExtra(ProfileManager.EXTRA_NEW_PROFILE));
            }
        }

        public ProfileBroadcastReceiver() {
        }
    }

    private void addBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(ProfileManager.ACTION_CURRENT_PROFILE_CHANGED);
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

    public ProfileTracker() {
        Validate.sdkInitialized();
        this.receiver = new ProfileBroadcastReceiver();
        this.broadcastManager = C01810Er.A00(C08530qc.A05());
        startTracking();
    }

    public boolean isTracking() {
        return this.isTracking;
    }
}
