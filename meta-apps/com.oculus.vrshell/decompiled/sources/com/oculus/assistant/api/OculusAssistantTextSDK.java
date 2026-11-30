package com.oculus.assistant.api;

import android.content.Context;
import android.os.Bundle;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantSubscriber;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class OculusAssistantTextSDK {
    private final Context mContext;
    TypeAheadListener mCurrentListener;
    final SafeServiceExecutor mSafeServiceExecutor = new SafeServiceExecutor();
    final AtomicBoolean mIsConnecting = new AtomicBoolean();
    final SafeServiceExecutor mSafeTypeAheadExecutor = new SafeServiceExecutor();
    final AtomicBoolean mIsTypeAheadActive = new AtomicBoolean();
    private final OculusAssistantConnection mAssistantConnection = new OculusAssistantConnection() { // from class: com.oculus.assistant.api.OculusAssistantTextSDK.1
        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected final void onAssistantConnected() {
            OculusAssistantTextSDK.this.mSafeServiceExecutor.setReady(true);
            OculusAssistantTextSDK.this.mIsConnecting.set(false);
        }

        @Override // com.oculus.assistant.api.OculusAssistantConnection
        protected final void onAssistantDisconnected() {
            OculusAssistantTextSDK.this.cleanup();
            OculusAssistantTextSDK.this.mSafeServiceExecutor.setReady(false);
            OculusAssistantTextSDK.this.mSafeTypeAheadExecutor.setReady(false);
        }
    };
    private TypeAheadConfiguration mConfiguration = new TypeAheadConfiguration();
    private final OculusAssistantSubscription mTypeAheadSuggestionSubscriber = new OculusAssistantSubscription("OnTypeaheadSuggestionMessage", new IOculusAssistantSubscriber.Stub() { // from class: com.oculus.assistant.api.OculusAssistantTextSDK.2
        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onMessage(String str, Bundle bundle) throws RemoteException {
            if (!OculusAssistantTextSDK.this.mIsTypeAheadActive.get() || bundle == null || OculusAssistantTextSDK.this.mCurrentListener == null) {
                return;
            }
            if (str.equals("TypeaheadSuggestionsCallback")) {
                OculusAssistantTextSDK.this.mCurrentListener.onSuggestion(bundle.getString("suggestedWord", ""), bundle.getStringArray("otherSuggestionsList"), bundle.getBoolean("isAutocorrection"), bundle.getBooleanArray("fromSupplementalDict"), bundle.getBooleanArray("fromAutocorrection"), bundle.getStringArray("suggestedEmojis"), bundle.getBoolean("expandedLayout"));
            } else if (str.equals("TypeaheadScoresCallback")) {
                TypeAheadListener typeAheadListener = OculusAssistantTextSDK.this.mCurrentListener;
                bundle.getDoubleArray("candidateScores");
            }
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onActivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantTextSDK", "Activated " + str);
            OculusAssistantTextSDK.this.mSafeTypeAheadExecutor.setReady(true);
        }

        @Override // com.oculus.assistant.api.IOculusAssistantSubscriber
        public final void onDeactivated(String str, String str2) throws RemoteException {
            Log.d("OCAssistantTextSDK", "Deactivated " + str);
            OculusAssistantTextSDK.this.mSafeTypeAheadExecutor.setReady(false);
        }
    }, null);

    public OculusAssistantTextSDK(Context context) {
        this.mContext = context;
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

    public final void startTypeAhead(final TypeAheadListener typeAheadListener, final TypeAheadConfiguration typeAheadConfiguration) {
        if (typeAheadListener == null) {
            Log.e("OCAssistantTextSDK", "Null TypeAheadListener provided");
        } else {
            this.mIsTypeAheadActive.set(true);
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$BHhPyYrDlStktbmcSDF-bTSz44w
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$startTypeAhead$0$OculusAssistantTextSDK(typeAheadListener, typeAheadConfiguration);
                }
            });
        }
    }

    public final void predictWords(final String str, final String str2) {
        Runnable runnable = new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$liKhnhMGtLsdn_2pRR3ZGQXD28g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$predictWords$1$OculusAssistantTextSDK(str, str2);
            }
        };
        if (this.mSafeTypeAheadExecutor.mIsReady.get()) {
            runnable.run();
        } else {
            this.mSafeTypeAheadExecutor.safeExecute(runnable);
        }
    }

    public /* synthetic */ void lambda$predictWords$1$OculusAssistantTextSDK(String str, String str2) {
        Bundle bundle = new Bundle();
        bundle.putString("inputText", str);
        bundle.putString("inputContext", str2);
        bundle.putString("requestingPanel", this.mConfiguration.scenario);
        this.mAssistantConnection.post("GetTypeaheadSuggestionMessage", bundle);
    }

    public final void stopTypeAhead(final String str) {
        if (this.mIsTypeAheadActive.getAndSet(false)) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$5iVFsNwDNrt3wW7s7KeVoNH9TxE
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$stopTypeAhead$3$OculusAssistantTextSDK(str);
                }
            });
        }
    }

    public /* synthetic */ void lambda$stopTypeAhead$3$OculusAssistantTextSDK(String str) {
        Bundle bundle = new Bundle();
        bundle.putString("inputText", str);
        bundle.putString("requestingPanel", this.mConfiguration.scenario);
        this.mAssistantConnection.post("StopTypeaheadSessionMessage", bundle);
        unregisterCallback();
    }

    public final void shutdown() {
        if (this.mSafeServiceExecutor.mIsReady.get() || this.mIsConnecting.get()) {
            executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$ygJLYSh6lNE_RchIAN6O0adUhQs
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$shutdown$4$OculusAssistantTextSDK();
                }
            });
        }
    }

    public /* synthetic */ void lambda$shutdown$4$OculusAssistantTextSDK() {
        cleanup();
        this.mSafeServiceExecutor.setReady(false);
        this.mContext.unbindService(this.mAssistantConnection);
    }

    public final void logEntryUsed(final int i, final boolean z, final int i2) {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$fwnetw5YO4OJXdroktSqbCQU4vA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$logEntryUsed$5$OculusAssistantTextSDK(i, z, i2);
            }
        });
    }

    public /* synthetic */ void lambda$logEntryUsed$5$OculusAssistantTextSDK(int i, boolean z, int i2) {
        Bundle bundle = new Bundle();
        bundle.putInt("keystrokesSaved", i);
        bundle.putBoolean("isEmoji", z);
        bundle.putInt("clickedWordLength", i2);
        this.mAssistantConnection.post("OnSuggestionClickedMessage", bundle);
    }

    public final void logAutocorrectionEntryUsed(final boolean z, final boolean z2) {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$mGD_pt9o4csOEsHak8dVZPIIjOU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$logAutocorrectionEntryUsed$6$OculusAssistantTextSDK(z, z2);
            }
        });
    }

    public /* synthetic */ void lambda$logAutocorrectionEntryUsed$6$OculusAssistantTextSDK(boolean z, boolean z2) {
        Bundle bundle = new Bundle();
        bundle.putBoolean("lastWordAutocorrected", z);
        bundle.putBoolean("fromAutocorrection", z2);
        this.mAssistantConnection.post("OnAutocorrectionClickedMessage", bundle);
    }

    public final void logAutocorrectionEntryDeleted() {
        executeOrConnect(new Runnable() { // from class: com.oculus.assistant.api.-$$Lambda$OculusAssistantTextSDK$LA5Uq8IdujSCe1p2fDuO7wgpL9M
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$logAutocorrectionEntryDeleted$7$OculusAssistantTextSDK();
            }
        });
    }

    public /* synthetic */ void lambda$logAutocorrectionEntryDeleted$7$OculusAssistantTextSDK() {
        this.mAssistantConnection.post("OnAutocorrectionDeletedMessage", new Bundle());
    }

    private void unregisterCallback() {
        this.mAssistantConnection.unsubscribe(this.mTypeAheadSuggestionSubscriber);
    }

    void cleanup() {
        unregisterCallback();
        this.mIsTypeAheadActive.set(false);
        this.mCurrentListener = null;
    }

    public /* synthetic */ void lambda$startTypeAhead$0$OculusAssistantTextSDK(TypeAheadListener typeAheadListener, TypeAheadConfiguration typeAheadConfiguration) {
        this.mAssistantConnection.subscribe(this.mTypeAheadSuggestionSubscriber);
        this.mCurrentListener = typeAheadListener;
        if (typeAheadConfiguration != null) {
            this.mConfiguration = typeAheadConfiguration;
        } else {
            this.mConfiguration = new TypeAheadConfiguration();
        }
        Bundle bundle = new Bundle();
        Bundle bundle2 = new Bundle();
        bundle2.putString("scenario", typeAheadConfiguration.scenario);
        bundle2.putString("input_type", typeAheadConfiguration.inputType);
        bundle.putBundle("configuration", bundle2);
        this.mAssistantConnection.post("StartTypeaheadSessionMessage", bundle);
    }
}
