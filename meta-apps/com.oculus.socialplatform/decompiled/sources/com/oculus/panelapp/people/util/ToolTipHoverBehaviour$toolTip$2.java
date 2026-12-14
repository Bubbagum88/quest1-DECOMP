package com.oculus.panelapp.people.util;

import android.view.View;
import com.oculus.ocui.OCTooltip;
import kotlin.AnonymousClass001;
import kotlin.C2Sy;
import kotlin.C2T7;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/oculus/ocui/OCTooltip;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ToolTipHoverBehaviour$toolTip$2 extends C2T7 implements C2Sy<OCTooltip> {
    public final /* synthetic */ ToolTipHoverBehaviour this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ToolTipHoverBehaviour$toolTip$2(ToolTipHoverBehaviour toolTipHoverBehaviour) {
        super(0);
        this.this$0 = toolTipHoverBehaviour;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // kotlin.C2Sy
    @NotNull
    public final OCTooltip invoke() {
        OCTooltip oCTooltip = new OCTooltip(this.this$0.context);
        ToolTipHoverBehaviour toolTipHoverBehaviour = this.this$0;
        oCTooltip.setDismissButtonVisibility(toolTipHoverBehaviour.dismissButtonVisible);
        oCTooltip.mShouldDismissOnClickOutside = toolTipHoverBehaviour.dismissOnClickOutside;
        String str = toolTipHoverBehaviour.text;
        OCTooltip.OCTooltipPosition oCTooltipPosition = toolTipHoverBehaviour.position;
        View view = toolTipHoverBehaviour.anchor;
        if (view == null) {
            throw AnonymousClass001.A0M("Required value was null.".toString());
        }
        oCTooltip.configureTooltip(str, oCTooltipPosition, view, toolTipHoverBehaviour.ocEventHandler, toolTipHoverBehaviour.dismissHandler);
        return oCTooltip;
    }
}
