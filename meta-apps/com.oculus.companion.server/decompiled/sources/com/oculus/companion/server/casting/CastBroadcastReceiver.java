package com.oculus.companion.server.casting;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class CastBroadcastReceiver extends BroadcastReceiver {
    private CountDownLatch mLatch = new CountDownLatch(1);
    private Bundle mResult;
    private static final String TAG = "CastBroadcastReceiver";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (DEBUG) {
            Log.d(TAG, "onReceive()");
        }
        Bundle resultExtras = getResultExtras(false);
        if (resultExtras == null) {
            Log.e(TAG, "Result contains no extra.");
        } else if (DEBUG) {
            Log.d(TAG, "Responding package = " + resultExtras.getString("RESPONDING_PACKAGE"));
        }
        this.mResult = resultExtras;
        this.mLatch.countDown();
    }

    public Bundle getResult(long j) {
        try {
            if (DEBUG) {
                Log.d(TAG, "Start waiting for response.");
            }
            if (this.mLatch.await(j, TimeUnit.MILLISECONDS)) {
                if (DEBUG) {
                    Log.d(TAG, "Got response before timeout.");
                }
                return this.mResult;
            }
            Log.e(TAG, "Timeout while waiting.");
            return null;
        } catch (InterruptedException unused) {
            Log.e(TAG, "Interrupted while waiting.");
            Thread.currentThread().interrupt();
            return null;
        }
    }
}
