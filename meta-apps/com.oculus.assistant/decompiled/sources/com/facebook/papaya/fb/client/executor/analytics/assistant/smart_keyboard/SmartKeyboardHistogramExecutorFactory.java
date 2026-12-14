package com.facebook.papaya.fb.client.executor.analytics.assistant.smart_keyboard;

import X.C05420dw;
import X.C0S9;
import X.C10730t5;
import android.content.Context;
import android.os.Bundle;
import com.facebook.papaya.client.executor.IExecutorFactory;
import com.facebook.papaya.store.encryptor.otp.Encryptor;

/* loaded from: classes2.dex */
public class SmartKeyboardHistogramExecutorFactory extends IExecutorFactory {
    private native void initHybrid(Encryptor encryptor, String str);

    public SmartKeyboardHistogramExecutorFactory(Context context, Bundle bundle) {
        super("papaya-assistant-histogram-executor");
        String str;
        Encryptor encryptor = null;
        if (C0S9.A1O(C05420dw.A00.A00, "federated_learning_store_encryption")) {
            C10730t5.A00();
            str = C10730t5.A01;
            if (str != null) {
                C10730t5.A00();
                if (C10730t5.A00 != null) {
                    C10730t5.A00();
                    encryptor = (Encryptor) C10730t5.A00.get(str);
                }
            }
        } else {
            str = null;
        }
        initHybrid(encryptor, str);
    }
}
