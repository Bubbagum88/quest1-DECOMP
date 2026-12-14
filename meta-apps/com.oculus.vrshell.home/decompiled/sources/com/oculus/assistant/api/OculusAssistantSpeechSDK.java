package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.common.build.BuildConfig;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OculusAssistantSpeechSDK {
    private static final String TAG = "OCAssistantSpeakingSDK";
    private final Context mContext;

    @Nullable
    private AssistantSpeakingListener mCurrentListener;
    private final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    private final AtomicBoolean mIsConnecting = new AtomicBoolean();
    private final AtomicBoolean mIsTTSActive = new AtomicBoolean();
    private final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected void onAssistantConnected() {
            OculusAssistantSpeechSDK.this.mSafeServiceExecutor.setReady(true);
            OculusAssistantSpeechSDK.this.mIsConnecting.set(false);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected void onAssistantDisconnected() {
            OculusAssistantSpeechSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
        }
    };
    private final OculusAssistantSubscription mSpeakingStateSubscriber = new OculusAssistantSubscription(OculusAssistantMessageTypes.SPEAKING_STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) throws RemoteException {
            if (bundle == null || OculusAssistantSpeechSDK.this.mCurrentListener == null) {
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
                OculusAssistantSpeechSDK.this.mCurrentListener.onStartSpeaking();
                return;
            }
            if (c == 1) {
                OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(true);
                OculusAssistantSpeechSDK.this.unregisterCallback();
            } else {
                if (c != 2) {
                    return;
                }
                OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(false);
                OculusAssistantSpeechSDK.this.unregisterCallback();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantSpeechSDK.TAG, "Activated " + str);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) throws RemoteException {
            Log.d(OculusAssistantSpeechSDK.TAG, "Deactivated " + str);
        }
    }, null);

    public OculusAssistantSpeechSDK(Context context) {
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

    public void speak(final String str, final AssistantSpeakingListener assistantSpeakingListener) {
        this.mIsTTSActive.set(true);
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantSpeechSDK$nV4-q2XJYJnz35m39r_aWOMMpfo
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantSpeechSDK.this.lambda$speak$0$OculusAssistantSpeechSDK(assistantSpeakingListener, str);
            }
        });
    }

    public /* synthetic */ void lambda$speak$0$OculusAssistantSpeechSDK(AssistantSpeakingListener assistantSpeakingListener, String str) {
        registerCallback();
        this.mCurrentListener = assistantSpeakingListener;
        Bundle bundle = new Bundle();
        bundle.putString("message", str);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.START_SPEAKING, bundle);
    }

    public void stopSpeaking() {
        if (this.mIsTTSActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantSpeechSDK$XtC7oJhilpHtZ9a4vCkNO1Mu_Uc
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.lambda$stopSpeaking$1$OculusAssistantSpeechSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$stopSpeaking$1$OculusAssistantSpeechSDK() {
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_SPEAKING, new Bundle());
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.isReady() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantSpeechSDK$Ul0bRt8gRUZMdmc5KqaDMebrkRI
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.lambda$shutdown$2$OculusAssistantSpeechSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$shutdown$2$OculusAssistantSpeechSDK() {
        this.mSafeServiceExecutor.setReady(false);
        unregisterCallback();
        this.mContext.unbindService(this.mAssistantConnection);
        this.mCurrentListener = null;
    }

    private void registerCallback() {
        this.mAssistantConnection.subscribe(this.mSpeakingStateSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mSpeakingStateSubscriber);
    }
}
