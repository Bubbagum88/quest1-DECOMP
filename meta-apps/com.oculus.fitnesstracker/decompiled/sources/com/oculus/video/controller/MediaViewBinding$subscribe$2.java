package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.C0U5;
import X.C0UD;
import X.InterfaceC01580Fh;

/* loaded from: classes2.dex */
public final class MediaViewBinding$subscribe$2 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ MediaViewBinding this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaViewBinding$subscribe$2(MediaViewBinding mediaViewBinding) {
        super(1);
        this.this$0 = mediaViewBinding;
    }

    public final void invoke(String str) {
        C0U5.A04(str, 0);
        this.this$0.title.setText(str);
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke((String) obj);
        return C0UD.A00;
    }
}
