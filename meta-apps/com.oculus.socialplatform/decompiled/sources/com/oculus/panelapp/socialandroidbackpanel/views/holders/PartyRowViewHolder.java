package com.oculus.panelapp.socialandroidbackpanel.views.holders;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.view.View;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.BaseUserAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.PartyAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.UserRowViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.PartyRowViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.tablet.utils.ProfilePictureHelperBase;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class PartyRowViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(UserRowViewHolder.class);
    public ApplicationInvitesViewModel mApplicationInvitesViewModel;
    public ApplicationInviteListItemBinding mBinding;
    public Context mContext;
    public boolean mIsRadioButtonSelected;

    @Nullable
    public PartyAdapterItem mItem;
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public FrescoProfilePictureHelper mProfilePictureHelper;
    public final Handler mUiThreadHandler;
    public UserRowViewModel mUserRowViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.holders.PartyRowViewHolder$1, reason: invalid class name */
    public class AnonymousClass1 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        public final /* synthetic */ User val$user;

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
        }

        public AnonymousClass1(User user) {
            this.val$user = user;
        }

        /* renamed from: lambda$onFailure$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-PartyRowViewHolder$1, reason: not valid java name */
        public /* synthetic */ void m859x1ab54a47(User user) {
            PartyRowViewHolder partyRowViewHolder = PartyRowViewHolder.this;
            if (AnonymousClass001.A1W(partyRowViewHolder.mPanelApp.mCurrentView)) {
                partyRowViewHolder.mApplicationInvitesViewModel.removeInvitedUser(user);
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            Handler handler = PartyRowViewHolder.this.mUiThreadHandler;
            final User user = this.val$user;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.PartyRowViewHolder$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartyRowViewHolder.AnonymousClass1.this.m859x1ab54a47(user);
                }
            });
        }
    }

    @FunctionalInterface
    public interface Callback {
        void execute(String str);
    }

    public PartyRowViewHolder(ApplicationInviteListItemBinding applicationInviteListItemBinding, Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, FrescoProfilePictureHelper frescoProfilePictureHelper, ApplicationInvitesViewModel applicationInvitesViewModel) {
        super(applicationInviteListItemBinding.userListItem);
        this.mBinding = applicationInviteListItemBinding;
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mProfilePictureHelper = frescoProfilePictureHelper;
        UserRowViewModel userRowViewModel = new UserRowViewModel(context);
        this.mUserRowViewModel = userRowViewModel;
        this.mLogger = applicationInvitesLogger;
        this.mApplicationInvitesViewModel = applicationInvitesViewModel;
        this.mItem = null;
        applicationInviteListItemBinding.setViewModel(userRowViewModel);
        this.mUiThreadHandler = C1Gd.A0I(context);
    }

    private void initializeButton() {
        if (this.mItem != null) {
            this.mUserRowViewModel.setRightGlyphIsVisible(true);
            UserRowViewModel userRowViewModel = this.mUserRowViewModel;
            userRowViewModel.mItemButtonIsVisible = true;
            userRowViewModel.setButtonIsVisible(false);
            this.mUserRowViewModel.setRightGlyph(this.mContext.getDrawable(R.drawable.oc_icon_check_box_circle_filled_24));
            this.mBinding.itemButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.holders.PartyRowViewHolder$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyRowViewHolder.this.m858x44b3ce8b(view);
                }
            };
        }
    }

    private void initializeSubtitle() {
        this.mBinding.subtitle.setVisibility(0);
        this.mBinding.subtitle.setText(this.mContext.getResources().getString(R.string.roster_active_party));
    }

    private void initializeTitle() {
        Resources resources;
        int i;
        Object[] objArr;
        PartyAdapterItem partyAdapterItem = this.mItem;
        if (partyAdapterItem != null) {
            ArrayList<User> arrayList = partyAdapterItem.mUsers;
            int size = arrayList.size();
            if (size != 1) {
                resources = this.mContext.getResources();
                if (size != 2) {
                    i = R.string.roster_invite_party_three_plus_users;
                    objArr = C1Gd.A1a(arrayList.get(0).alias, arrayList.get(1).alias, arrayList.size() - 2);
                } else {
                    i = R.string.roster_invite_party_three_users;
                    objArr = new Object[]{arrayList.get(0).alias, arrayList.get(1).alias};
                }
            } else {
                resources = this.mContext.getResources();
                i = R.string.roster_invite_party_two_users;
                objArr = new Object[]{arrayList.get(0).alias};
            }
            this.mUserRowViewModel.setNameText(resources.getString(i, objArr));
        }
    }

    private ApplicationInvitesQueryHelper.MutationResponseCallback inviteMutationCallback(User user) {
        return new AnonymousClass1(user);
    }

    private void toggleSelected() {
        boolean z = !this.mIsRadioButtonSelected;
        this.mIsRadioButtonSelected = z;
        UserRowViewModel userRowViewModel = this.mUserRowViewModel;
        Context context = this.mContext;
        if (z) {
            userRowViewModel.setRightGlyph(context.getDrawable(R.drawable.oc_icon_check_circle_filled_24));
            PartyAdapterItem partyAdapterItem = this.mItem;
            if (partyAdapterItem != null) {
                Iterator<User> it = partyAdapterItem.mUsers.iterator();
                while (it.hasNext()) {
                    User next = it.next();
                    if (!next.id.equals(this.mPanelApp.getOCViewerID())) {
                        this.mApplicationInvitesViewModel.addSelectedUser(next);
                    }
                }
                return;
            }
            return;
        }
        userRowViewModel.setRightGlyph(context.getDrawable(R.drawable.oc_icon_check_box_circle_filled_24));
        PartyAdapterItem partyAdapterItem2 = this.mItem;
        if (partyAdapterItem2 != null) {
            Iterator<User> it2 = partyAdapterItem2.mUsers.iterator();
            while (it2.hasNext()) {
                User next2 = it2.next();
                if (!next2.id.equals(this.mPanelApp.getOCViewerID())) {
                    this.mApplicationInvitesViewModel.removeSelectedUser(next2);
                }
            }
        }
    }

    public void bindFields(BaseUserAdapterItem baseUserAdapterItem) {
        this.mUserRowViewModel.setItemButtonIsEnabled(!this.mApplicationInvitesViewModel.mSendingAllInvites);
        PartyAdapterItem partyAdapterItem = this.mItem;
        if (partyAdapterItem != null && partyAdapterItem.getID().equals(baseUserAdapterItem.getID()) && this.mItem.mUsers.equals(((PartyAdapterItem) baseUserAdapterItem).mUsers)) {
            return;
        }
        this.mItem = (PartyAdapterItem) baseUserAdapterItem;
        initializeProfilePicture();
        initializeTitle();
        initializeSubtitle();
        initializeButton();
    }

    public void initializeProfilePicture() {
        PartyAdapterItem partyAdapterItem = this.mItem;
        if (partyAdapterItem != null) {
            this.mProfilePictureHelper.setImageViewFromUrls(this.mBinding.icon, partyAdapterItem.getProfilePhotos(), ProfilePictureHelperBase.RenderFlags.V2);
            this.mBinding.icon.setBadge(OCProfilePhoto.ProfileBadge.PARTY);
        }
    }

    public boolean isSelected() {
        return this.mIsRadioButtonSelected;
    }

    /* renamed from: lambda$initializeButton$0$com-oculus-panelapp-socialandroidbackpanel-views-holders-PartyRowViewHolder, reason: not valid java name */
    public /* synthetic */ void m858x44b3ce8b(View view) {
        toggleSelected();
    }
}
