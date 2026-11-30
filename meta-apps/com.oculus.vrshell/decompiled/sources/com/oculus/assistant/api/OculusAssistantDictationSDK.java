package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class OculusAssistantDictationSDK {
    private final Context mContext;
    DictationListener mCurrentListener;
    private Timer mTimeoutTimer;
    TimerTask mTimeoutTimerTask;
    final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    final AtomicBoolean mIsConnecting = new AtomicBoolean();
    final AtomicBoolean mIsDictationActive = new AtomicBoolean();
    private final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected final void onAssistantConnected() {
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(true);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected final void onAssistantDisconnected() {
            OculusAssistantDictationSDK.this.cleanup();
            OculusAssistantDictationSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantDictationSDK.this.mIsConnecting.set(false);
        }
    };
    String mCurrentInteractionId = "";
    private DictationConfiguration mConfiguration = new DictationConfiguration();
    private final OculusAssistantSubscription mPartialSubscription = new OculusAssistantSubscription("DictationPartialResponseMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onPartialTranscription(string, bundle.getString("transcriptionResponse", ""));
                if (OculusAssistantDictationSDK.this.mTimeoutTimerTask != null) {
                    OculusAssistantDictationSDK.this.mTimeoutTimerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mFinalSubscription = new OculusAssistantSubscription("DictationFinalResponseMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.3
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onFinalTranscription(string, bundle.getString("transcriptionResponse", ""));
                if (OculusAssistantDictationSDK.this.mTimeoutTimerTask != null) {
                    OculusAssistantDictationSDK.this.mTimeoutTimerTask.cancel();
                }
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mStateChangedSubscribed = new OculusAssistantSubscription("DictationStateMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.4
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            String upperCase = bundle.getString("transcriptionState", "").toUpperCase();
            Log.d("OCAssistantDictationSDK", "DictationStateMessage with state " + upperCase + ", interaction id " + string);
            char c = 65535;
            int iHashCode = upperCase.hashCode();
            if (iHashCode != 2242516) {
                if (iHashCode != 807292011) {
                    if (iHashCode == 1567879323 && upperCase.equals("LISTENING")) {
                        c = 0;
                    }
                } else if (upperCase.equals("INACTIVE")) {
                    c = 1;
                }
            } else if (upperCase.equals("IDLE")) {
                c = 2;
            }
            if (c == 0) {
                OculusAssistantDictationSDK oculusAssistantDictationSDK = OculusAssistantDictationSDK.this;
                oculusAssistantDictationSDK.mCurrentInteractionId = string;
                oculusAssistantDictationSDK.mCurrentListener.onStart(string);
                OculusAssistantDictationSDK.this.resetTimeoutTimer();
                return;
            }
            if ((c == 1 || c == 2) && OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onStopped(string);
                OculusAssistantDictationSDK.this.cleanup();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mMicVolumeChanged = new OculusAssistantSubscription("DictationMicVolumeMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.5
        int lastVolume = 0;

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            int i;
            Log.d("OCAssistantDictationSDK", "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (!OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string) || (i = bundle.getInt("micVolume", this.lastVolume)) == this.lastVolume) {
                return;
            }
            OculusAssistantDictationSDK.this.mCurrentListener.onMicAudioLevel(string, i);
            this.lastVolume = i;
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Activated " + str + " with " + str2);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Deactivated " + str + " with " + str2);
        }
    }, null);
    private final OculusAssistantSubscription mErrorSubscriber = new OculusAssistantSubscription("DictationErrorMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.6
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "onMessage received " + str);
            if (!OculusAssistantDictationSDK.this.mIsDictationActive.get() || bundle == null || OculusAssistantDictationSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("interactionId", "");
            if (OculusAssistantDictationSDK.this.mCurrentInteractionId.equals(string)) {
                OculusAssistantDictationSDK.this.mCurrentListener.onError(string, bundle.getString("errorType", "UNKNOWN"), bundle.getString("errorMessage", ""));
                OculusAssistantDictationSDK.this.cleanup();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantDictationSDK", "Deactivated " + str);
        }
    }, null);

    public OculusAssistantDictationSDK(Context context) {
        this.mContext = context;
    }

    private void executeOrConnect(Runnable runnable) {
        if (this.mSafeServiceExecutor.mIsReady.get()) {
            runnable.run();
            return;
        }
        if (!this.mIsConnecting.getAndSet(true)) {
            Log.d("OCAssistantDictationSDK", "executeOrConnect: binding");
            OculusAssistant.bindService(this.mContext, this.mAssistantConnection);
        }
        this.mSafeServiceExecutor.safeExecute(runnable);
    }

    public final void startDictation(final DictationListener dictationListener, final DictationConfiguration dictationConfiguration) {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$NEbDmW-ZDLD5cCBh831ZqGQTQdI
                @Override // java.lang.Runnable
                public final void run() {
                    dictationListener.onClientError("", DictationListener.ClientErrorType.EXISTING_INTERACTION_ACTIVE, "active dictation ongoing, cannot start another one");
                }
            });
        } else {
            if (this.mIsDictationActive.getAndSet(true)) {
                return;
            }
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$77huH9TraRrHjrk-50O0OPtOyPA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$startDictation$1$OculusAssistantDictationSDK(dictationListener, dictationConfiguration);
                }
            });
        }
    }

    public final void stopDictation() {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$HQtsCF6tI9dD6twUgLhM2jlLlRA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$stopDictation$2$OculusAssistantDictationSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$stopDictation$2$OculusAssistantDictationSDK() {
        this.mAssistantConnection.post("StopDictationMessage", new Bundle());
        resetTimeoutTimer();
    }

    public final void stopDictation(final String str) {
        if (this.mIsDictationActive.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$PyrOgnx4y6eRHnVI5o1nJbt10BQ
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$stopDictation$3$OculusAssistantDictationSDK(str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$stopDictation$3$OculusAssistantDictationSDK(String str) {
        Bundle bundle = new Bundle();
        bundle.putString("stop_reason", str);
        this.mAssistantConnection.post("StopDictationMessage", bundle);
        resetTimeoutTimer();
    }

    public final void shutdown() {
        if (this.mSafeServiceExecutor.mIsReady.get() || this.mIsConnecting.get()) {
            Log.d("OCAssistantDictationSDK", "shutdown");
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$aPHlZYBYpkpwxnfwFI4XnPh9W_A
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$shutdown$4$OculusAssistantDictationSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$shutdown$4$OculusAssistantDictationSDK() {
        cleanup();
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
    }

    public final void submitFeedback(final String str, final String str2) {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationSDK$_03Aer9FQz1dOT6i-EnDY83w3fc
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$submitFeedback$5$OculusAssistantDictationSDK(str, str2);
            }
        });
    }

    public /* synthetic */ void lambda$submitFeedback$5$OculusAssistantDictationSDK(String str, String str2) {
        Bundle bundle = new Bundle();
        bundle.putString("feedback", str);
        bundle.putString("interactionId", str2);
        this.mAssistantConnection.post("SubmitTranscriptionFeedbackMessage", bundle);
    }

    void cleanup() {
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
            this.mTimeoutTimerTask = null;
        }
        this.mAssistantConnection.unsubscribe(this.mPartialSubscription);
        this.mAssistantConnection.unsubscribe(this.mFinalSubscription);
        this.mAssistantConnection.unsubscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.unsubscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.unsubscribe(this.mErrorSubscriber);
        this.mCurrentListener = null;
        this.mCurrentInteractionId = "";
        this.mIsDictationActive.set(false);
    }

    void resetTimeoutTimer() {
        if (this.mTimeoutTimer == null) {
            this.mTimeoutTimer = new Timer();
        }
        TimerTask timerTask = this.mTimeoutTimerTask;
        if (timerTask != null) {
            timerTask.cancel();
        }
        this.mTimeoutTimerTask = new TimerTask() { // from class: com.oculus.assistant.api.OculusAssistantDictationSDK.7
            @Override // java.util.TimerTask, java.lang.Runnable
            public final void run() {
                if (OculusAssistantDictationSDK.this.mIsDictationActive.get()) {
                    if (OculusAssistantDictationSDK.this.mCurrentListener != null) {
                        OculusAssistantDictationSDK.this.mCurrentListener.onClientError("", DictationListener.ClientErrorType.TIMEOUT, "Reaching client timeout");
                    }
                    OculusAssistantDictationSDK.this.cleanup();
                }
            }
        };
        this.mTimeoutTimer.schedule(this.mTimeoutTimerTask, 8000L);
    }

    public /* synthetic */ void lambda$startDictation$1$OculusAssistantDictationSDK(DictationListener dictationListener, DictationConfiguration dictationConfiguration) {
        this.mAssistantConnection.subscribe(this.mPartialSubscription);
        this.mAssistantConnection.subscribe(this.mFinalSubscription);
        this.mAssistantConnection.subscribe(this.mStateChangedSubscribed);
        this.mAssistantConnection.subscribe(this.mMicVolumeChanged);
        this.mAssistantConnection.subscribe(this.mErrorSubscriber);
        this.mCurrentListener = dictationListener;
        this.mConfiguration = dictationConfiguration;
        Bundle bundle = new Bundle();
        DictationConfiguration dictationConfiguration2 = this.mConfiguration;
        Bundle bundle2 = new Bundle();
        bundle2.putBoolean("on_device_only_processing", dictationConfiguration2.onDeviceOnlyProcessing);
        bundle2.putBoolean("multiphrase", dictationConfiguration2.multiPhrase);
        bundle2.putBoolean("nonspeech_timeout_enabled", dictationConfiguration2.nonSpeechTimeoutEnabled);
        bundle2.putInt("nonspeech_timeout_ms", dictationConfiguration2.nonSpeechTimeoutMs);
        bundle2.putString("service_name", dictationConfiguration2.serviceName);
        bundle2.putString("scenario", dictationConfiguration2.scenario);
        bundle2.putString("input_type", dictationConfiguration2.inputType);
        bundle2.putInt("interaction_timeout_seconds", dictationConfiguration2.interactionTimeoutSeconds);
        bundle.putBundle("configuration", bundle2);
        this.mAssistantConnection.post("StartDictationMessage", bundle);
        resetTimeoutTimer();
    }
}
