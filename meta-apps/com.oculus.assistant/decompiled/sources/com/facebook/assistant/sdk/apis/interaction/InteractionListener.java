package com.facebook.assistant.sdk.apis.interaction;

import com.facebook.assistant.sdk.thrift.InteractionMetadata;
import com.facebook.assistant.sdk.thrift.TranscriptionDesc;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public class InteractionListener {
    public void interactionCompleted(InteractionMetadata interactionMetadata) {
    }

    public void onAction(String str, ByteBuffer byteBuffer, String str2, boolean z, boolean z2) {
    }

    public void onKeywordVerificationComplete(int i, String str, String str2) {
    }

    public void onOnDeviceTts(String str, String str2) {
    }

    public void onRemoteAction(String str, String str2, ByteBuffer byteBuffer) {
    }

    public void onTranscription(TranscriptionDesc transcriptionDesc) {
    }

    public void stateChanged(String str, int i) {
    }
}
