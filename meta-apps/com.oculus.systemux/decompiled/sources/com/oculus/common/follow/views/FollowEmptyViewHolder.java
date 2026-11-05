package com.oculus.common.follow.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.actions.FollowUserAction;
import com.oculus.common.follow.actions.FollowUserActionFactory;
import com.oculus.common.follow.actions.FollowUserActionType;
import com.oculus.common.follow.databinding.FollowEmptyStateBinding;
import com.oculus.common.follow.models.FollowEmptyViewModel;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCButton;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowEmptyViewHolder extends RecyclerView.ViewHolder {
    private static final String TAG = LoggingUtil.tag(FollowEmptyViewHolder.class);
    private final Context mContext;
    private final FollowTabletPanelController mController;
    private final FollowEmptyStateBinding mFollowEmptyStateBinding;
    private final FollowEmptyViewModel mFollowEmptyViewModel;

    public FollowEmptyViewHolder(FollowEmptyStateBinding followEmptyStateBinding, Context context, FollowTabletPanelController followTabletPanelController) {
        super(followEmptyStateBinding.getRoot());
        this.mContext = context;
        this.mFollowEmptyStateBinding = followEmptyStateBinding;
        this.mFollowEmptyViewModel = new FollowEmptyViewModel();
        this.mFollowEmptyStateBinding.setViewModel(this.mFollowEmptyViewModel);
        this.mController = followTabletPanelController;
    }

    public void bindData(FollowEmptyAdapterItem followEmptyAdapterItem) throws Resources.NotFoundException {
        this.mFollowEmptyViewModel.setTitle(followEmptyAdapterItem.getTitle());
        Drawable image = followEmptyAdapterItem.getImage();
        if (image != null) {
            this.mFollowEmptyViewModel.setImage(image);
        }
        bindLayoutWidth();
        bindPrimaryAction(followEmptyAdapterItem);
    }

    private void bindPrimaryAction(final FollowEmptyAdapterItem followEmptyAdapterItem) throws Resources.NotFoundException {
        FollowUserActionType followUserActionType = followEmptyAdapterItem.getType().getFollowUserActionType();
        OCButton oCButton = this.mFollowEmptyStateBinding.ctaButton;
        if (followUserActionType == null) {
            oCButton.setVisibility(8);
            Log.d(TAG, "Undefined action type cannot generate button");
            return;
        }
        final FollowUserAction followUserActionCreate = FollowUserActionFactory.create(followUserActionType, followEmptyAdapterItem.getUserId());
        if (followUserActionCreate == null) {
            oCButton.setVisibility(8);
            Log.d(TAG, "Invalid action cannot be used for buttons");
        } else {
            this.mFollowEmptyViewModel.setCtaText(this.mContext.getResources().getString(followUserActionCreate.getType().getStringID().intValue()));
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowEmptyViewHolder$SER9PG51Efa6uIPxFdbwz9L-kQ0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$bindPrimaryAction$0$FollowEmptyViewHolder(followUserActionCreate, followEmptyAdapterItem, view);
                }
            });
            oCButton.setVisibility(0);
        }
    }

    public /* synthetic */ void lambda$bindPrimaryAction$0$FollowEmptyViewHolder(FollowUserAction followUserAction, FollowEmptyAdapterItem followEmptyAdapterItem, View view) {
        followUserAction.executeInProfile(this.mController, followEmptyAdapterItem.getUserId());
    }

    private void bindLayoutWidth() {
        this.mFollowEmptyStateBinding.emptyView.setLayoutParams(new ViewGroup.LayoutParams(this.mContext.getResources().getDimensionPixelSize(R.dimen.octablet_full_width), -1));
    }
}
