package com.oculus.panelapp.socialandroidbackpanel.views.party_debug;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyDebugViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.tablet.view.BaseView;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C3xa;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u0000 \u00152\u00020\u00012\u00020\u0002:\u0001\u0015B\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006¢\u0006\u0002\u0010\u0007J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\u0016\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\b\u001a\u00020\u0011J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u000fH\u0016R\u0010\u0010\b\u001a\u0004\u0018\u00010\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/party_debug/PartyDebugView;", "Lcom/oculus/tablet/view/BaseView;", "Lcom/oculus/panelapp/socialandroidbackpanel/views/SocialAndroidBackPanelView;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "binding", "Lcom/oculus/panelapp/socialandroidbackpanel/databinding/PartyDebugViewBinding;", "panelApp", "Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;", "viewModel", "Lcom/oculus/panelapp/socialandroidbackpanel/views/party_debug/PartyDebugViewModel;", "destroy", "", "initialize", "Landroidx/databinding/ViewDataBinding;", "onControllerBackButton", "", "onHide", "Companion", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PartyDebugView extends BaseView implements SocialAndroidBackPanelView {
    public static final String TAG = LoggingUtil.tag(PartyDebugView.class);

    @Nullable
    public PartyDebugViewBinding binding;

    @Nullable
    public SocialAndroidBackPanelApp panelApp;

    @NotNull
    public final PartyDebugViewModel viewModel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PartyDebugView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.viewModel = new PartyDebugViewModel(context);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.viewModel.destroy();
        PartyDebugViewBinding partyDebugViewBinding = this.binding;
        if (partyDebugViewBinding != null) {
            OCButton oCButton = partyDebugViewBinding.partyDebugCloseButton;
            if (oCButton != null) {
                oCButton.mEventHandler = null;
            }
            if (oCButton != null) {
                oCButton.mOnClickListener = null;
            }
        }
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.panelApp;
        if (socialAndroidBackPanelApp != null) {
            socialAndroidBackPanelApp.quitApp();
        }
        return AnonymousClass001.A1W(this.panelApp);
    }

    public final void initialize(@NotNull final SocialAndroidBackPanelApp socialAndroidBackPanelApp, @NotNull C3xa c3xa) {
        C2PO.A0N(socialAndroidBackPanelApp, c3xa);
        this.mPanelApp = socialAndroidBackPanelApp;
        markUsed();
        this.panelApp = socialAndroidBackPanelApp;
        PartyDebugViewBinding partyDebugViewBinding = (PartyDebugViewBinding) c3xa;
        this.binding = partyDebugViewBinding;
        partyDebugViewBinding.setPartyDebugViewModel(this.viewModel);
        OCButton oCButton = partyDebugViewBinding.partyDebugCloseButton;
        oCButton.mEventHandler = socialAndroidBackPanelApp;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugView$initialize$1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialAndroidBackPanelApp.this.quitApp();
            }
        };
    }
}
