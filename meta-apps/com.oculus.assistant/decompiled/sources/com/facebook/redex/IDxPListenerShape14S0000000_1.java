package com.facebook.redex;

import X.C0LX;
import X.C0TG;
import X.C0WN;

/* loaded from: classes2.dex */
public class IDxPListenerShape14S0000000_1 implements C0WN {
    public final int A00;

    public IDxPListenerShape14S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // X.C0WN
    public final void A4D(boolean z) {
        switch (this.A00) {
            case 0:
                C0TG.A01();
                break;
            case 1:
                C0LX.A0F("AssistantNuxController", "Played final TTS");
                break;
        }
    }
}
