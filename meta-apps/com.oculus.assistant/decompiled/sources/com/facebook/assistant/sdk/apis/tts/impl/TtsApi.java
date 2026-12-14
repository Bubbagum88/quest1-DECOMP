package com.facebook.assistant.sdk.apis.tts.impl;

import X.C0R7;
import com.facebook.assistant.oacr.Oacr;

/* loaded from: classes2.dex */
public final class TtsApi {
    public static final boolean init = C0R7.A05("tts_api_jni");

    public static final native void executeTtsRequest(Oacr oacr, String str, boolean z, String str2, int i);

    public static final native void onTtsVoiceSelected(Oacr oacr, String str, String str2);
}
