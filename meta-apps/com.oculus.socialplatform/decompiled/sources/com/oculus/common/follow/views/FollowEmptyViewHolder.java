package com.oculus.common.follow.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.actions.FollowUserAction;
import com.oculus.common.follow.actions.FollowUserActionFactory;
import com.oculus.common.follow.actions.FollowUserActionType;
import com.oculus.common.follow.databinding.FollowEmptyStateBinding;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowEmptyViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(FollowEmptyViewHolder.class);
    public final Context mContext;
    public final FollowTabletPanelController mController;
    public final FollowEmptyStateBinding mFollowEmptyStateBinding;
    public final FollowEmptyViewModel mFollowEmptyViewModel;

    private void bindLayoutWidth() {
        this.mFollowEmptyStateBinding.emptyView.setLayoutParams(new ViewGroup.LayoutParams(this.mContext.getResources().getDimensionPixelSize(R.dimen.octablet_full_width), -1));
    }

    private void bindPrimaryAction(final FollowEmptyAdapterItem followEmptyAdapterItem) {
        final FollowUserAction create;
        FollowUserActionType followUserActionType = followEmptyAdapterItem.mType.getFollowUserActionType();
        OCButton oCButton = this.mFollowEmptyStateBinding.ctaButton;
        int i = 8;
        if (followUserActionType != null && (create = FollowUserActionFactory.create(followUserActionType, followEmptyAdapterItem.mUserId)) != null) {
            this.mFollowEmptyViewModel.setCtaText(this.mContext.getResources().getString(create.getType().getStringID().intValue()));
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.FollowEmptyViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    FollowEmptyViewHolder.this.m74x2de32156(create, followEmptyAdapterItem, view);
                }
            });
            i = 0;
        }
        oCButton.setVisibility(i);
    }

    public void bindData(FollowEmptyAdapterItem followEmptyAdapterItem) {
        this.mFollowEmptyViewModel.setTitle(followEmptyAdapterItem.mTitle);
        Drawable drawable = followEmptyAdapterItem.mImage;
        if (drawable != null) {
            this.mFollowEmptyViewModel.setImage(drawable);
        }
        bindLayoutWidth();
        bindPrimaryAction(followEmptyAdapterItem);
    }

    /* renamed from: lambda$bindPrimaryAction$0$com-oculus-common-follow-views-FollowEmptyViewHolder, reason: not valid java name */
    public /* synthetic */ void m74x2de32156(FollowUserAction followUserAction, FollowEmptyAdapterItem followEmptyAdapterItem, View view) {
        followUserAction.executeInProfile(this.mController, followEmptyAdapterItem.mUserId);
    }

    public FollowEmptyViewHolder(FollowEmptyStateBinding followEmptyStateBinding, Context context, FollowTabletPanelController followTabletPanelController) {
        super(followEmptyStateBinding.getRoot());
        this.mContext = context;
        this.mFollowEmptyStateBinding = followEmptyStateBinding;
        FollowEmptyViewModel followEmptyViewModel = new FollowEmptyViewModel();
        this.mFollowEmptyViewModel = followEmptyViewModel;
        followEmptyStateBinding.setViewModel(followEmptyViewModel);
        this.mController = followTabletPanelController;
    }
}
