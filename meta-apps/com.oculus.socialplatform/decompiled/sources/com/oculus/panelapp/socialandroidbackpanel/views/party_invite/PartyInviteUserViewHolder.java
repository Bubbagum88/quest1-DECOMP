package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteListItemBinding;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;
import kotlin.C4Y1;
import kotlin.ComponentCallbacks2C01670Ho;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteUserViewHolder extends C4Y1 implements View.OnClickListener, View.OnHoverListener {
    public final PartyInviteListItemBinding mBinding;
    public Context mContext;

    @Nullable
    public PartyInviteUserListItem mListItem;
    public MemoryPressureObserver mMemoryPressureObserver;

    @Nullable
    public final SocialAndroidBackPanelApp mPanelApp;
    public ViewCallback mViewCallback;

    public interface ViewCallback {
        void onClick(PartyInviteUserViewHolder partyInviteUserViewHolder);

        void onHover(MotionEvent motionEvent);
    }

    public PartyInviteUserViewHolder(Context context, PartyInviteListItemBinding partyInviteListItemBinding, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ViewCallback viewCallback) {
        super(partyInviteListItemBinding.mRoot);
        this.mListItem = null;
        this.mContext = context;
        this.mBinding = partyInviteListItemBinding;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mViewCallback = viewCallback;
        this.mMemoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder.1
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                if (memoryPressure == MemoryPressure.Critical) {
                    PartyInviteUserViewHolder.this.clearIcon();
                }
            }
        });
        OCButton oCButton = partyInviteListItemBinding.listItemButton;
        oCButton.mEventHandler = socialAndroidBackPanelApp;
        oCButton.mOnClickListener = this;
        oCButton.mOnHoverListener = this;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clearIcon() {
        ComponentCallbacks2C01670Ho.A02(this.mContext).clear(this.mBinding.leftIcon);
    }

    private void maybeSetIconUri(@Nullable String str, boolean z) {
        if (this.mMemoryPressureObserver.getCurrentMemoryPressureState() != MemoryPressure.Critical) {
            setIconUri(str, z);
        }
    }

    public boolean isSelected() {
        return this.mBinding.listItemButton.isSelected();
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        this.mViewCallback.onClick(this);
    }

    @Override // android.view.View.OnHoverListener
    public boolean onHover(View view, MotionEvent motionEvent) {
        this.mViewCallback.onHover(motionEvent);
        return false;
    }

    public void setIconUri(@Nullable String str, boolean z) {
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        if (socialAndroidBackPanelApp != null) {
            C1Ge.A12(this.mBinding.leftIcon, socialAndroidBackPanelApp.getProfilePictureHelper(), str, z);
        }
    }

    public void setListItem(PartyInviteUserListItem partyInviteUserListItem) {
        this.mListItem = partyInviteUserListItem;
        this.mBinding.setViewModel(partyInviteUserListItem);
        maybeSetIconUri(partyInviteUserListItem.mIconUri, partyInviteUserListItem.mIsOnline);
    }

    public void setSelected(boolean z) {
        this.mBinding.listItemButton.setSelected(z);
        PartyInviteUserListItem partyInviteUserListItem = this.mListItem;
        if (partyInviteUserListItem != null) {
            Context context = this.mContext;
            int i = R.drawable.oc_icon_check_box_circle_filled_24;
            if (z) {
                i = R.drawable.oc_icon_check_circle_filled_24;
            }
            partyInviteUserListItem.setRightGlyph(context.getDrawable(i));
        }
    }
}
