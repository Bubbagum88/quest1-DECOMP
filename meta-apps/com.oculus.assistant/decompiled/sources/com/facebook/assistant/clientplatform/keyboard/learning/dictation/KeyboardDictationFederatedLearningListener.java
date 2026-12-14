package com.facebook.assistant.clientplatform.keyboard.learning.dictation;

import X.C04880cj;
import X.C0S9;
import X.C0TG;
import X.InterfaceC04920co;
import android.content.Context;

/* loaded from: classes2.dex */
public final class KeyboardDictationFederatedLearningListener {
    public final Context A00;
    public final boolean A04;
    public final InterfaceC04920co A01 = C0S9.A0N(this, 5);
    public final String A03 = "raw/data/dictation_fl_allowlist.txt";
    public final C04880cj A02 = C0TG.A00();

    public KeyboardDictationFederatedLearningListener(Context context, boolean z) {
        this.A00 = context;
        this.A04 = z;
    }
}
