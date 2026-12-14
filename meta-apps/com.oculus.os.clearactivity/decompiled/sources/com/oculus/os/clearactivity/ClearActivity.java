package com.oculus.os.clearactivity;

import android.app.Activity;
import android.app.ActivityManagerNative;
import android.app.IProcessObserver;
import android.content.Intent;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class ClearActivity extends Activity {
    private static final String INTENT_ACTION_FINISH = "com.oculus.os.clearactivity.FINISH";
    private static final String INTENT_EXTRA_PID_KEY = "pid";
    private static final String INTENT_EXTRA_SOURCE_PACKAGE = "sourcePackage";
    private static final String TAG = "ClearActivity";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private Map<Integer, Integer> mInstanceMap = new HashMap();
    private ForegroundActivityObserver mForegroundActivityObserver = new ForegroundActivityObserver();

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.translucent_window);
        handleIntent(getIntent(), true);
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        handleIntent(intent, DEBUG);
    }

    private void handleIntent(Intent intent, boolean z) {
        if (!intent.hasExtra(INTENT_EXTRA_PID_KEY)) {
            throw new IllegalArgumentException("Intent doesn't contain the incoming process pid in extra");
        }
        String action = intent.getAction();
        int intExtra = intent.getIntExtra(INTENT_EXTRA_PID_KEY, 0);
        char c = 65535;
        int hashCode = action.hashCode();
        if (hashCode != -1173447682) {
            if (hashCode == 1971331735 && action.equals(INTENT_ACTION_FINISH)) {
                c = 1;
            }
        } else if (action.equals("android.intent.action.MAIN")) {
            c = 0;
        }
        if (c == 0) {
            onActionMainIntentReceived(intExtra, z);
        } else {
            if (c != 1) {
                return;
            }
            onActionFinishIntentReceived(intExtra);
        }
    }

    private void onActionMainIntentReceived(int i, boolean z) {
        if (this.mInstanceMap.isEmpty()) {
            try {
                ActivityManagerNative.getDefault().registerProcessObserver(this.mForegroundActivityObserver);
            } catch (RemoteException e) {
                Log.e(TAG, "Exception registering process observer", e);
                throw new RuntimeException(e);
            }
        }
        if (z && this.mInstanceMap.get(Integer.valueOf(i)) != null) {
            throw new IllegalStateException("Non-zero ClearActivity for pid:" + i + ", instance count " + this.mInstanceMap.get(Integer.valueOf(i)));
        }
        this.mInstanceMap.put(Integer.valueOf(i), Integer.valueOf(this.mInstanceMap.getOrDefault(Integer.valueOf(i), 0).intValue() + 1));
        if (DEBUG) {
            Log.d(TAG, "onActionMainIntentReceived: pid: " + i + ", instance count: " + this.mInstanceMap.get(Integer.valueOf(i)));
        }
    }

    private void finishActivityIfInactive() {
        if (this.mInstanceMap.isEmpty()) {
            try {
                ActivityManagerNative.getDefault().unregisterProcessObserver(this.mForegroundActivityObserver);
                finish();
            } catch (RemoteException e) {
                Log.e(TAG, "Exception unregistering process observer", e);
                throw new RuntimeException(e);
            }
        }
    }

    private void onActionFinishIntentReceived(int i) {
        if (DEBUG) {
            Log.d(TAG, "onActionFinishIntentReceived: pid: " + i + ", ref count:" + this.mInstanceMap.get(Integer.valueOf(i)));
        }
        if (this.mInstanceMap.get(Integer.valueOf(i)) == null || this.mInstanceMap.get(Integer.valueOf(i)).intValue() <= 0) {
            Log.w(TAG, "ClearActivity doesn't have active instance from: " + i);
            finishActivityIfInactive();
            return;
        }
        if (this.mInstanceMap.get(Integer.valueOf(i)).intValue() <= 1) {
            this.mInstanceMap.remove(Integer.valueOf(i));
            finishActivityIfInactive();
        } else {
            this.mInstanceMap.put(Integer.valueOf(i), Integer.valueOf(this.mInstanceMap.get(Integer.valueOf(i)).intValue() - 1));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onProcessDied(int i) {
        if (this.mInstanceMap.containsKey(Integer.valueOf(i))) {
            this.mInstanceMap.remove(Integer.valueOf(i));
            finishActivityIfInactive();
        }
    }

    private class ForegroundActivityObserver extends IProcessObserver.Stub {
        public void onForegroundActivitiesChanged(int i, int i2, boolean z) {
        }

        public void onForegroundServicesChanged(int i, int i2, int i3) {
        }

        private ForegroundActivityObserver() {
        }

        public void onProcessDied(int i, int i2) {
            ClearActivity.this.onProcessDied(i);
        }
    }
}
