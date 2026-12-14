package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.modules.codegen.FirstTimeNuxOtaModule;
import com.oculus.modules.codegen.Resolver;
import java.util.Date;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class FirstTimeNuxOtaModuleImpl extends FirstTimeNuxOtaModule {
    private static final String ACTION_BASE = "nux.ota.";
    private static final String ACTION_GET_NUX_OTA_PROGRESS = "nux.ota.GET_NUX_OTA_PROGRESS";
    private static final String ACTION_NUX_OTA_PROGRESS_UPDATE = "com.oculus.nux.ota.NUX_OTA_PROGRESS_UPDATE";
    private static final String ACTION_SET_OKAY_TO_REBOOT = "nux.ota.SET_OKAY_TO_REBOOT";
    private static final String ACTION_SKIP_NUX = "nux.ota.SKIP_NUX";
    private static final String EXTRA_NUX_OTA_PROGRESS = "PROGRESS";
    private static final String EXTRA_RESULT = "RESULT";
    private static final String EXTRA_RESULT_RECEIVER = "RESULT_RECEIVER";
    private static final String FIRST_TIME_NUX_PRE_OTA_COMPLETE_KEY = "first_time_nux_pre_ota_complete";
    private static final String NUX_OTA_INTENT_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    private static final String NUX_OTA_PACKAGE = "com.oculus.nux.ota";
    private static final long PROGRESS_CHECK_INTERVAL_MS = TimeUnit.MINUTES.toMillis(1);
    private static final String TAG = "FirstTimeNuxOtaModuleImpl";
    private final Context mContext;
    private Timer mProgressCheckTimer;

    public FirstTimeNuxOtaModuleImpl(Context context) {
        super(context);
        this.mContext = context;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(ACTION_NUX_OTA_PROGRESS_UPDATE);
        return intentFilter;
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        String action = intent.getAction();
        if (((action.hashCode() == -1421962557 && action.equals(ACTION_NUX_OTA_PROGRESS_UPDATE)) ? (char) 0 : (char) 65535) == 0) {
            handleNuxOtaProgressUpdate(intent);
        } else {
            Log.e(TAG, String.format("Unhandled action: %s", action));
        }
    }

    private void handleNuxOtaProgressUpdate(Intent intent) {
        float floatExtra = intent.getFloatExtra(EXTRA_NUX_OTA_PROGRESS, 0.0f);
        updateOtaProgress(floatExtra);
        if (floatExtra < 100.0f) {
            restartProgressCheckTimerIfStarted();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateOtaProgress(float f) {
        Log.d(TAG, String.format("NUX OTA progress updated to %.2f%%.", Float.valueOf(f)));
        FirstTimeNuxOtaModule.OTAProgressUpdate oTAProgressUpdate = new FirstTimeNuxOtaModule.OTAProgressUpdate();
        oTAProgressUpdate.progress = f / 100.0f;
        emitOnOTAProgressUpdated(oTAProgressUpdate);
        if (f >= 100.0f) {
            stopProgressCheckTimerIfStarted();
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxOtaModule
    public void fetchOtaProgressImpl(Resolver<Double> resolver) {
        requestValue(ACTION_GET_NUX_OTA_PROGRESS, Double.valueOf(0.0d), resolver);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxOtaModule
    public void setOkayToRebootImpl(Resolver<Boolean> resolver) {
        requestValue(ACTION_SET_OKAY_TO_REBOOT, Boolean.FALSE, resolver);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxOtaModule
    public void skipNuxImpl(Resolver<Boolean> resolver) {
        requestValue(ACTION_SKIP_NUX, Boolean.FALSE, resolver);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxOtaModule
    public void startProgressChecksImpl(Resolver<Boolean> resolver) {
        resolver.resolve(Boolean.valueOf(startProgressChecksIfNotStarted()));
    }

    private boolean startProgressChecksIfNotStarted() {
        if (this.mProgressCheckTimer == null) {
            this.mProgressCheckTimer = new Timer("Progress Check Timer");
            this.mProgressCheckTimer.schedule(new TimerTask() { // from class: com.oculus.modules.FirstTimeNuxOtaModuleImpl.1
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    FirstTimeNuxOtaModuleImpl.this.checkProgress();
                }
            }, new Date(), PROGRESS_CHECK_INTERVAL_MS);
            return true;
        }
        Log.w(TAG, "Already checking for progress.");
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void checkProgress() {
        Log.d(TAG, "Performing a manual progress check.");
        requestValue(ACTION_GET_NUX_OTA_PROGRESS, Float.valueOf(0.0f), new Resolver<Float>() { // from class: com.oculus.modules.FirstTimeNuxOtaModuleImpl.2
            @Override // com.oculus.modules.codegen.Resolver
            public void resolve(Float f) {
                if (f != null) {
                    FirstTimeNuxOtaModuleImpl.this.updateOtaProgress(f.floatValue());
                } else {
                    Log.e(FirstTimeNuxOtaModuleImpl.TAG, "Received null for progress.");
                }
            }

            @Override // com.oculus.modules.codegen.Resolver
            public void reject(Throwable th) {
                Log.e(FirstTimeNuxOtaModuleImpl.TAG, th.getMessage());
            }
        });
    }

    private void restartProgressCheckTimerIfStarted() {
        if (this.mProgressCheckTimer != null) {
            stopProgressCheckTimerIfStarted();
            startProgressChecksIfNotStarted();
        }
    }

    private void stopProgressCheckTimerIfStarted() {
        Timer timer = this.mProgressCheckTimer;
        if (timer != null) {
            timer.cancel();
            this.mProgressCheckTimer = null;
        }
    }

    protected <T> void requestValue(String str, T t, Resolver<T> resolver) {
        SerializableResultReceiver serializableResultReceiver = new SerializableResultReceiver(str, t, resolver);
        Intent intent = new Intent();
        intent.setAction(str);
        intent.setClassName(NUX_OTA_PACKAGE, NUX_OTA_INTENT_SERVICE);
        intent.putExtra(EXTRA_RESULT_RECEIVER, serializableResultReceiver.serialized());
        try {
            Log.d(TAG, "Sending a request: " + str);
            this.mContext.startService(intent);
        } catch (Exception e) {
            Log.e(TAG, "Failed to start intent service.");
            resolver.reject(e);
        }
    }

    static class SerializableResultReceiver<T> extends ResultReceiver {
        private final String mAction;
        private final T mDefaultValue;
        private final Resolver<T> mResolver;

        public SerializableResultReceiver(String str, T t, Resolver<T> resolver) {
            super(null);
            this.mAction = str;
            this.mDefaultValue = t;
            this.mResolver = resolver;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            Object obj = bundle.get(FirstTimeNuxOtaModuleImpl.EXTRA_RESULT);
            Log.d(FirstTimeNuxOtaModuleImpl.TAG, "Received " + this.mAction + " result " + obj);
            if (obj == null) {
                this.mResolver.resolve(this.mDefaultValue);
            } else {
                this.mResolver.resolve(obj);
            }
        }

        public ResultReceiver serialized() {
            Parcel obtain = Parcel.obtain();
            writeToParcel(obtain, 0);
            obtain.setDataPosition(0);
            ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
            obtain.recycle();
            return resultReceiver;
        }
    }
}
