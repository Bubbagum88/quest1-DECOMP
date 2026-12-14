package com.oculus.assistant.api;

import X.C06920gn;
import android.content.Context;
import android.os.Bundle;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class OculusAssistantSpeechSDK {
    public static final String TAG = "OCAssistantSpeakingSDK";
    public final Context mContext;
    public AssistantSpeakingListener mCurrentListener;
    public final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    public final AtomicBoolean mIsConnecting = new AtomicBoolean();
    public final AtomicBoolean mIsTTSActive = new AtomicBoolean();
    public final AtomicBoolean mIsBoundToService = C06920gn.A0Z();
    public final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantConnected() {
            OculusAssistantSpeechSDK.this.mIsBoundToService.set(true);
            OculusAssistantSpeechSDK.this.mSafeServiceExecutor.setReady(true);
            OculusAssistantSpeechSDK.this.mIsConnecting.set(false);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        public void onAssistantDisconnected() {
            OculusAssistantSpeechSDK.this.mIsBoundToService.set(false);
            OculusAssistantSpeechSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
        }
    };
    public final OculusAssistantSubscription mSpeakingStateSubscriber = new OculusAssistantSubscription(OculusAssistantMessageTypes.SPEAKING_STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) {
            if (bundle == null || OculusAssistantSpeechSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("speakingState", "");
            switch (string.hashCode()) {
                case -1352032560:
                    if (string.equals(OculusAssistantMessageTypes.SpeechStates.SPEAKING)) {
                        OculusAssistantSpeechSDK.this.mCurrentListener.onStartSpeaking();
                        return;
                    }
                    return;
                case 205308450:
                    if (string.equals(OculusAssistantMessageTypes.SpeechStates.INTERRUPTED)) {
                        OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                        OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(true);
                        break;
                    } else {
                        return;
                    }
                case 807292011:
                    if (string.equals(OculusAssistantMessageTypes.SpeechStates.INACTIVE)) {
                        OculusAssistantSpeechSDK.this.mIsTTSActive.set(false);
                        OculusAssistantSpeechSDK.this.mCurrentListener.onStopSpeaking(false);
                        break;
                    } else {
                        return;
                    }
                default:
                    return;
            }
            OculusAssistantSpeechSDK.this.unregisterCallback();
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) {
        }
    }, null);

    private void executeOrConnect(Runnable runnable) {
        if (this.mSafeServiceExecutor.mIsReady.get()) {
            runnable.run();
            return;
        }
        if (!this.mIsConnecting.getAndSet(true)) {
            OculusAssistant.bindService(this.mContext, this.mAssistantConnection);
        }
        this.mSafeServiceExecutor.safeExecute(runnable);
    }

    private void registerCallback() {
        this.mAssistantConnection.unsubscribe(this.mSpeakingStateSubscriber);
        this.mAssistantConnection.subscribe(this.mSpeakingStateSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mSpeakingStateSubscriber);
    }

    public boolean isSpeaking() {
        return this.mIsTTSActive.get();
    }

    /* renamed from: lambda$shutdown$2$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m12x6473271a() {
        this.mSafeServiceExecutor.setReady(false);
        unregisterCallback();
        if (this.mIsBoundToService.getAndSet(false)) {
            this.mContext.unbindService(this.mAssistantConnection);
        }
        this.mCurrentListener = null;
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.mIsReady.get() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.m12x6473271a();
                }
            });
        }
    }

    public void speak(final String str, final AssistantSpeakingListener assistantSpeakingListener) {
        this.mIsTTSActive.set(true);
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantSpeechSDK.this.m13lambda$speak$0$comoculusassistantapiOculusAssistantSpeechSDK(assistantSpeakingListener, str);
            }
        });
    }

    public void stopSpeaking() {
        if (this.mIsTTSActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantSpeechSDK$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantSpeechSDK.this.m14xa5a1ff75();
                }
            });
        }
    }

    public OculusAssistantSpeechSDK(Context context) {
        this.mContext = context;
    }

    /* renamed from: lambda$speak$0$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m13lambda$speak$0$comoculusassistantapiOculusAssistantSpeechSDK(AssistantSpeakingListener assistantSpeakingListener, String str) {
        registerCallback();
        this.mCurrentListener = assistantSpeakingListener;
        Bundle A0G = C06920gn.A0G();
        A0G.putString("message", str);
        this.mAssistantConnection.post(OculusAssistantMessageTypes.START_SPEAKING, A0G);
    }

    /* renamed from: lambda$stopSpeaking$1$com-oculus-assistant-api-OculusAssistantSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m14xa5a1ff75() {
        this.mAssistantConnection.post(OculusAssistantMessageTypes.STOP_SPEAKING, C06920gn.A0G());
    }
}
