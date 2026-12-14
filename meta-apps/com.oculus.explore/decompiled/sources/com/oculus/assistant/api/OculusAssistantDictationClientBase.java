package com.oculus.assistant.api;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class OculusAssistantDictationClientBase {
    private static final String TAG = "OCDictationClientBase";
    protected final Context mContext;
    protected final Handler mMainLooperHandler;

    @Nullable
    protected OculusAssistantDictationSDK mOculusAssistantDictationSDK;
    protected AtomicBoolean mIsActive = new AtomicBoolean(false);
    private final DictationListener mDictationListener = new AnonymousClass1();

    protected abstract void cleanupImpl();

    protected abstract void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2);

    protected abstract void onErrorImpl(String str, String str2, String str3);

    protected abstract void onFinalTranscriptionImpl(String str, String str2);

    protected abstract void onMicAudioLevelImpl(String str, int i);

    protected abstract void onPartialTranscriptionImpl(String str, String str2);

    protected abstract void onStartImpl(String str);

    protected abstract void onStoppedImpl(String str);

    public OculusAssistantDictationClientBase(Context context, Handler handler) {
        this.mContext = context;
        this.mMainLooperHandler = handler;
    }

    /* renamed from: com.oculus.assistant.api.OculusAssistantDictationClientBase$1, reason: invalid class name */
    class AnonymousClass1 extends DictationListener {
        AnonymousClass1() {
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onStart(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m8x461b6c5b(str);
                }
            });
        }

        /* renamed from: lambda$onStart$0$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m8x461b6c5b(String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onStart but the interaction is not active");
            } else {
                Log.d(OculusAssistantDictationClientBase.TAG, "onStart");
                OculusAssistantDictationClientBase.this.onStartImpl(str);
            }
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onMicAudioLevel(final String str, final int i) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m6xd1aaeb2f(i, str);
                }
            });
        }

        /* renamed from: lambda$onMicAudioLevel$1$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m6xd1aaeb2f(int i, String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onMicAudioLevel but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "onMicAudioLevel: " + i);
            OculusAssistantDictationClientBase.this.onMicAudioLevelImpl(str, i);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onPartialTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda4
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m7xa3d45984(str2, str);
                }
            });
        }

        /* renamed from: lambda$onPartialTranscription$2$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m7xa3d45984(String str, String str2) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onPartialTranscription but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "partial transcription: " + str);
            OculusAssistantDictationClientBase.this.onPartialTranscriptionImpl(str2, str);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onFinalTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda3
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m5x26dfb2f0(str2, str);
                }
            });
        }

        /* renamed from: lambda$onFinalTranscription$3$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m5x26dfb2f0(String str, String str2) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onFinalTranscription but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "final transcription: " + str);
            OculusAssistantDictationClientBase.this.onFinalTranscriptionImpl(str2, str);
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onError(final String str, final String str2, final String str3) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m4x66d35b05(str3, str, str2);
                }
            });
        }

        /* renamed from: lambda$onError$4$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m4x66d35b05(String str, String str2, String str3) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onError but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "onError: " + str);
            OculusAssistantDictationClientBase.this.onErrorImpl(str2, str3, str);
            OculusAssistantDictationClientBase.this.cleanup();
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onClientError(final String str, final DictationListener.ClientErrorType clientErrorType, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda5
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m3xff7c473b(str2, str, clientErrorType);
                }
            });
        }

        /* renamed from: lambda$onClientError$5$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m3xff7c473b(String str, String str2, DictationListener.ClientErrorType clientErrorType) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onClientError but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "onClientError: " + str);
            OculusAssistantDictationClientBase.this.onClientErrorImpl(str2, clientErrorType, str);
            OculusAssistantDictationClientBase.this.cleanup();
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onStopped(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m9xe79a2a4c(str);
                }
            });
        }

        /* renamed from: lambda$onStopped$6$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m9xe79a2a4c(String str) {
            if (!OculusAssistantDictationClientBase.this.mIsActive.get()) {
                Log.d(OculusAssistantDictationClientBase.TAG, "onStopped but the interaction is not active");
                return;
            }
            Log.d(OculusAssistantDictationClientBase.TAG, "onStopped");
            OculusAssistantDictationClientBase.this.onStoppedImpl(str);
            OculusAssistantDictationClientBase.this.cleanup();
        }
    }

    public DictationListener getDictationListener() {
        return this.mDictationListener;
    }

    public boolean isActive() {
        return this.mIsActive.get();
    }

    public boolean startTranscription(DictationConfiguration dictationConfiguration) {
        if (this.mIsActive.get()) {
            Log.d(TAG, "startTranscription but already active");
            return false;
        }
        if (this.mIsActive.getAndSet(true)) {
            return false;
        }
        Log.d(TAG, "startTranscription");
        if (this.mOculusAssistantDictationSDK == null) {
            this.mOculusAssistantDictationSDK = new OculusAssistantDictationSDK(this.mContext);
        }
        this.mOculusAssistantDictationSDK.startDictation(this.mDictationListener, dictationConfiguration);
        return true;
    }

    public void stopTranscription() {
        if (!this.mIsActive.get() || this.mOculusAssistantDictationSDK == null) {
            return;
        }
        Log.d(TAG, "stopTranscription");
        this.mOculusAssistantDictationSDK.stopDictation();
        cleanup();
    }

    public void submitFeedback(String str, String str2) {
        if (this.mOculusAssistantDictationSDK != null) {
            Log.d(TAG, "submitFeedback " + str);
            this.mOculusAssistantDictationSDK.submitFeedback(str, str2);
        }
    }

    public synchronized void destroy() {
        Log.d(TAG, "destroy");
        if (this.mIsActive.getAndSet(false) && this.mOculusAssistantDictationSDK != null) {
            Log.d(TAG, "destroy - stop dictation");
            this.mOculusAssistantDictationSDK.stopDictation();
        }
        if (this.mOculusAssistantDictationSDK != null) {
            Log.d(TAG, "destroy - shutdown SDK");
            this.mOculusAssistantDictationSDK.shutdown();
        }
        this.mMainLooperHandler.removeCallbacksAndMessages(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void cleanup() {
        this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantDictationClientBase.this.m2x26d1fc6f();
            }
        });
    }

    /* renamed from: lambda$cleanup$0$com-oculus-assistant-api-OculusAssistantDictationClientBase, reason: not valid java name */
    public /* synthetic */ void m2x26d1fc6f() {
        if (this.mIsActive.getAndSet(false)) {
            Log.d(TAG, "cleanup");
            cleanupImpl();
        }
    }
}
