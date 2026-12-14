package com.oculus.assistant.api;

import android.content.Context;
import android.os.Handler;
import com.oculus.assistant.api.DictationListener;
import com.oculus.assistant.api.OculusAssistantDictationClientBase;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public abstract class OculusAssistantDictationClientBase {
    public static final String TAG = "OCDictationClientBase";
    public final Context mContext;
    public final Handler mMainLooperHandler;

    @Nullable
    public OculusAssistantDictationSDK mOculusAssistantDictationSDK;
    public AtomicBoolean mIsActive = new AtomicBoolean(false);
    public final DictationListener mDictationListener = new AnonymousClass1();

    /* renamed from: com.oculus.assistant.api.OculusAssistantDictationClientBase$1, reason: invalid class name */
    public class AnonymousClass1 extends DictationListener {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onClientError$5$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m41xff7c473b(String str, String str2, DictationListener.ClientErrorType clientErrorType) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.onClientErrorImpl(str2, clientErrorType, str);
                OculusAssistantDictationClientBase.this.stopTranscription(OculusAssistantMessageTypes.ERROR_STOPPED_DICTATION);
            }
        }

        /* renamed from: lambda$onError$4$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m42x66d35b05(String str, String str2, String str3) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.onErrorImpl(str2, str3, str);
                OculusAssistantDictationClientBase.this.stopTranscription(OculusAssistantMessageTypes.ERROR_STOPPED_DICTATION);
            }
        }

        /* renamed from: lambda$onFinalTranscription$3$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m43x26dfb2f0(String str, String str2) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.onFinalTranscriptionImpl(str2, str);
            }
        }

        /* renamed from: lambda$onMicAudioLevel$1$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m44xd1aaeb2f(int i, String str) {
            OculusAssistantDictationClientBase.this.mIsActive.get();
        }

        /* renamed from: lambda$onPartialTranscription$2$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m45xa3d45984(String str, String str2) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.onPartialTranscriptionImpl(str2, str);
            }
        }

        /* renamed from: lambda$onStart$0$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m46x461b6c5b(String str) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.onStartImpl(str);
            }
        }

        /* renamed from: lambda$onStopped$6$com-oculus-assistant-api-OculusAssistantDictationClientBase$1, reason: not valid java name */
        public /* synthetic */ void m47xe79a2a4c(String str) {
            if (OculusAssistantDictationClientBase.this.mIsActive.get()) {
                OculusAssistantDictationClientBase.this.stopTranscription(OculusAssistantMessageTypes.AUTOSTOPPED);
            }
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onClientError(final String str, final DictationListener.ClientErrorType clientErrorType, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda5
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m41xff7c473b(str2, str, clientErrorType);
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onError(final String str, final String str2, final String str3) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m42x66d35b05(str3, str, str2);
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onFinalTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda3
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m43x26dfb2f0(str2, str);
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onMicAudioLevel(final String str, final int i) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onPartialTranscription(final String str, final String str2) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda4
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m45xa3d45984(str2, str);
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onStart(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m46x461b6c5b(str);
                }
            });
        }

        @Override // com.oculus.assistant.api.DictationListener
        public void onStopped(final String str) {
            OculusAssistantDictationClientBase.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$1$$ExternalSyntheticLambda2
                @Override // java.lang.Runnable
                public final void run() {
                    OculusAssistantDictationClientBase.AnonymousClass1.this.m47xe79a2a4c(str);
                }
            });
        }
    }

    private synchronized void cleanup() {
        this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.assistant.api.OculusAssistantDictationClientBase$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                OculusAssistantDictationClientBase.this.m40x26d1fc6f();
            }
        });
    }

    public abstract void cleanupImpl();

    public synchronized void destroy() {
        OculusAssistantDictationSDK oculusAssistantDictationSDK;
        if (this.mIsActive.getAndSet(false) && (oculusAssistantDictationSDK = this.mOculusAssistantDictationSDK) != null) {
            oculusAssistantDictationSDK.stopDictation();
        }
        OculusAssistantDictationSDK oculusAssistantDictationSDK2 = this.mOculusAssistantDictationSDK;
        if (oculusAssistantDictationSDK2 != null) {
            oculusAssistantDictationSDK2.shutdown();
        }
        this.mMainLooperHandler.removeCallbacksAndMessages(null);
    }

    public abstract void onClientErrorImpl(String str, DictationListener.ClientErrorType clientErrorType, String str2);

    public abstract void onErrorImpl(String str, String str2, String str3);

    public abstract void onFinalTranscriptionImpl(String str, String str2);

    public abstract void onMicAudioLevelImpl(String str, int i);

    public abstract void onPartialTranscriptionImpl(String str, String str2);

    public abstract void onStartImpl(String str);

    public abstract void onStoppedImpl(String str);

    public boolean isActive() {
        return this.mIsActive.get();
    }

    /* renamed from: lambda$cleanup$0$com-oculus-assistant-api-OculusAssistantDictationClientBase, reason: not valid java name */
    public /* synthetic */ void m40x26d1fc6f() {
        if (this.mIsActive.getAndSet(false)) {
            cleanupImpl();
        }
    }

    public boolean startTranscription(DictationConfiguration dictationConfiguration) {
        if (this.mIsActive.get() || this.mIsActive.getAndSet(true)) {
            return false;
        }
        OculusAssistantDictationSDK oculusAssistantDictationSDK = this.mOculusAssistantDictationSDK;
        if (oculusAssistantDictationSDK == null) {
            oculusAssistantDictationSDK = new OculusAssistantDictationSDK(this.mContext);
            this.mOculusAssistantDictationSDK = oculusAssistantDictationSDK;
        }
        oculusAssistantDictationSDK.startDictation(this.mDictationListener, dictationConfiguration);
        return true;
    }

    public void stopTranscription(String str) {
        OculusAssistantDictationSDK oculusAssistantDictationSDK;
        if (!this.mIsActive.get() || (oculusAssistantDictationSDK = this.mOculusAssistantDictationSDK) == null) {
            return;
        }
        oculusAssistantDictationSDK.stopDictation(str);
        cleanup();
    }

    public void submitFeedback(String str, String str2) {
        OculusAssistantDictationSDK oculusAssistantDictationSDK = this.mOculusAssistantDictationSDK;
        if (oculusAssistantDictationSDK != null) {
            oculusAssistantDictationSDK.submitFeedback(str, str2);
        }
    }

    public OculusAssistantDictationClientBase(Context context, Handler handler) {
        this.mContext = context;
        this.mMainLooperHandler = handler;
    }

    public DictationListener getDictationListener() {
        return this.mDictationListener;
    }

    @Deprecated
    public void stopTranscription() {
        stopTranscription(OculusAssistantMessageTypes.NO_STOP_REASON);
    }
}
