package com.oculus.video;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0UD;
import X.InterfaceC01580Fh;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initCommandChannel$3 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initCommandChannel$3(ImmersiveMediaView immersiveMediaView) {
        super(1);
        this.this$0 = immersiveMediaView;
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke(AnonymousClass000.A1V(obj));
        return C0UD.A00;
    }

    public final void invoke(boolean z) {
        ImmersiveMediaView.controlsVisibility$default(this.this$0, z, false, 2, null);
    }
}
