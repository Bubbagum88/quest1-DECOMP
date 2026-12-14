package com.oculus.common.socialtablet.navbar;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupItemBinding;
import com.oculus.common.socialtablet.databinding.SocialTabletSlimSideNavGroupListSpinnerBinding;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.ui.SUXToggleTooltip;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SlimSideNavGroupListAdapter extends C3wp<GroupListAdapterItem, C4Y1> {
    public static final C3xV<GroupListAdapterItem> DIFF_CALLBACK = new C3xV<GroupListAdapterItem>() { // from class: com.oculus.common.socialtablet.navbar.SlimSideNavGroupListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(GroupListAdapterItem groupListAdapterItem, GroupListAdapterItem groupListAdapterItem2) {
            return groupListAdapterItem.equals(groupListAdapterItem2);
        }

        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areItemsTheSame(GroupListAdapterItem groupListAdapterItem, GroupListAdapterItem groupListAdapterItem2) {
            return groupListAdapterItem.equals(groupListAdapterItem2);
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(GroupListAdapterItem groupListAdapterItem, GroupListAdapterItem groupListAdapterItem2) {
            return groupListAdapterItem.equals(groupListAdapterItem2);
        }

        /* renamed from: areItemsTheSame, reason: avoid collision after fix types in other method */
        public boolean areItemsTheSame2(GroupListAdapterItem groupListAdapterItem, GroupListAdapterItem groupListAdapterItem2) {
            return groupListAdapterItem.equals(groupListAdapterItem2);
        }
    };

    @VisibleForTesting
    public SUXToggleTooltip mAliasesTooltip;
    public ImageHandler mImageHandler;
    public LifecycleAwarePanelApp mPanelApp;
    public SocialTabletPanelApp mSocialTabletPanelApp;

    public enum GroupListAdapterItemType {
        GROUP_BUTTON,
        GROUP_BUTTON_LOAD_SPINNER
    }

    public SlimSideNavGroupListAdapter(LifecycleAwarePanelApp lifecycleAwarePanelApp, SocialTabletPanelApp socialTabletPanelApp, Context context, ImageHandler imageHandler) {
        super(DIFF_CALLBACK);
        this.mPanelApp = lifecycleAwarePanelApp;
        this.mSocialTabletPanelApp = socialTabletPanelApp;
        this.mImageHandler = imageHandler;
        SUXToggleTooltip sUXToggleTooltip = new SUXToggleTooltip(context);
        this.mAliasesTooltip = sUXToggleTooltip;
        sUXToggleTooltip.setDismissButtonVisibility(false);
        this.mAliasesTooltip.setIconVisibility(false);
        SUXToggleTooltip sUXToggleTooltip2 = this.mAliasesTooltip;
        sUXToggleTooltip2.mShouldDismissOnClickOutside = false;
        sUXToggleTooltip2.setTextViewCustomWidth(context.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_message_bubble_max_height));
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == GroupListAdapterItemType.GROUP_BUTTON.hashCode()) {
            return new GroupButtonViewHolder(this.mPanelApp, this.mSocialTabletPanelApp, SocialTabletSlimSideNavGroupItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mImageHandler, this.mAliasesTooltip);
        }
        if (i == GroupListAdapterItemType.GROUP_BUTTON_LOAD_SPINNER.hashCode()) {
            return new GroupButtonSpinnerViewHolder(SocialTabletSlimSideNavGroupListSpinnerBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
    }

    public void onScrollStateChanged(int i) {
        this.mAliasesTooltip.setEnabled(AnonymousClass001.A1P(i));
    }

    @Override // kotlin.C4Jy
    public void onViewRecycled(C4Y1 c4y1) {
        if (c4y1 instanceof GroupButtonViewHolder) {
            ((GroupButtonViewHolder) c4y1).recycle();
        }
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).mThreadId.hashCode();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return (getItem(i).mIsSpinner.booleanValue() ? GroupListAdapterItemType.GROUP_BUTTON_LOAD_SPINNER : GroupListAdapterItemType.GROUP_BUTTON).hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (getItemViewType(i) == GroupListAdapterItemType.GROUP_BUTTON.hashCode()) {
            ((GroupButtonViewHolder) c4y1).bindViewHolder(getItem(i));
        }
    }
}
