package com.oculus.video;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0UD;
import X.InterfaceC01580Fh;
import android.content.res.Resources;
import com.oculus.ocui.OCButton;
import com.oculus.video.controller.MediaViewBinding;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView$initModuleViews$5 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ MediaViewBinding $binding;
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$initModuleViews$5(MediaViewBinding mediaViewBinding, ImmersiveMediaView immersiveMediaView) {
        super(1);
        this.$binding = mediaViewBinding;
        this.this$0 = immersiveMediaView;
    }

    public final void invoke(boolean z) {
        OCButton oCButton = this.$binding.volumeButton;
        Resources.Theme theme = this.this$0.getContext().getTheme();
        int i = com.oculus.fitnesstracker.R.drawable.oc_icon_volume_off_filled_24;
        if (!z) {
            i = com.oculus.fitnesstracker.R.drawable.oc_icon_volume_on_filled_24;
        }
        oCButton.setDrawableCenter(theme.getDrawable(i));
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke(AnonymousClass000.A1V(obj));
        return C0UD.A00;
    }
}
