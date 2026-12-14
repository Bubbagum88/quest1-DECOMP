package com.facebook.papaya.fb.client.executor.mobile.assistant.smart_compose;

import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.executor.IExecutorFactory;

/* loaded from: classes2.dex */
public final class AssistantSmartComposeModelExecutorFactory extends IExecutorFactory {
    private final native void initHybrid(AssistantSmartComposeModelDatasetFactory assistantSmartComposeModelDatasetFactory);

    public AssistantSmartComposeModelExecutorFactory(Context context, Bundle bundle) {
        super("papaya-fb-assistant-smart-compose-model-executor-mobile");
        initHybrid(new AssistantSmartComposeModelDatasetFactory());
    }
}
