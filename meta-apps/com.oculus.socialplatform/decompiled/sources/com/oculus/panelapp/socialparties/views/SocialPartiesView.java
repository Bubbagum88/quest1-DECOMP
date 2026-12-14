package com.oculus.panelapp.socialparties.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.GridLayoutManager;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesResponse;
import com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletMainBinding;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletTopBarBinding;
import com.oculus.panelapp.socialparties.views.listitems.PartiesListAdapterItem;
import com.oculus.tablet.view.BaseView;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesView extends BaseView implements PartiesListDataObserver {
    public static final String TAG = LoggingUtil.tag(SocialPartiesView.class);
    public SocialPartiesTabletMainBinding mBinding;
    public CoPresenceNuxView mNuxView;
    public SocialPartiesTabletPanelApp mPanelApp;
    public PartiesListAdapter mPreviousPartiesAdapter;
    public SocialPartiesViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void createPreviousPartiesGrid() {
        this.mBinding.socialTabletPartiesList.setLayoutManager(new GridLayoutManager(this.mPanelApp.getContext(), 1));
        SocialPartiesTopBar socialPartiesTopBar = this.mBinding.socialTabletTopBar;
        SocialPartiesTabletPanelApp socialPartiesTabletPanelApp = this.mPanelApp;
        Context context = getContext();
        SocialPartiesTabletTopBarBinding inflate = SocialPartiesTabletTopBarBinding.inflate(LayoutInflater.from(context), this.mBinding.socialTabletTopBar, true);
        SocialPartiesTabletPanelApp socialPartiesTabletPanelApp2 = this.mPanelApp;
        getContext();
        socialPartiesTopBar.initialize(socialPartiesTabletPanelApp, inflate, new SocialPartiesTopBarViewModel(socialPartiesTabletPanelApp2, context));
    }

    @VisibleForTesting
    public void bindPartiesList() {
        List<? extends SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node> list = this.mViewModel.mFetcher.previousParties;
        if (list.isEmpty()) {
            this.mBinding.socialTabletPartiesList.setVisibility(8);
            this.mNuxView.onShow();
        } else {
            this.mPreviousPartiesAdapter.setData(AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesView$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return SocialPartiesView.this.m928xb3eb45f((SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node) obj);
                }
            })));
            this.mNuxView.onHide();
            this.mBinding.socialTabletPartiesList.setVisibility(0);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mBinding.socialTabletSideNav.destroy();
        this.mBinding.socialTabletTopBar.destroy();
    }

    public String getViewerID() {
        String A0O = C1Gf.A0O("_oc_userid", this.mPanelApp.mEnvironmentArgs);
        return A0O == null ? "" : A0O;
    }

    @Initializer
    public void initialize(SocialPartiesTabletPanelApp socialPartiesTabletPanelApp, SocialPartiesTabletMainBinding socialPartiesTabletMainBinding, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        super.mPanelApp = socialPartiesTabletPanelApp;
        markUsed();
        this.mPanelApp = socialPartiesTabletPanelApp;
        this.mBinding = socialPartiesTabletMainBinding;
        socialPartiesTabletMainBinding.socialTabletSideNav.initialize(socialPartiesTabletPanelApp, socialTabletBlendedPeopleSideNavViewModel);
        SocialPartiesViewModel socialPartiesViewModel = new SocialPartiesViewModel(socialPartiesTabletPanelApp, this);
        this.mViewModel = socialPartiesViewModel;
        this.mBinding.setViewModel(socialPartiesViewModel);
        this.mNuxView = new CoPresenceNuxView(getContext(), this.mPanelApp, this.mBinding.coPresenceNuxStub);
        this.mPreviousPartiesAdapter = new PartiesListAdapter(this.mPanelApp);
        createPreviousPartiesGrid();
        this.mBinding.socialTabletPartiesList.setAdapter(this.mPreviousPartiesAdapter);
    }

    @Override // com.oculus.panelapp.socialparties.views.PartiesListDataObserver
    public void onPartiesListUpdated() {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.socialparties.views.SocialPartiesView$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                SocialPartiesView.this.bindPartiesList();
            }
        });
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        this.mBinding.socialTabletTopBar.refreshData();
        this.mViewModel.fetchPreviousParties();
    }

    public SocialPartiesView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    /* renamed from: lambda$bindPartiesList$0$com-oculus-panelapp-socialparties-views-SocialPartiesView, reason: not valid java name */
    public /* synthetic */ PartiesListAdapterItem m928xb3eb45f(SocialPartiesPreviousPartiesResponse.Viewer.User.PreviousParties.Edges.Node node) {
        return new PartiesListAdapterItem(node, getViewerID(), getContext());
    }
}
