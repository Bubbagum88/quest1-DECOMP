package com.oculus.assistant.platform.ui;

import X.C0SA;
import X.C0VQ;

/* loaded from: classes2.dex */
public interface OculusUIRenderer {

    public final class DefaultImpls {
        public static /* synthetic */ void showPanel$default(OculusUIRenderer oculusUIRenderer, C0VQ c0vq, boolean z, int i, Object obj) {
            if (obj != null) {
                throw C0SA.A0R("Super calls with default arguments not supported in this target, function: showPanel");
            }
            if ((i & 2) != 0) {
                z = true;
            }
            oculusUIRenderer.showPanel(c0vq, z);
        }

        public static /* synthetic */ void showTipWithDelay$default(OculusUIRenderer oculusUIRenderer, String str, long j, int i, Object obj) {
            if (obj != null) {
                throw C0SA.A0R("Super calls with default arguments not supported in this target, function: showTipWithDelay");
            }
            if ((i & 2) != 0) {
                j = 0;
            }
            oculusUIRenderer.showTipWithDelay(str, j);
        }
    }

    void handleTouchEvent(String str, String str2);

    void handleTryItAction(String str);

    void showPanel(C0VQ c0vq, boolean z);

    void showPrimaryText(String str);

    void showTipWithDelay(String str, long j);

    void stopAssistant();

    void stopTts();
}
