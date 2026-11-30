package com.oculus.panelapp.keyboardv2.assistant;

import android.os.Handler;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.api.OculusAssistantTextSDK;
import com.oculus.assistant.api.TypeAheadConfiguration;
import com.oculus.assistant.api.TypeAheadListener;
import com.oculus.panelapp.keyboardv2.KeyboardPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class KeyboardTypeahead {
    public OculusAssistantTextSDK mAssistantTextSDK;
    final KeyboardPanelApp mKeyboardPanelApp;
    final Handler mMainLooperHandler;
    private String mRequestingPanel;
    private TypeAheadConfiguration mTypeAheadConfiguration = new TypeAheadConfiguration();
    private TypeAheadListener mTypeAheadListener = new AnonymousClass1();

    /* renamed from: com.oculus.panelapp.keyboardv2.assistant.KeyboardTypeahead$1, reason: invalid class name */
    final class AnonymousClass1 extends TypeAheadListener {
        AnonymousClass1() {
        }

        @Override // com.oculus.assistant.api.TypeAheadListener
        public final void onSuggestion(final String str, final String[] strArr, final boolean z, final boolean[] zArr, final boolean[] zArr2, final String[] strArr2, final boolean z2) {
            KeyboardTypeahead.this.mMainLooperHandler.post(new Runnable() { // from class: com.oculus.panelapp.keyboardv2.assistant.-$$Lambda$KeyboardTypeahead$1$AeJE-CD770m3X0lLfFztQ2Qjsvo
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onSuggestion$0$KeyboardTypeahead$1(str, strArr, z, zArr, zArr2, strArr2, z2);
                }
            });
        }

        public /* synthetic */ void lambda$onSuggestion$0$KeyboardTypeahead$1(String str, String[] strArr, boolean z, boolean[] zArr, boolean[] zArr2, String[] strArr2, boolean z2) {
            KeyboardTypeahead.this.mKeyboardPanelApp.setSuggestions$471c5aa7(str, strArr, z, zArr2, strArr2, z2);
        }
    }

    public KeyboardTypeahead(KeyboardPanelApp keyboardPanelApp) {
        this.mKeyboardPanelApp = keyboardPanelApp;
        this.mMainLooperHandler = new Handler(keyboardPanelApp.mContext.getMainLooper());
        this.mAssistantTextSDK = new OculusAssistantTextSDK(keyboardPanelApp.mContext);
    }

    public final void startTypeahead(String str) {
        Log.d("KeyboardTypeahead", "startTypeahead");
        this.mRequestingPanel = str;
        TypeAheadConfiguration typeAheadConfiguration = this.mTypeAheadConfiguration;
        typeAheadConfiguration.scenario = str;
        this.mAssistantTextSDK.startTypeAhead(this.mTypeAheadListener, typeAheadConfiguration);
    }

    public final void typeaheadUsed(String str, boolean z, boolean z2, boolean z3, String str2) {
        Log.d("KeyboardTypeahead", "typeaheadUsed added " + str.length() + " autocorrected: " + z + " from autocorrection mode: " + z2);
        this.mAssistantTextSDK.logEntryUsed(str.length(), z3, str2.length());
        this.mAssistantTextSDK.logAutocorrectionEntryUsed(z, z2);
    }

    public final void smartKeyboardSuggestionDeleted() {
        Log.d("KeyboardTypeahead", "suggestion used deleted ");
        this.mAssistantTextSDK.logAutocorrectionEntryDeleted();
    }
}
