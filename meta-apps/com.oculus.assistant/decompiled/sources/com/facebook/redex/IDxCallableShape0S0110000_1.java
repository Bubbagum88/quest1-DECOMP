package com.facebook.redex;

import X.AnonymousClass002;
import X.C01410Ac;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import X.C0sQ;
import X.C11160uP;
import X.C11220uY;
import X.C11350uw;
import X.C11380uz;
import com.oculus.assistant.config.AssistantDeviceSettings;
import java.io.File;
import java.util.Collections;
import java.util.HashSet;
import java.util.concurrent.Callable;

/* loaded from: classes2.dex */
public class IDxCallableShape0S0110000_1 implements Callable {
    public Object A00;
    public boolean A01;
    public final int A02;

    public IDxCallableShape0S0110000_1(Object obj, int i, boolean z) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = z;
    }

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Object call() {
        boolean z;
        boolean z2;
        int i = this.A02;
        C0R7.A06("torch-code-gen", 16);
        C11380uz c11380uz = C11380uz.A02;
        c11380uz.A00(C11350uw.A0C);
        Object obj = this.A00;
        if (i != 0) {
            C11160uP c11160uP = (C11160uP) obj;
            synchronized (c11160uP) {
                if (AssistantDeviceSettings.INSTANCE.isKeyboardFederatedLearningEnabled()) {
                    C0sQ c0sQ = c11160uP.A07.A00;
                    if (c0sQ.A0E) {
                        if (new File(AnonymousClass002.A07("data/data/com.oculus.assistant/cache/", c0sQ.A0C, "/personalization")).exists()) {
                            C0LX.A0I("LiteLMSuggestionPredictor", "Personalized model folder path exists!");
                            z2 = true;
                        } else {
                            C0LX.A0I("LiteLMSuggestionPredictor", "Personalized model folder path does not exist!");
                            z2 = false;
                        }
                        if (z2) {
                            c11160uP.A09.markerPoint(50799377, "load_personalized_model_start");
                            C01410Ac.A01(new IDxFCallbackShape6S0100000_1(c11160uP, 5), c11160uP.A08.loadPersonalized(c0sQ.A0C, Long.valueOf(c0sQ.A05)), c11160uP.A01);
                        }
                    }
                }
                C11160uP.A00(c11160uP);
            }
            z = c11160uP.A04;
        } else {
            C11220uY c11220uY = (C11220uY) obj;
            synchronized (c11220uY) {
                HashSet A0n = C0S9.A0n();
                C0sQ c0sQ2 = c11220uY.A06.A00;
                A0n.add(c0sQ2.A0A);
                String str = c0sQ2.A0B;
                Integer num = c0sQ2.A07;
                if (str == null || num == null) {
                    C0LX.A0U("LiteLMEmojiSuggestionPredictor", "Missing required emoji model info: emojiModelName: %s, emojiModelVersion: %d", str, num);
                    c11220uY.A04 = false;
                } else {
                    C01410Ac.A01(new IDxFCallbackShape6S0100000_1(c11220uY, 4), c11220uY.A07.load(str, num.intValue(), A0n), c11220uY.A01);
                }
            }
            z = c11220uY.A04;
        }
        c11380uz.A00(!z ? this.A01 ? C11350uw.A02 : C11350uw.A03 : C11350uw.A0D);
        return Collections.emptyList();
    }
}
