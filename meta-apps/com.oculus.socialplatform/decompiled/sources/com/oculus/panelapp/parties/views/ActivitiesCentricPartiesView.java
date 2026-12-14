package com.oculus.panelapp.parties.views;

import android.content.Context;
import android.os.Handler;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesBodyViewBinding;
import com.oculus.panelapp.parties.databinding.ActivitiesCentricPartiesSidePaneViewBinding;
import com.oculus.panelapp.parties.databinding.PartiesPreRingViewBinding;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainActivitiesCentricBinding;
import kotlin.C2PO;
import kotlin.C3xa;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u0000 !2\u00020\u0001:\u0001!B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\r\u001a\u00020\u000eH\u0016J\b\u0010\u000f\u001a\u00020\u000eH\u0014J \u0010\u0010\u001a\u00020\u000e2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0007\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0016J\b\u0010\u0016\u001a\u00020\u000eH\u0016J(\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000eH\u0014R\u000e\u0010\u0007\u001a\u00020\bX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082.¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/parties/views/ActivitiesCentricPartiesView;", "Lcom/oculus/panelapp/parties/views/PartiesBaseView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/parties/databinding/PartiesTabletMainActivitiesCentricBinding;", "bodyView", "Lcom/oculus/panelapp/parties/views/ActivitiesCentricPartiesBodyView;", "sidePaneView", "Lcom/oculus/panelapp/parties/views/ActivitiesCentricPartiesSidePaneView;", "destroy", "", "fetchHomeInstance", "initialize", "panelApp", "Lcom/oculus/panelapp/parties/PartiesTabletPanelApp;", "Landroidx/databinding/ViewDataBinding;", "handler", "Landroid/os/Handler;", "onHide", "setHomeInfo", "homeID", "", "rosterCount", "", "ownerID", "", "isViewerInHome", "", "updatePartyList", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActivitiesCentricPartiesView extends PartiesBaseView {
    public static final String TAG = LoggingUtil.tag(ActivitiesCentricPartiesView.class);
    public PartiesTabletMainActivitiesCentricBinding binding;
    public ActivitiesCentricPartiesBodyView bodyView;
    public ActivitiesCentricPartiesSidePaneView sidePaneView;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActivitiesCentricPartiesView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    /* renamed from: fetchHomeInstance */
    public void m607x3b4d37c3() {
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    public void initialize(@NotNull PartiesTabletPanelApp partiesTabletPanelApp, @NotNull C3xa c3xa, @NotNull Handler handler) {
        C2PO.A0K(partiesTabletPanelApp, 0);
        String str = "binding";
        C2PO.A0L(c3xa, 1, handler);
        super.initialize(partiesTabletPanelApp, c3xa, handler);
        PartiesTabletMainActivitiesCentricBinding partiesTabletMainActivitiesCentricBinding = (PartiesTabletMainActivitiesCentricBinding) c3xa;
        this.binding = partiesTabletMainActivitiesCentricBinding;
        if (partiesTabletMainActivitiesCentricBinding != null) {
            partiesTabletMainActivitiesCentricBinding.setPartiesViewModel(this.mPartiesViewModel);
            PartiesTabletMainActivitiesCentricBinding partiesTabletMainActivitiesCentricBinding2 = this.binding;
            if (partiesTabletMainActivitiesCentricBinding2 != null) {
                View view = partiesTabletMainActivitiesCentricBinding2.partiesPreRingView.mRoot;
                C2PO.A0S(view, "null cannot be cast to non-null type com.oculus.panelapp.parties.views.PartiesPreRingView");
                PartiesPreRingView partiesPreRingView = (PartiesPreRingView) view;
                this.mPreRingView = partiesPreRingView;
                if (partiesPreRingView != null) {
                    PartiesTabletPanelApp partiesTabletPanelApp2 = ((PartiesBaseView) this).mPanelApp;
                    C2PO.A0D(partiesTabletPanelApp2);
                    PartiesTabletMainActivitiesCentricBinding partiesTabletMainActivitiesCentricBinding3 = this.binding;
                    if (partiesTabletMainActivitiesCentricBinding3 != null) {
                        PartiesPreRingViewBinding partiesPreRingViewBinding = partiesTabletMainActivitiesCentricBinding3.partiesPreRingView;
                        C2PO.A0D(partiesPreRingViewBinding);
                        partiesPreRingView.initialize(partiesTabletPanelApp2, partiesPreRingViewBinding, new Runnable() { // from class: com.oculus.panelapp.parties.views.ActivitiesCentricPartiesView$initialize$1
                            @Override // java.lang.Runnable
                            public final void run() {
                                ActivitiesCentricPartiesView.this.stopPreRing();
                            }
                        });
                    }
                }
                PartiesTabletMainActivitiesCentricBinding partiesTabletMainActivitiesCentricBinding4 = this.binding;
                if (partiesTabletMainActivitiesCentricBinding4 != null) {
                    ActivitiesCentricPartiesBodyView activitiesCentricPartiesBodyView = partiesTabletMainActivitiesCentricBinding4.bodyView;
                    C2PO.A0D(activitiesCentricPartiesBodyView);
                    this.bodyView = activitiesCentricPartiesBodyView;
                    Context context = getContext();
                    LayoutInflater from = LayoutInflater.from(context);
                    ActivitiesCentricPartiesBodyView activitiesCentricPartiesBodyView2 = this.bodyView;
                    if (activitiesCentricPartiesBodyView2 == null) {
                        C2PO.A0U("bodyView");
                        throw null;
                    }
                    ActivitiesCentricPartiesBodyViewBinding inflate = ActivitiesCentricPartiesBodyViewBinding.inflate(from, activitiesCentricPartiesBodyView2, true);
                    C2PO.A0E(inflate);
                    activitiesCentricPartiesBodyView.initialize(partiesTabletPanelApp, inflate);
                    PartiesTabletMainActivitiesCentricBinding partiesTabletMainActivitiesCentricBinding5 = this.binding;
                    if (partiesTabletMainActivitiesCentricBinding5 != null) {
                        ActivitiesCentricPartiesSidePaneView activitiesCentricPartiesSidePaneView = partiesTabletMainActivitiesCentricBinding5.sidePaneView;
                        C2PO.A0D(activitiesCentricPartiesSidePaneView);
                        this.sidePaneView = activitiesCentricPartiesSidePaneView;
                        str = "sidePaneView";
                        getContext();
                        LayoutInflater from2 = LayoutInflater.from(context);
                        ActivitiesCentricPartiesSidePaneView activitiesCentricPartiesSidePaneView2 = this.sidePaneView;
                        if (activitiesCentricPartiesSidePaneView2 != null) {
                            ActivitiesCentricPartiesSidePaneViewBinding inflate2 = ActivitiesCentricPartiesSidePaneViewBinding.inflate(from2, activitiesCentricPartiesSidePaneView2, true);
                            C2PO.A0E(inflate2);
                            activitiesCentricPartiesSidePaneView.initialize(partiesTabletPanelApp, inflate2);
                            return;
                        }
                    }
                }
            }
        }
        C2PO.A0U(str);
        throw null;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.panelapp.parties.data.HomeGroupListener.HomeUpdateCallback
    public void setHomeInfo(@NotNull String homeID, int rosterCount, long ownerID, boolean isViewerInHome) {
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView
    public void updatePartyList() {
    }

    @Override // com.oculus.panelapp.parties.views.PartiesBaseView, com.oculus.tablet.view.BaseView
    public void destroy() {
        String str;
        ActivitiesCentricPartiesBodyView activitiesCentricPartiesBodyView = this.bodyView;
        if (activitiesCentricPartiesBodyView == null) {
            str = "bodyView";
        } else {
            activitiesCentricPartiesBodyView.destroy();
            if (this.sidePaneView != null) {
                super.destroy();
                return;
            }
            str = "sidePaneView";
        }
        C2PO.A0U(str);
        throw null;
    }
}
