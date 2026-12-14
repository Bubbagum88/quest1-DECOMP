package com.oculus.video;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0UD;
import X.InterfaceC01580Fh;
import com.oculus.ocui.OCTextView;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initImmersive$1 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ OCTextView $immersiveIcon;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initImmersive$1(OCTextView oCTextView) {
        super(1);
        this.$immersiveIcon = oCTextView;
    }

    public final void invoke(boolean z) {
        OCTextView oCTextView = this.$immersiveIcon;
        int i = com.oculus.fitnesstracker.R.drawable.oc_icon_media_immersive_photo_outline_48;
        if (z) {
            i = com.oculus.fitnesstracker.R.drawable.oc_icon_media_immersive_video_outline_48;
        }
        oCTextView.setCompoundDrawablesWithIntrinsicBounds(0, i, 0, 0);
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke(AnonymousClass000.A1V(obj));
        return C0UD.A00;
    }
}
