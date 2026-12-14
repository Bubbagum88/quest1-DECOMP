package com.oculus.assistant.platform.ui;

import X.AnonymousClass097;
import X.C04G;
import X.C0EC;

/* loaded from: classes2.dex */
public final class OculusConfirmActionTemplateTranslator$display$2 extends C04G implements AnonymousClass097 {
    public final /* synthetic */ OculusUIRenderer $renderer;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusConfirmActionTemplateTranslator$display$2(OculusUIRenderer oculusUIRenderer) {
        super(0);
        this.$renderer = oculusUIRenderer;
    }

    @Override // X.AnonymousClass097
    public /* bridge */ /* synthetic */ Object invoke() {
        m2invoke();
        return C0EC.A00;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m2invoke() {
        this.$renderer.stopAssistant();
    }
}
