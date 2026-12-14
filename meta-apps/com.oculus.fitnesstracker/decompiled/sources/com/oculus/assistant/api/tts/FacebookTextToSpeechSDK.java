package com.oculus.assistant.api.tts;

import X.C06920gn;
import android.content.Context;
import android.os.Bundle;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import com.oculus.assistant.api.OculusAssistant;
import com.oculus.assistant.api.OculusAssistantConnection;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.assistant.api.OculusAssistantSubscription;
import com.oculus.assistant.api.SafeServiceExecutor;
import com.oculus.assistant.api.tts.FacebookTTSMessageTypes;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class FacebookTextToSpeechSDK {
    public static final String TAG = "OCAssistantTTSSDK";
    public final Context mContext;
    public TTSListener mCurrentListener;
    public final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    public final AtomicBoolean mIsConnecting = new AtomicBoolean();
    public final AtomicBoolean mIsTTSActive = new AtomicBoolean();
    public final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.1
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
    public final OculusAssistantSubscription mTTSAudioSubscriber = new OculusAssistantSubscription(FacebookTTSMessageTypes.AUDIO, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) {
            if (bundle == null || FacebookTextToSpeechSDK.this.mCurrentListener == null) {
                return;
            }
            bundle.getByteArray("audioData");
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) {
        }
    }, null);
    public final OculusAssistantSubscription mTTSStateSubscriber = new OculusAssistantSubscription(FacebookTTSMessageTypes.STATE_CHANGED, new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK.3
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onMessage(String str, Bundle bundle) {
            String str2;
            if (bundle == null || FacebookTextToSpeechSDK.this.mCurrentListener == null) {
                return;
            }
            String string = bundle.getString("speakingState", "");
            switch (string.hashCode()) {
                case 205308450:
                    str2 = OculusAssistantMessageTypes.SpeechStates.INTERRUPTED;
                    break;
                case 807292011:
                    str2 = OculusAssistantMessageTypes.SpeechStates.INACTIVE;
                    break;
                default:
                    return;
            }
            if (string.equals(str2)) {
                FacebookTextToSpeechSDK.this.unregisterCallback();
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onActivated(String str, String str2) {
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public void onDeactivated(String str, String str2) {
        }
    }, null);

    public void speak(final String str, final String str2, final boolean z, final TTSListener tTSListener) {
        this.mIsTTSActive.set(true);
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                FacebookTextToSpeechSDK.this.m16x5dcc8499(tTSListener, str, str2, z);
            }
        });
    }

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
        this.mAssistantConnection.subscribe(this.mTTSAudioSubscriber);
        this.mAssistantConnection.subscribe(this.mTTSStateSubscriber);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mTTSAudioSubscriber);
        this.mAssistantConnection.unsubscribe(this.mTTSStateSubscriber);
    }

    /* renamed from: lambda$shutdown$2$com-oculus-assistant-api-tts-FacebookTextToSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m15x5361ba39() {
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
        this.mCurrentListener = null;
    }

    public void shutdown() {
        if (this.mSafeServiceExecutor.mIsReady.get() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookTextToSpeechSDK.this.m15x5361ba39();
                }
            });
        }
    }

    public void stopSpeaking() {
        if (this.mIsTTSActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.tts.FacebookTextToSpeechSDK$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    FacebookTextToSpeechSDK.this.m17xbdcd3ffe();
                }
            });
        }
    }

    public FacebookTextToSpeechSDK(Context context) {
        this.mContext = context;
    }

    /* renamed from: lambda$speak$0$com-oculus-assistant-api-tts-FacebookTextToSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m16x5dcc8499(TTSListener tTSListener, String str, String str2, boolean z) {
        registerCallback();
        this.mCurrentListener = tTSListener;
        Bundle A0G = C06920gn.A0G();
        A0G.putString("message", str);
        A0G.putString(FacebookTTSMessageTypes.StartProperties.VOICE, str2);
        A0G.putBoolean(FacebookTTSMessageTypes.StartProperties.RETURN_AUDIO, z);
        this.mAssistantConnection.post(FacebookTTSMessageTypes.CONVERT_TEXT_TO_SPEECH, A0G);
    }

    /* renamed from: lambda$stopSpeaking$1$com-oculus-assistant-api-tts-FacebookTextToSpeechSDK, reason: not valid java name */
    public /* synthetic */ void m17xbdcd3ffe() {
        this.mAssistantConnection.post(FacebookTTSMessageTypes.STOP, C06920gn.A0G());
    }
}
