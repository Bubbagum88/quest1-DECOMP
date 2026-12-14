package com.facebook.assistant.clientplatform.keyboard.learning.util;

import X.C0sh;
import android.content.Context;

/* loaded from: classes2.dex */
public final class LearningStore {
    public static LearningStore A01;
    public C0sh A00;

    public final synchronized boolean A01(Context context) {
        this.A00.close();
        return context.deleteDatabase("federated_learning_store.db");
    }

    public static synchronized LearningStore A00(Context context) {
        LearningStore learningStore;
        synchronized (LearningStore.class) {
            learningStore = A01;
            if (learningStore == null) {
                learningStore = new LearningStore(context.getApplicationContext());
                A01 = learningStore;
            }
        }
        return learningStore;
    }

    public LearningStore(Context context) {
        this.A00 = new C0sh(context);
    }
}
