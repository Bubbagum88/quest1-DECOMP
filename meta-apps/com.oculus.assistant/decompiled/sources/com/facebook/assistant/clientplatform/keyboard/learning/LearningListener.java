package com.facebook.assistant.clientplatform.keyboard.learning;

import X.C04880cj;
import X.C0S9;
import X.C0TG;
import X.InterfaceC04920co;
import android.content.Context;
import com.facebook.assistant.clientplatform.keyboard.learning.util.LearningStore;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes2.dex */
public final class LearningListener {
    public final Context A00;
    public final LearningStore A01;
    public final String A05;
    public final boolean A06;
    public final boolean A07;
    public AtomicBoolean mRanTranscriptionSession = new AtomicBoolean(false);
    public AtomicLong mKeystrokesSavedCounter = new AtomicLong(0);
    public final InterfaceC04920co A03 = C0S9.A0N(this, 2);
    public InterfaceC04920co mSuggestionClicked = C0S9.A0N(this, 3);
    public final InterfaceC04920co A02 = C0S9.A0N(this, 4);
    public final C04880cj A04 = C0TG.A00();

    public LearningListener(Context context, LearningStore learningStore, String str, boolean z, boolean z2) {
        this.A01 = learningStore;
        this.A00 = context;
        this.A05 = str;
        this.A06 = z;
        this.A07 = z2;
        this.mKeystrokesSavedCounter.set(0L);
    }
}
