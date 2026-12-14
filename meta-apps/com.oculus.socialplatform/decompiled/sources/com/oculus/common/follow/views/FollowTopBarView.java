package com.oculus.common.follow.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.FollowTopBarViewBinding;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowTopBarView extends BaseView {
    public static final String TAG = LoggingUtil.tag(FollowTopBarView.class);

    @VisibleForTesting
    public FollowTopBarViewBinding mBinding;
    public final Context mContext;
    public FollowTopBarViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    /* renamed from: com.oculus.common.follow.views.FollowTopBarView$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType;

        static {
            int[] iArr = new int[FollowTabType.values().length];
            $SwitchMap$com$oculus$common$follow$views$FollowTabType = iArr;
            try {
                iArr[FollowTabType.FOLLOWING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FollowTabType.FOLLOWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FollowTabType.REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private void updateTabsSelection(FollowTabType followTabType) {
        OCButton oCButton;
        this.mBinding.followingButton.setSelected(false);
        this.mBinding.followerButton.setSelected(false);
        this.mBinding.requestButton.setSelected(false);
        switch (followTabType) {
            case FOLLOWING:
                oCButton = this.mBinding.followingButton;
                break;
            case FOLLOWER:
                oCButton = this.mBinding.followerButton;
                break;
            case REQUEST:
                oCButton = this.mBinding.requestButton;
                break;
            default:
                return;
        }
        oCButton.setSelected(true);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        FollowTopBarViewBinding followTopBarViewBinding = this.mBinding;
        OCButton oCButton = followTopBarViewBinding.followingButton;
        oCButton.setEventHandler(null);
        oCButton.setOnClickListener(null);
        OCButton oCButton2 = followTopBarViewBinding.followerButton;
        oCButton2.setEventHandler(null);
        oCButton2.setOnClickListener(null);
        OCButton oCButton3 = followTopBarViewBinding.requestButton;
        oCButton3.setEventHandler(null);
        oCButton3.setOnClickListener(null);
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-follow-views-FollowTopBarView, reason: not valid java name */
    public /* synthetic */ void m78xebaa289a(FollowTabletPanelController followTabletPanelController, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_REQUEST_BUTTON);
        FollowTopBarViewModel followTopBarViewModel = this.mViewModel;
        followTabletPanelController.actionNavigate(followTopBarViewModel.getReturnRoute(), followTopBarViewModel.getReturnUri());
    }

    /* renamed from: lambda$initialize$1$com-oculus-common-follow-views-FollowTopBarView, reason: not valid java name */
    public /* synthetic */ void m79xeb33c29b(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_FOLLOWING_TAB);
        FollowTabType followTabType = FollowTabType.FOLLOWING;
        updateTabsSelection(followTabType);
        followTabChangeListener.tabChanged(followTabType);
    }

    /* renamed from: lambda$initialize$2$com-oculus-common-follow-views-FollowTopBarView, reason: not valid java name */
    public /* synthetic */ void m80xeabd5c9c(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_FOLLOWER_TAB);
        FollowTabType followTabType = FollowTabType.FOLLOWER;
        updateTabsSelection(followTabType);
        followTabChangeListener.tabChanged(followTabType);
    }

    /* renamed from: lambda$initialize$3$com-oculus-common-follow-views-FollowTopBarView, reason: not valid java name */
    public /* synthetic */ void m81xea46f69d(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_REQUEST_TAB);
        FollowTabType followTabType = FollowTabType.REQUEST;
        updateTabsSelection(followTabType);
        followTabChangeListener.tabChanged(followTabType);
    }

    public FollowTopBarView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mBinding = FollowTopBarViewBinding.inflate(LayoutInflater.from(context), this, true);
    }

    @Initializer
    public void initialize(final FollowTabletPanelController followTabletPanelController, final FollowTabChangeListener followTabChangeListener) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        FollowTopBarViewModel accquireTopBarViewModel = followTabletPanelController.accquireTopBarViewModel();
        this.mViewModel = accquireTopBarViewModel;
        this.mBinding.setViewModel(accquireTopBarViewModel);
        FollowTopBarViewBinding followTopBarViewBinding = this.mBinding;
        OCBackButton oCBackButton = followTopBarViewBinding.backButton;
        oCBackButton.setEventHandler(followTabletPanelController);
        oCBackButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowTopBarView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowTopBarView.this.m78xebaa289a(followTabletPanelController, view);
            }
        });
        OCButton oCButton = followTopBarViewBinding.followingButton;
        oCButton.setEventHandler(followTabletPanelController);
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowTopBarView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowTopBarView.this.m79xeb33c29b(followTabletPanelController, followTabChangeListener, view);
            }
        });
        OCButton oCButton2 = followTopBarViewBinding.followerButton;
        oCButton2.setEventHandler(followTabletPanelController);
        oCButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowTopBarView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowTopBarView.this.m80xeabd5c9c(followTabletPanelController, followTabChangeListener, view);
            }
        });
        OCButton oCButton3 = followTopBarViewBinding.requestButton;
        oCButton3.setEventHandler(followTabletPanelController);
        oCButton3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowTopBarView$$ExternalSyntheticLambda3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                FollowTopBarView.this.m81xea46f69d(followTabletPanelController, followTabChangeListener, view);
            }
        });
    }
}
