package com.facebook.papaya.fb.client.executor.mobile.assistant.keyboard_dictation;

import X.C05420dw;
import X.C0S9;
import X.C10720t4;
import X.C10940tk;
import com.google.common.collect.ImmutableMap;
import java.util.Map;

/* loaded from: classes2.dex */
public final class AssistantKeyboardDictationModelDatasetFactory extends C10940tk {
    private native void initHybrid(Map map, String str);

    public AssistantKeyboardDictationModelDatasetFactory() {
        super("papaya-fb-assistant-keyboard-dictation-model-executor-mobile");
        ImmutableMap immutableMap;
        String str = null;
        if (C0S9.A1O(C05420dw.A00.A00, "federated_learning_store_encryption")) {
            C10720t4.A00();
            immutableMap = C10720t4.A00;
            C10720t4.A00();
            str = C10720t4.A01;
        } else {
            immutableMap = null;
        }
        initHybrid(immutableMap, str);
    }
}
