package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListDestinationBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListEmptyBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListHeaderBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInviteListSearchBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.EmptyListRowViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.HeaderRowViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.PartyRowViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.SearchRowViewHolder;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.UserRowViewHolder;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(UserAdapter.class);
    public ApplicationInvitesViewModel mApplicationInvitesViewModel;

    @VisibleForTesting
    public List<BaseUserAdapterItem> mItems = AnonymousClass001.A0m();
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public FrescoProfilePictureHelper mProfilePictureHelper;
    public Runnable mRefreshCallback;

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return this.mItems.get(i).getID().hashCode();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return this.mItems.get(i).getItemViewType().ordinal();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (c4y1 instanceof UserRowViewHolder) {
            ((UserRowViewHolder) c4y1).bindUser(this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof PartyRowViewHolder) {
            ((PartyRowViewHolder) c4y1).bindFields(this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof HeaderRowViewHolder) {
            ((HeaderRowViewHolder) c4y1).bindTitle(((HeaderAdapterItem) this.mItems.get(i)).mTitle);
            return;
        }
        if (c4y1 instanceof DestinationRowViewHolder) {
            ((DestinationRowViewHolder) c4y1).bindFields((DestinationAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof EmptyListRowViewHolder) {
            ((EmptyListRowViewHolder) c4y1).bindTitle(((EmptyListAdapterItem) this.mItems.get(i)).mEmptyBaseList);
        } else if (c4y1 instanceof SearchRowViewHolder) {
            ((SearchRowViewHolder) c4y1).bindFields((SearchAdapterItem) this.mItems.get(i));
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == UserAdapterItemType.HEADER.ordinal()) {
            return new HeaderRowViewHolder(ApplicationInviteListHeaderBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        if (i == UserAdapterItemType.DESTINATION.ordinal()) {
            Context context = viewGroup.getContext();
            ApplicationInviteListDestinationBinding inflate = ApplicationInviteListDestinationBinding.inflate(LayoutInflater.from(context), viewGroup, false);
            viewGroup.getContext();
            return new DestinationRowViewHolder(inflate, context, this.mPanelApp, this.mLogger, this.mApplicationInvitesViewModel);
        }
        if (i == UserAdapterItemType.EMPTY_LIST.ordinal()) {
            Context context2 = viewGroup.getContext();
            ApplicationInviteListEmptyBinding inflate2 = ApplicationInviteListEmptyBinding.inflate(LayoutInflater.from(context2), viewGroup, false);
            viewGroup.getContext();
            return new EmptyListRowViewHolder(inflate2, context2);
        }
        if (i == UserAdapterItemType.SEARCH.ordinal()) {
            Context context3 = viewGroup.getContext();
            ApplicationInviteListSearchBinding inflate3 = ApplicationInviteListSearchBinding.inflate(LayoutInflater.from(context3), viewGroup, false);
            viewGroup.getContext();
            return new SearchRowViewHolder(inflate3, context3, this.mPanelApp, this.mLogger, this.mApplicationInvitesViewModel);
        }
        int ordinal = UserAdapterItemType.PARTY.ordinal();
        Context context4 = viewGroup.getContext();
        LayoutInflater from = LayoutInflater.from(context4);
        if (i == ordinal) {
            ApplicationInviteListItemBinding inflate4 = ApplicationInviteListItemBinding.inflate(from, viewGroup, false);
            viewGroup.getContext();
            return new PartyRowViewHolder(inflate4, context4, this.mPanelApp, this.mLogger, this.mProfilePictureHelper, this.mApplicationInvitesViewModel);
        }
        ApplicationInviteListItemBinding inflate5 = ApplicationInviteListItemBinding.inflate(from, viewGroup, false);
        viewGroup.getContext();
        return new UserRowViewHolder(inflate5, context4, this.mPanelApp, this.mLogger, this.mRefreshCallback, this.mProfilePictureHelper, this.mApplicationInvitesViewModel);
    }

    @Override // kotlin.C4Jy
    public void onViewDetachedFromWindow(C4Y1 c4y1) {
        if (c4y1 instanceof UserRowViewHolder) {
            ((UserRowViewHolder) c4y1).dismissEducationalTooltip();
        }
    }

    public void updateData(List<BaseUserAdapterItem> list) {
        C44J A00 = C44L.A00(new UserAdapterDiffCallback(list, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(list);
        A00.A02(this);
    }

    public UserAdapter(SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, Runnable runnable, FrescoProfilePictureHelper frescoProfilePictureHelper, ApplicationInvitesViewModel applicationInvitesViewModel) {
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mRefreshCallback = runnable;
        this.mLogger = applicationInvitesLogger;
        this.mApplicationInvitesViewModel = applicationInvitesViewModel;
        this.mProfilePictureHelper = frescoProfilePictureHelper;
        setHasStableIds(true);
    }
}
