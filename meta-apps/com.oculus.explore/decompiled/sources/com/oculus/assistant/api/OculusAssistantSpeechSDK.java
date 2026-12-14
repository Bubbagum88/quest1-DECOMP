package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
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
            string.hashCode();
            switch (string) {
                case "SPEAKING":
                    OculusAssistantSpeechSDK.this.mCurrentListener.onStartSpeaking();
                    break;
                case "INTERRUPTED":
                    OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                    OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(true);
                    OculusAssistantSpeechSDK.this.unregisterCallback();
                    break;
                case "INACTIVE":
                    OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                    OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(false);
                    OculusAssistantSpeechSDK.this.unregisterCallback();
                    break;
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
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantSpeechSDK.this.m15lambda$speak$0$comoculusassistantapiOculusAssistantSpeechSDK(assistantSpeakingListener, str);
            }
        });
    }

    /* renamed from: lambda$speak$0$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m15lambda$speak$0$comoculusassistantapiOculusAssistantSpeechSDK(AssistantSpeakingListener assistantSpeakingListener, String str) {
        registerCallback();
        this.mCurrentListener = assistantSpeakingListener;
        Bundle bundle = new Bundle();
        bundle.putString("message", str);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.START_SPEAKING, bundle);
    }

    public void stopSpeaking() {
        if (this.mIsTTSActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.m16xa5a1ff75();
                }
            });
        }
    }

    /* renamed from: lambda$stopSpeaking$1$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m16xa5a1ff75() {
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_SPEAKING, new Bundle());
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.isReady() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.m14x6473271a();
                }
            });
        }
    }

    /* renamed from: lambda$shutdown$2$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m14x6473271a() {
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
