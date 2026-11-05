package com.oculus.common.follow.views;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.databinding.FollowTopBarViewBinding;
import com.oculus.common.follow.models.FollowTopBarViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowTopBarView extends BaseView {
    private static final String TAG = LoggingUtil.tag(FollowTopBarView.class);

    @VisibleForTesting
    FollowTopBarViewBinding mBinding;
    private final Context mContext;
    private FollowTopBarViewModel mViewModel;

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public FollowTopBarView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.d(TAG, "Constructing FollowTopBarView");
        this.mContext = context;
        this.mBinding = FollowTopBarViewBinding.inflate(LayoutInflater.from(this.mContext), this, true);
    }

    @Initializer
    public void initialize(final FollowTabletPanelController followTabletPanelController, final FollowTabChangeListener followTabChangeListener) {
        super.initialize(followTabletPanelController.getPanelApp(), this.mBinding);
        Log.d(TAG, "Initializing FollowTopBarView");
        this.mViewModel = followTabletPanelController.accquireTopBarViewModel();
        this.mBinding.setViewModel(this.mViewModel);
        this.mBinding.backButton.setEventHandler(followTabletPanelController);
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowTopBarView$KlI_h5_zMzBC-a0Lk-4dmaV-4QU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$FollowTopBarView(followTabletPanelController, view);
            }
        });
        this.mBinding.followingButton.setEventHandler(followTabletPanelController);
        this.mBinding.followingButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowTopBarView$Y3omggr2NAyk_FXBeZ0fmvUqvdA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$1$FollowTopBarView(followTabletPanelController, followTabChangeListener, view);
            }
        });
        this.mBinding.followerButton.setEventHandler(followTabletPanelController);
        this.mBinding.followerButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowTopBarView$9YRWQxE3Oo95SDAormo6zzeJ-Bs
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$2$FollowTopBarView(followTabletPanelController, followTabChangeListener, view);
            }
        });
        this.mBinding.requestButton.setEventHandler(followTabletPanelController);
        this.mBinding.requestButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowTopBarView$alj1wAmTOL19HZzxadiqW-Sk9vU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$3$FollowTopBarView(followTabletPanelController, followTabChangeListener, view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$FollowTopBarView(FollowTabletPanelController followTabletPanelController, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_REQUEST_BUTTON);
        followTabletPanelController.actionNavigate(this.mViewModel.getReturnRoute(), this.mViewModel.getReturnUri());
    }

    public /* synthetic */ void lambda$initialize$1$FollowTopBarView(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_FOLLOWING_TAB);
        updateTabsSelection(FollowTabType.FOLLOWING);
        followTabChangeListener.tabChanged(FollowTabType.FOLLOWING);
    }

    public /* synthetic */ void lambda$initialize$2$FollowTopBarView(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_FOLLOWER_TAB);
        updateTabsSelection(FollowTabType.FOLLOWER);
        followTabChangeListener.tabChanged(FollowTabType.FOLLOWER);
    }

    public /* synthetic */ void lambda$initialize$3$FollowTopBarView(FollowTabletPanelController followTabletPanelController, FollowTabChangeListener followTabChangeListener, View view) {
        followTabletPanelController.logButtonClick(ClickEventButtonId.AUI_FOLLOW_REQUEST_TAB);
        updateTabsSelection(FollowTabType.REQUEST);
        followTabChangeListener.tabChanged(FollowTabType.REQUEST);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "Destroying TopBarView");
        this.mBinding.followingButton.setEventHandler(null);
        this.mBinding.followingButton.setOnClickListener(null);
        this.mBinding.followerButton.setEventHandler(null);
        this.mBinding.followerButton.setOnClickListener(null);
        this.mBinding.requestButton.setEventHandler(null);
        this.mBinding.requestButton.setOnClickListener(null);
    }

    private void updateTabsSelection(FollowTabType followTabType) {
        this.mBinding.followingButton.setSelected(false);
        this.mBinding.followerButton.setSelected(false);
        this.mBinding.requestButton.setSelected(false);
        int i = AnonymousClass1.$SwitchMap$com$oculus$common$follow$views$FollowTabType[followTabType.ordinal()];
        if (i == 1) {
            this.mBinding.followingButton.setSelected(true);
        } else if (i == 2) {
            this.mBinding.followerButton.setSelected(true);
        } else {
            if (i != 3) {
                return;
            }
            this.mBinding.requestButton.setSelected(true);
        }
    }

    /* renamed from: com.oculus.common.follow.views.FollowTopBarView$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$follow$views$FollowTabType = new int[FollowTabType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.FOLLOWER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$common$follow$views$FollowTabType[FollowTabType.REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
