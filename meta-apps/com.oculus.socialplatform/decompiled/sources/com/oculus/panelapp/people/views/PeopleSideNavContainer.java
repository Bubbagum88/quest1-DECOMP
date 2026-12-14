package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.navbar.SocialTabletSideNav;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNav;
import com.oculus.common.socialtablet.navbar.SocialTabletSlimSideNavViewModel;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.socialplatform.R;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B\u001b\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0018\u0010(\u001a\u00020)2\u0006\u0010\u001c\u001a\u00020*2\u0006\u0010+\u001a\u00020,H\u0002J\u0006\u0010-\u001a\u00020)J\u0018\u0010.\u001a\u00020)2\u0006\u0010/\u001a\u0002002\u0006\u00101\u001a\u000202H\u0002J\u0018\u00103\u001a\u00020)2\u0006\u0010/\u001a\u0002002\u0006\u00101\u001a\u000202H\u0002J\u0018\u00104\u001a\u00020)2\u0006\u0010/\u001a\u0002002\u0006\u00101\u001a\u000202H\u0002J\u0016\u00105\u001a\u00020)2\u0006\u0010/\u001a\u0002002\u0006\u00101\u001a\u000202R\u001a\u0010\u0007\u001a\u00020\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\fR\u001c\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u001c\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0015\u0010\u0016\"\u0004\b\u0017\u0010\u0018R\u001a\u0010\u0019\u001a\u00020\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\n\"\u0004\b\u001b\u0010\fR\u001c\u0010\u001c\u001a\u0004\u0018\u00010\u001dX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001e\u0010\u001f\"\u0004\b \u0010!R\u001c\u0010\"\u001a\u0004\u0018\u00010#X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b$\u0010%\"\u0004\b&\u0010'¨\u00066"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleSideNavContainer;", "Landroidx/constraintlayout/widget/ConstraintLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "(Landroid/content/Context;Landroid/util/AttributeSet;)V", "initialized", "", "getInitialized", "()Z", "setInitialized", "(Z)V", "slimView", "Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNav;", "getSlimView", "()Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNav;", "setSlimView", "(Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNav;)V", "slimViewModel", "Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNavViewModel;", "getSlimViewModel", "()Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNavViewModel;", "setSlimViewModel", "(Lcom/oculus/common/socialtablet/navbar/SocialTabletSlimSideNavViewModel;)V", "useSlim", "getUseSlim", "setUseSlim", "view", "Lcom/oculus/common/socialtablet/navbar/SocialTabletSideNav;", "getView", "()Lcom/oculus/common/socialtablet/navbar/SocialTabletSideNav;", "setView", "(Lcom/oculus/common/socialtablet/navbar/SocialTabletSideNav;)V", "viewModel", "Lcom/oculus/common/socialtablet/navbar/SocialTabletBlendedPeopleSideNavViewModel;", "getViewModel", "()Lcom/oculus/common/socialtablet/navbar/SocialTabletBlendedPeopleSideNavViewModel;", "setViewModel", "(Lcom/oculus/common/socialtablet/navbar/SocialTabletBlendedPeopleSideNavViewModel;)V", "addSideBarView", "", "Landroid/view/View;", "widthResourceId", "", "destroy", "initBar", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "tabletType", "Lcom/oculus/common/socialtablet/util/SocialTabletType;", "initNavBar", "initSlimNavBar", "setSocialTabletType", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleSideNavContainer extends ConstraintLayout {
    public boolean initialized;

    @Nullable
    public SocialTabletSlimSideNav slimView;

    @Nullable
    public SocialTabletSlimSideNavViewModel slimViewModel;
    public boolean useSlim;

    @Nullable
    public SocialTabletSideNav view;

    @Nullable
    public SocialTabletBlendedPeopleSideNavViewModel viewModel;

    public /* synthetic */ PeopleSideNavContainer(Context context, AttributeSet attributeSet, int i, C07961lJ c07961lJ) {
        this(context, (i & 2) != 0 ? null : attributeSet);
    }

    private final void initBar(PeopleTabletPanelApp panelApp, SocialTabletType tabletType) {
        if (this.useSlim) {
            initSlimNavBar(panelApp, tabletType);
        } else {
            initNavBar(panelApp, tabletType);
        }
        this.initialized = true;
    }

    public final void destroy() {
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.viewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.destroy();
        }
        SocialTabletSideNav socialTabletSideNav = this.view;
        if (socialTabletSideNav != null) {
            socialTabletSideNav.destroy();
        }
        SocialTabletSlimSideNav socialTabletSlimSideNav = this.slimView;
        if (socialTabletSlimSideNav != null) {
            socialTabletSlimSideNav.destroy();
        }
    }

    public final boolean getInitialized() {
        return this.initialized;
    }

    @Nullable
    public final SocialTabletSlimSideNav getSlimView() {
        return this.slimView;
    }

    @Nullable
    public final SocialTabletSlimSideNavViewModel getSlimViewModel() {
        return this.slimViewModel;
    }

    public final boolean getUseSlim() {
        return this.useSlim;
    }

    @Nullable
    public final SocialTabletSideNav getView() {
        return this.view;
    }

    @Nullable
    public final SocialTabletBlendedPeopleSideNavViewModel getViewModel() {
        return this.viewModel;
    }

    public final void setInitialized(boolean z) {
        this.initialized = z;
    }

    public final void setSlimView(@Nullable SocialTabletSlimSideNav socialTabletSlimSideNav) {
        this.slimView = socialTabletSlimSideNav;
    }

    public final void setSlimViewModel(@Nullable SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel) {
        this.slimViewModel = socialTabletSlimSideNavViewModel;
    }

    public final void setUseSlim(boolean z) {
        this.useSlim = z;
    }

    public final void setView(@Nullable SocialTabletSideNav socialTabletSideNav) {
        this.view = socialTabletSideNav;
    }

    public final void setViewModel(@Nullable SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        this.viewModel = socialTabletBlendedPeopleSideNavViewModel;
    }

    private final void addSideBarView(View view, int widthResourceId) {
        Context context = getContext();
        setLayoutParams(new ViewGroup.LayoutParams(C1Ge.A01(context, widthResourceId), -1));
        getContext();
        view.setLayoutParams(new ViewGroup.LayoutParams(C1Ge.A01(context, widthResourceId), -1));
        view.setId(R.id.people_view_side_nav);
        addView(view);
    }

    private final void initNavBar(PeopleTabletPanelApp panelApp, SocialTabletType tabletType) {
        Context context = getContext();
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = new SocialTabletBlendedPeopleSideNavViewModel(context, tabletType, panelApp.getOCChatsUnreadThreadsCountFetcher(), panelApp.getFBMessengerUnreadThreadsCountFetcher());
        getContext();
        SocialTabletSideNav socialTabletSideNav = new SocialTabletSideNav(context, null);
        socialTabletSideNav.initialize(panelApp, socialTabletBlendedPeopleSideNavViewModel);
        addSideBarView(socialTabletSideNav, R.dimen.abc_list_item_height_material);
        this.view = socialTabletSideNav;
        this.viewModel = socialTabletBlendedPeopleSideNavViewModel;
    }

    private final void initSlimNavBar(PeopleTabletPanelApp panelApp, SocialTabletType tabletType) {
        Context context = getContext();
        SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel = new SocialTabletSlimSideNavViewModel(context, panelApp, tabletType);
        getContext();
        SocialTabletSlimSideNav socialTabletSlimSideNav = new SocialTabletSlimSideNav(panelApp, panelApp, socialTabletSlimSideNavViewModel, context, panelApp.getGraphQLExecutor(), panelApp.getImageHandler(), panelApp.getLocalUserId(), null);
        addSideBarView(socialTabletSlimSideNav, R.dimen.calling_facepile_icon_diameter);
        this.slimView = socialTabletSlimSideNav;
        this.slimViewModel = socialTabletSlimSideNavViewModel;
    }

    public final void setSocialTabletType(@NotNull PeopleTabletPanelApp panelApp, @NotNull SocialTabletType tabletType) {
        C2PO.A0N(panelApp, tabletType);
        if (!this.initialized) {
            initBar(panelApp, tabletType);
            return;
        }
        if (this.useSlim) {
            SocialTabletSlimSideNavViewModel socialTabletSlimSideNavViewModel = this.slimViewModel;
            if (socialTabletSlimSideNavViewModel != null) {
                socialTabletSlimSideNavViewModel.setCurrentTabletType(tabletType);
                return;
            }
            return;
        }
        removeAllViews();
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.viewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.destroy();
        }
        SocialTabletSideNav socialTabletSideNav = this.view;
        if (socialTabletSideNav != null) {
            socialTabletSideNav.destroy();
        }
        initNavBar(panelApp, tabletType);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleSideNavContainer(@NotNull Context context) {
        this(context, null);
        C2PO.A0K(context, 1);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleSideNavContainer(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        C2PO.A0K(context, 1);
        this.useSlim = C1Gc.A1Z(DeviceConfigSocialPlatformMC.VR_GROUPS_M1, DiGraph.INSTANCE.getInstance().app);
    }
}
