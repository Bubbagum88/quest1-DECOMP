package com.facebook.papaya.fb.client.executor.mobile.assistant.keyboard_dictation;

import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.executor.IExecutorFactory;

/* loaded from: classes2.dex */
public final class AssistantKeyboardDictationModelExecutorFactory extends IExecutorFactory {
    private native void initHybrid(AssistantKeyboardDictationModelDatasetFactory assistantKeyboardDictationModelDatasetFactory);

    public AssistantKeyboardDictationModelExecutorFactory(Context context, Bundle bundle) {
        super("papaya-fb-assistant-keyboard-dictation-model-executor-mobile");
        initHybrid(new AssistantKeyboardDictationModelDatasetFactory());
    }
}
