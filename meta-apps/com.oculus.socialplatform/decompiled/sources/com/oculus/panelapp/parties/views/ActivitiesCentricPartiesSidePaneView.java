package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesSidePaneViewBinding;
import kotlin.C2PO;
import kotlin.C3xa;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u000f2\u00020\u0001:\u0001\u000fB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u000b\u001a\u00020\fJ\u0016\u0010\r\u001a\u00020\f2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0007\u001a\u00020\u000eR\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/panelapp/parties/views/ActivitiesCentricPartiesSidePaneView;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/parties/databinding/ActivitiesCentricPartiesSidePaneViewBinding;", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "destroy", "", "initialize", "Landroidx/databinding/ViewDataBinding;", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActivitiesCentricPartiesSidePaneView extends ConstraintLayout {
    public static final String TAG = LoggingUtil.tag(ActivitiesCentricPartiesSidePaneView.class);
    public ActivitiesCentricPartiesSidePaneViewBinding binding;
    public PartiesTabletPanelApp panelApp;

    public final void destroy() {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActivitiesCentricPartiesSidePaneView(@NotNull Context context, @NotNull AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0O(context, attributeSet);
    }

    public final void initialize(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull C3xa c3xa) {
        C2PO.A0N(partiesTabletPanelApp, c3xa);
        this.binding = (ActivitiesCentricPartiesSidePaneViewBinding) c3xa;
        this.panelApp = partiesTabletPanelApp;
    }
}
