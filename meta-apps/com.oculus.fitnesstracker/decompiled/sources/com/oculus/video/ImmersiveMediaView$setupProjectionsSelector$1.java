package com.oculus.video;

import X.AbstractC12440xL;
import X.C0U5;
import X.C0UD;
import X.InterfaceC01580Fh;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTooltip;
import com.oculus.video.controller.MediaControlsViewModel;

/* loaded from: classes2.dex */
public final class ImmersiveMediaView$setupProjectionsSelector$1 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ ImmersiveMediaView this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ImmersiveMediaView$setupProjectionsSelector$1(ImmersiveMediaView immersiveMediaView) {
        super(1);
        this.this$0 = immersiveMediaView;
    }

    public final void invoke(MediaControlsViewModel.ProjectionHint projectionHint) {
        C0U5.A04(projectionHint, 0);
        boolean z = projectionHint.enabled;
        String str = projectionHint.hindText;
        OCSelect oCSelect = this.this$0.projections;
        if (oCSelect != null) {
            oCSelect.setEnabled(z);
            if (z) {
                return;
            }
            OCSelect oCSelect2 = this.this$0.projections;
            if (oCSelect2 != null) {
                oCSelect2.configureTooltip(OCTooltip.OCTooltipPosition.LEFT, str, null, null);
                return;
            }
        }
        C0U5.A07("projections");
        throw null;
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke((MediaControlsViewModel.ProjectionHint) obj);
        return C0UD.A00;
    }
}
