package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0UD;
import X.InterfaceC01580Fh;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public final class MediaViewBinding$subscribe$3 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ MediaViewBinding this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaViewBinding$subscribe$3(MediaViewBinding mediaViewBinding) {
        super(1);
        this.this$0 = mediaViewBinding;
    }

    public final void invoke(int i) {
        int i2 = R.drawable.oc_icon_10s_backward_filled_24;
        int i3 = R.drawable.oc_icon_10s_forward_filled_24;
        if (i > 12500) {
            i2 = R.drawable.oc_icon_15s_backward_filled_24;
            i3 = R.drawable.oc_icon_15s_forward_filled_24;
        }
        MediaViewBinding mediaViewBinding = this.this$0;
        mediaViewBinding.skipBackward.setDrawableCenter(mediaViewBinding.inflater.getContext().getTheme().getDrawable(i2));
        MediaViewBinding mediaViewBinding2 = this.this$0;
        mediaViewBinding2.skipForward.setDrawableCenter(mediaViewBinding2.inflater.getContext().getTheme().getDrawable(i3));
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke(AnonymousClass000.A06(obj));
        return C0UD.A00;
    }
}
