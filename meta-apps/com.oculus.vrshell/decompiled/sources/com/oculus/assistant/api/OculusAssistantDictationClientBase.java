package com.oculus.assistant.api;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.oculus.assistant.api.DictationListener;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public abstract class OculusAssistantDictationClientBase {
    protected final Context mContext;
    protected final Handler mMainLooperHandler;
    protected OculusAssistantDictationSDK mOculusAssistantDictationSDK;
    protected AtomicBoolean mIsActive = new AtomicBoolean(false);
    private final DictationListener mDictationListener = new AnonymousClass1();

    protected abstract void cleanupImpl();

    protected abstract void onFinalTranscriptionImpl$16da05f7(String str);

    protected abstract void onMicAudioLevelImpl$505cff1c(int i);

    protected abstract void onPartialTranscriptionImpl$16da05f7(String str);

    protected abstract void onStartImpl(String str);

    public OculusAssistantDictationClientBase(Context context, Handler handler) {
        this.mContext = context;
        this.mMainLooperHandler = handler;
    }

    /* renamed from: com.oculus.assistant.api.OculusAssistantDictationClientBase$1, reason: invalid class name */
    final class AnonymousClass1 extends DictationListener {
        AnonymousClass1() {
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onStart(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$ftHMPBUsJ3oKajSdLXy7g6IkCtM
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onStart$0$OculusAssistantDictationClientBase$1(str);
                }
            });
        }

        public /* synthetic */ void lambda$onStart$0$OculusAssistantDictationClientBase$1(String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onStart but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "onStart with interaction id " + str);
            OculusAssistantDictationClientBase.this.onStartImpl(str);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onMicAudioLevel(final String str, final int i) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$veDgLuR3CdacicIBhzZHuxArdkI
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onMicAudioLevel$1$OculusAssistantDictationClientBase$1(i, str);
                }
            });
        }

        public /* synthetic */ void lambda$onMicAudioLevel$1$OculusAssistantDictationClientBase$1(int i, String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onMicAudioLevel but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "onMicAudioLevel: " + i);
            OculusAssistantDictationClientBase.this.onMicAudioLevelImpl$505cff1c(i);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onPartialTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$Oh23r_F_5In3a2NJHfDThqgyJBY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onPartialTranscription$2$OculusAssistantDictationClientBase$1(str2, str);
                }
            });
        }

        public /* synthetic */ void lambda$onPartialTranscription$2$OculusAssistantDictationClientBase$1(String str, String str2) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onPartialTranscription but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "partial transcription: " + str);
            OculusAssistantDictationClientBase.this.onPartialTranscriptionImpl$16da05f7(str);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onFinalTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$OelWI01HaG73CRwwKNt1afg564Y
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onFinalTranscription$3$OculusAssistantDictationClientBase$1(str2, str);
                }
            });
        }

        public /* synthetic */ void lambda$onFinalTranscription$3$OculusAssistantDictationClientBase$1(String str, String str2) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onFinalTranscription but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "final transcription: " + str);
            OculusAssistantDictationClientBase.this.onFinalTranscriptionImpl$16da05f7(str);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onError(final String str, final String str2, final String str3) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$r-JNEC4-6Juhs3yCR3jRdLNDhPY
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onError$4$OculusAssistantDictationClientBase$1(str3, str, str2);
                }
            });
        }

        public /* synthetic */ void lambda$onError$4$OculusAssistantDictationClientBase$1(String str, String str2, String str3) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onError but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "onError: " + str);
            OculusAssistantDictationClientBase.this.stopTranscription("error_stopped_dictation");
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onClientError(final String str, final DictationListener.ClientErrorType clientErrorType, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$BJgC8K72Cmxa6uvq4L7oxzeRV54
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onClientError$5$OculusAssistantDictationClientBase$1(str2, str, clientErrorType);
                }
            });
        }

        public /* synthetic */ void lambda$onClientError$5$OculusAssistantDictationClientBase$1(String str, String str2, DictationListener.ClientErrorType clientErrorType) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onClientError but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "onClientError: " + str);
            OculusAssistantDictationClientBase.this.stopTranscription("error_stopped_dictation");
        }

        @Override // com.oculus.assistant.api.DictationListener
        public final void onStopped(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$1$GBPqdGoe9D2ERevy3sgna72eVvE
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onStopped$6$OculusAssistantDictationClientBase$1(str);
                }
            });
        }

        public /* synthetic */ void lambda$onStopped$6$OculusAssistantDictationClientBase$1(String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d("OCDictationClientBase", "onStopped but the interaction is not active");
                return;
            }
            Log.d("OCDictationClientBase", "onStopped with interaction id " + str);
            OculusAssistantDictationClientBase.this.stopTranscription("autostopped");
        }
    }

    public final boolean isActive() {
        return this.mIsActive.get();
    }

    public final boolean startTranscription(DictationConfiguration dictationConfiguration) {
        if (this.mIsActive.get()) {
            Log.d("OCDictationClientBase", "startTranscription but already active");
            return false;
        }
        if (this.mIsActive.getAndSet(true)) {
            return false;
        }
        Log.d("OCDictationClientBase", "startTranscription");
        if (this.mOculusAssistantDictationSDK == null) {
            this.mOculusAssistantDictationSDK = new OculusAssistantDictationSDK(this.mContext);
        }
        this.mOculusAssistantDictationSDK.startDictation(this.mDictationListener, dictationConfiguration);
        return true;
    }

    public final void stopTranscription(String str) {
        if (!this.mIsActive.get() || this.mOculusAssistantDictationSDK == null) {
            return;
        }
        Log.d("OCDictationClientBase", "stopTranscription with reason: " + str);
        this.mOculusAssistantDictationSDK.stopDictation(str);
        cleanup();
    }

    public final void submitFeedback(String str, String str2) {
        if (this.mOculusAssistantDictationSDK != null) {
            Log.d("OCDictationClientBase", "submitFeedback " + str);
            this.mOculusAssistantDictationSDK.submitFeedback(str, str2);
        }
    }

    public final synchronized void destroy() {
        Log.d("OCDictationClientBase", "destroy");
        if (this.mIsActive.getAndSet(false) && this.mOculusAssistantDictationSDK != null) {
            Log.d("OCDictationClientBase", "destroy - stop dictation");
            this.mOculusAssistantDictationSDK.stopDictation();
        }
        if (this.mOculusAssistantDictationSDK != null) {
            Log.d("OCDictationClientBase", "destroy - shutdown SDK");
            this.mOculusAssistantDictationSDK.shutdown();
        }
        this.mMainLooperHandler.removeCallbacksAndMessages(null);
    }

    private synchronized void cleanup() {
        this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantDictationClientBase$e5dCJMrtAEICJzUw1yFY4uSFRDU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$cleanup$0$OculusAssistantDictationClientBase();
            }
        });
    }

    public /* synthetic */ void lambda$cleanup$0$OculusAssistantDictationClientBase() {
        if (this.mIsActive.getAndSet(false)) {
            Log.d("OCDictationClientBase", "cleanup");
            cleanupImpl();
        }
    }
}
