package com.oculus.assistant.api.tts;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistant;
import com.oculus.assistant.api.OculusAssistantConnection;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.assistant.api.OculusAssistantSubscription;
import com.oculus.assistant.api.SafeServiceExecutor;
import com.oculus.assistant.api.tts.FacebookTTSMessageTypes;
import com.oculus.common.build.BuildConfig;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class FacebookTextToSpeechSDK {
    private static final String TAG = "OCAssistantTTSSDK";
    private final Context mContext;

    @Nullable
    private TTSListener mCurrentListener;
    private final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    private final AtomicBoolean mIsConnecting = new AtomicBoolean();
    private final AtomicBoolean mIsTTSActive = new AtomicBoolean();
    private final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantConnected() {
            FacebookTextToSpeechSDK.this.mSafeServiceExecutor.setReady(true);
            FacebookTextToSpeechSDK.this.mIsConnecting.set(false);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantDisconnected() {
            FacebookTextToSpeechSDK.this.mSafeServiceExecutor.setReady(false);
            FacebookTextToSpeechSDK.this.mIsTTSActive.set(false);
        }
    };
    private final OculusAssistantSubscription mTTSAudioSubscriber = new OculusAssistantSubscription(FacebookTTSMessageTypes.AUDIO, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (bundle == null || FacebookTextToSpeechSDK.this.mCurrentListener == null) {
                return;
            }
            FacebookTextToSpeechSDK.this.mCurrentListener.onAudioData(bundle.getByteArray("audioData"));
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(FacebookTextToSpeechSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(FacebookTextToSpeechSDK.TAG, "Deactivated " + str);
        }
    }, null);
    private final OculusAssistantSubscription mTTSStateSubscriber = new OculusAssistantSubscription(FacebookTTSMessageTypes.STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.3
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (bundle == null || FacebookTextToSpeechSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("speakingState", BuildConfig.PROVIDER_SUFFIX);
            char c = 65535;
            int hashCode = string.hashCode();
            if (hashCode != -1352032560) {
                if (hashCode != 205308450) {
                    if (hashCode == 807292011 && string.equals(OculusAssistantMessageTypes.SpeechStates.INACTIVE)) {
                        c = 2;
                    }
                } else if (string.equals(OculusAssistantMessageTypes.SpeechStates.INTERRUPTED)) {
                    c = 1;
                }
            } else if (string.equals(OculusAssistantMessageTypes.SpeechStates.SPEAKING)) {
                c = 0;
            }
            if (c == 0) {
                FacebookTextToSpeechSDK.this.mCurrentListener.onStartSpeaking();
                return;
            }
            if (c == 1) {
                FacebookTextToSpeechSDK.this.mCurrentListener.onStopSpeaking(true);
                FacebookTextToSpeechSDK.this.unregisterCallback();
            } else {
                if (c != 2) {
                    return;
                }
                FacebookTextToSpeechSDK.this.mCurrentListener.onStopSpeaking(false);
                FacebookTextToSpeechSDK.this.unregisterCallback();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(FacebookTextToSpeechSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(FacebookTextToSpeechSDK.TAG, "Deactivated " + str);
        }
    }, null);

    public FacebookTextToSpeechSDK(Context context) {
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

    public void speak(final String str, final String str2, final boolean z, final TTSListener tTSListener) {
        this.mIsTTSActive.set(true);
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.-$$Lambda$FacebookTextToSpeechSDK$kURcKMDoZRIZ0JQHeT_3iwHEdxA
            @Override // java.lang.Runnable
            public final void run() {
                FacebookTextToSpeechSDK.this.lambda$speak$0$FacebookTextToSpeechSDK(tTSListener, str, str2, z);
            }
        });
    }

    public /* synthetic */ void lambda$speak$0$FacebookTextToSpeechSDK(TTSListener tTSListener, String str, String str2, boolean z) {
        registerCallback();
        this.mCurrentListener = tTSListener;
        Bundle bundle = new Bundle();
        bundle.putString("message", str);
        bundle.putString(FacebookTTSMessageTypes.StartProperties.VOICE, str2);
        bundle.putBoolean(FacebookTTSMessageTypes.StartProperties.RETURN_AUDIO, z);
        this.mAssistantConnection.post(FacebookTTSMessageTypes.CONVERT_TEXT_TO_SPEECH, bundle);
    }

    public void stopSpeaking() {
        if (this.mIsTTSActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.-$$Lambda$FacebookTextToSpeechSDK$Qk4H2HHUHPC61ANk8Q5w2HOCiPg
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookTextToSpeechSDK.this.lambda$stopSpeaking$1$FacebookTextToSpeechSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$stopSpeaking$1$FacebookTextToSpeechSDK() {
        this.mAssistantConnection.post(FacebookTTSMessageTypes.STOP, new Bundle());
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.isReady() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.-$$Lambda$FacebookTextToSpeechSDK$LgEon-WaG3tce_ln7H-rbhZr1A4
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookTextToSpeechSDK.this.lambda$shutdown$2$FacebookTextToSpeechSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$shutdown$2$FacebookTextToSpeechSDK() {
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
        this.mCurrentListener = null;
    }

    private void registerCallback() {
        this.mAssistantConnection.subscribe(this.mTTSAudioSubscriber);
        this.mAssistantConnection.subscribe(this.mTTSStateSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mTTSAudioSubscriber);
        this.mAssistantConnection.unsubscribe(this.mTTSStateSubscriber);
    }
}
