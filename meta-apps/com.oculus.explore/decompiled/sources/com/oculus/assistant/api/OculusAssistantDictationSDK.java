package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.common.build.BuildConfig;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OculusAssistantDictationSDK {
    private static final String TAG = "OCAssistantDictationSDK";
    private static final int WAITING_TIMEOUT_MS = 8000;
    private final Context mContext;

    @Nullable
    private DictationListener mCurrentListener;

    @Nullable
    private Timer mTimeoutTimer;

    @Nullable
    private TimerTask mTimeoutTimerTask;
    private final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    private final AtomicBoolean mIsConnecting = new AtomicBoolean();
    private final AtomicBoolean mIsDictationActive = new AtomicBoolean();
    private final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected void onAssistantConnected() {
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(true);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected void onAssistantDisconnected() {
            OculusAssistantDictationSDK.this.cleanup();
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
        }
    };
    private String mCurrentInteractionId = BuildConfig.PROVIDER_SUFFIX;
    private DictationConfiguration mConfiguration = new DictationConfiguration();
    private final OculusAssistantSubscription mPartialSubscription = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_PARTIAL_RESPONSE, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", BuildConfig.PROVIDER_SUFFIX);
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onPartialTranscription(string, bundle.getString("transcriptionResponse", BuildConfig.PROVIDER_SUFFIX));
                if (OculusAssistantDictationSDK.this.mTimeoutTimerTask != null) {
                    OculusAssistantDictationSDK.this.mTimeoutTimerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mFinalSubscription = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_FINAL_RESPONSE, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.3
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", BuildConfig.PROVIDER_SUFFIX);
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onFinalTranscription(string, bundle.getString("transcriptionResponse", BuildConfig.PROVIDER_SUFFIX));
                if (OculusAssistantDictationSDK.this.mTimeoutTimerTask != null) {
                    OculusAssistantDictationSDK.this.mTimeoutTimerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mStateChangedSubscribed = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.4
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            String string;
            Log.d(OculusAssistantDictationSDK.TAG, "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            string = bundle.getString("interactionId", BuildConfig.PROVIDER_SUFFIX);
            String upperCase = bundle.getString("transcriptionState", BuildConfig.PROVIDER_SUFFIX).toUpperCase();
            upperCase.hashCode();
            switch (upperCase) {
                case "IDLE":
                case "INACTIVE":
                    if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                        OculusAssistantDictationSDK.this.mCurrentListener.onStopped(string);
                        OculusAssistantDictationSDK.this.cleanup();
                        break;
                    }
                    break;
                case "LISTENING":
                    OculusAssistantDictationSDK.this.mCurrentInteractionId = string;
                    OculusAssistantDictationSDK.this.mCurrentListener.onStart(string);
                    OculusAssistantDictationSDK.this.resetTimeoutTimer();
                    break;
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mMicVolumeChanged = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_MIC_VOLUME, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.5
        int lastVolume = 0;

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            int i;
            Log.d(OculusAssistantDictationSDK.TAG, "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", BuildConfig.PROVIDER_SUFFIX);
            if (!OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string) || (i = bundle.getInt(OculusAssistantMessageTypes.Dictation.MIC_VOLUME, this.lastVolume)) == this.lastVolume) {
                return;
            }
            OculusAssistantDictationSDK.this.mCurrentListener.onMicAudioLevel(string, i);
            this.lastVolume = i;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Activated " + str + " with " + str2);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Deactivated " + str + " with " + str2);
        }
    }, null);
    private final OculusAssistantSubscription mErrorSubscriber = new OculusAssistantSubscription(OculusAssistantMessageTypes.DICTATION_ERROR, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.6
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", BuildConfig.PROVIDER_SUFFIX);
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onError(string, bundle.getString("errorType", "UNKNOWN"), bundle.getString("errorMessage", BuildConfig.PROVIDER_SUFFIX));
                OculusAssistantDictationSDK.this.cleanup();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantDictationSDK.TAG, "Deactivated " + str);
        }
    }, null);

    public OculusAssistantDictationSDK(Context context) {
        this.mContext = context;
    }

    private void executeOrConnect(Runnable runnable) {
        if (this.mSafeServiceExecutor.isReady()) {
            runnable.run();
            return;
        }
        if (!this.mIsConnecting.getAndSet(true)) {
            OculusAssistant.bindService(this.mContext, this.mAssistantConnection);
        }
        this.mSafeServiceExecutor.safeExecute(runnable);
    }

    public void startDictation(final DictationListener dictationListener, final DictationConfiguration dictationConfiguration) {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    DictationListener.this.onClientError(BuildConfig.PROVIDER_SUFFIX, DictationListener.ClientErrorType.EXISTING_INTERACTION_ACTIVE, "active dictation ongoing, cannot start another one");
                }
            });
        } else {
            if (this.mIsDictationActive.getAndSet(true)) {
                return;
            }
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda3
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m11x12b97b33(dictationListener, dictationConfiguration);
                }
            });
        }
    }

    /* renamed from: lambda$startDictation$1$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m11x12b97b33(DictationListener dictationListener, DictationConfiguration dictationConfiguration) {
        registerCallback();
        this.mCurrentListener = dictationListener;
        this.mConfiguration = dictationConfiguration;
        Bundle bundle = new Bundle();
        bundle.putBundle("configuration", configurationToBundle(this.mConfiguration));
        this.mAssistantConnection.post(OculusAssistantMessageTypes.START_DICTATION, bundle);
        resetTimeoutTimer();
    }

    private static Bundle configurationToBundle(DictationConfiguration dictationConfiguration) {
        Bundle bundle = new Bundle();
        bundle.putBoolean(OculusAssistantMessageTypes.DictationConfiguration.MULTIPHRASE, dictationConfiguration.multiPhrase);
        bundle.putBoolean(OculusAssistantMessageTypes.DictationConfiguration.NONSPEECH_TIMEOUT_ENABLED, dictationConfiguration.nonSpeechTimeoutEnabled);
        bundle.putInt(OculusAssistantMessageTypes.DictationConfiguration.NONSPEECH_TIMEOUT_MS, dictationConfiguration.nonSpeechTimeoutMs);
        bundle.putString(OculusAssistantMessageTypes.DictationConfiguration.SERVICE_NAME, dictationConfiguration.serviceName);
        bundle.putString("scenario", dictationConfiguration.scenario);
        bundle.putString("input_type", dictationConfiguration.inputType);
        bundle.putInt(OculusAssistantMessageTypes.DictationConfiguration.INTERACTION_TIMEOUT_SECONDS, dictationConfiguration.interactionTimeoutSeconds);
        return bundle;
    }

    public void stopDictation() {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m12xcb5c134c();
                }
            });
        }
    }

    /* renamed from: lambda$stopDictation$2$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m12xcb5c134c() {
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_DICTATION, new Bundle());
        resetTimeoutTimer();
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.isReady() || this.mIsConnecting.get()) {
            Log.d(TAG, "shutdown");
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationSDK.this.m10xa356faf8();
                }
            });
        }
    }

    /* renamed from: lambda$shutdown$3$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m10xa356faf8() {
        cleanup();
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
    }

    public void submitFeedback(final String str, final String str2) {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantDictationSDK.this.m13xc7849a10(str, str2);
            }
        });
    }

    /* renamed from: lambda$submitFeedback$4$com-oculus-assistant-api-OculusAssistantDictationSDK, reason: not valid java name */
    public /* synthetic */ void m13xc7849a10(String str, String str2) {
        Bundle bundle = new Bundle();
        bundle.putString(OculusAssistantMessageTypes.SubmitTranscriptionFeedback.FEEDBACK, str);
        bundle.putString("interactionId", str2);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.SUBMIT_TRANSCRIPTION_FEEDBACK, bundle);
    }

    private void registerCallback() {
        this.mAssistantConnection.subscribe(this.mPartialSubscription);
        this.mAssistantConnection.subscribe(this.mFinalSubscription);
        this.mAssistantConnection.subscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.subscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.subscribe(this.mErrorSubscriber);
    }

    private void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mPartialSubscription);
        this.mAssistantConnection.unsubscribe(this.mFinalSubscription);
        this.mAssistantConnection.unsubscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.unsubscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.unsubscribe(this.mErrorSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cleanup() {
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
            this.mTimeoutTimerTask = null;
        }
        unregisterCallback();
        this.mCurrentListener = null;
        this.mCurrentInteractionId = BuildConfig.PROVIDER_SUFFIX;
        this.mIsDictationActive.set(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetTimeoutTimer() {
        if (this.mTimeoutTimer == null) {
            this.mTimeoutTimer = new Timer();
        }
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
        }
        TimerTask timerTask2 = new TimerTask() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.7
            @Override // java.util.TimerTask, java.lang.Runnable
            public void run() {
                if (OculusAssistantDictationSDK.this.mIsDictationActive.get()) {
                    if (OculusAssistantDictationSDK.this.mCurrentListener != null) {
                        OculusAssistantDictationSDK.this.mCurrentListener.onClientError(BuildConfig.PROVIDER_SUFFIX, DictationListener.ClientErrorType.TIMEOUT, "Reaching client timeout");
                    }
                    OculusAssistantDictationSDK.this.cleanup();
                }
            }
        };
        this.mTimeoutTimerTask = timerTask2;
        this.mTimeoutTimer.schedule(timerTask2, 8000L);
    }
}
