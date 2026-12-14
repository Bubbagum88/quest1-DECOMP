package com.facebook.papaya.fb.client.executor.mobile.assistant.smart_keyboard;

import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.executor.IExecutorFactory;

/* loaded from: classes2.dex */
public final class AssistantSmartKeyboardExecutorFactory extends IExecutorFactory {
    private final native void initHybrid();

    public AssistantSmartKeyboardExecutorFactory(Context context, Bundle bundle) {
        super("papaya-assistant-smart-keyboard-executor-mobile");
        initHybrid();
    }
}
