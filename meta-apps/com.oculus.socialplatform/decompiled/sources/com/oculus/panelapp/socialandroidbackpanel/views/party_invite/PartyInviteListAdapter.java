package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteHeaderListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteListAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(PartyInviteListAdapter.class);

    @Nullable
    public ListCallback mCallback;

    @Nullable
    public final Context mContext;
    public final List<PartyInviteListItemBase> mList;

    @Nullable
    public final SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public final PartyInviteViewModel mViewModel;

    public static abstract class ListCallback {
        public void onItemHovered(MotionEvent motionEvent) {
        }

        public void onItemSelected(PartyInviteListItemBase partyInviteListItemBase, C4Y1 c4y1) {
        }
    }

    public void initialize(Context context) {
        setHasStableIds(true);
    }

    @Override // kotlin.C4Jy
    public void onViewRecycled(C4Y1 c4y1) {
    }

    private void onItemHovered(MotionEvent motionEvent) {
    }

    @Nullable
    public ListCallback getCallback() {
        return this.mCallback;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mList.size();
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        if (this.mList.get(i).getId() != null) {
            return this.mList.get(i).getId().hashCode();
        }
        return -1L;
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return this.mList.get(i).getItemViewType().ordinal();
    }

    public List<PartyInviteListItemBase> getListItems() {
        return this.mList;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0023, code lost:
    
        if (r1 == false) goto L8;
     */
    @Override // kotlin.C4Jy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(kotlin.C4Y1 r3, int r4) {
        /*
            r2 = this;
            java.util.List<com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase> r0 = r2.mList
            java.lang.Object r1 = r0.get(r4)
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase r1 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase) r1
            boolean r0 = r3 instanceof com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder
            if (r0 == 0) goto L2a
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder r3 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder) r3
            r0 = r1
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserListItem r0 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserListItem) r0
            r3.setListItem(r0)
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel r0 = r2.mViewModel
            if (r0 == 0) goto L25
            java.lang.String r1 = r1.getId()
            java.util.List<java.lang.String> r0 = r0.mUsersToInvite
            boolean r1 = r0.contains(r1)
            r0 = 1
            if (r1 != 0) goto L26
        L25:
            r0 = 0
        L26:
            r3.setSelected(r0)
        L29:
            return
        L2a:
            boolean r0 = r3 instanceof com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderViewHolder
            if (r0 == 0) goto L29
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderViewHolder r3 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderViewHolder) r3
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderListItem r1 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteHeaderListItem) r1
            r3.setListItem(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter.onBindViewHolder(X.4Y1, int):void");
    }

    @Override // kotlin.C4Jy
    @Nullable
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == PartyInviteListItemType.HEADER.ordinal()) {
            return new PartyInviteHeaderViewHolder(PartyInviteHeaderListItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        if (i != PartyInviteListItemType.INVITABLE_USER.ordinal()) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        if (this.mContext == null || this.mPanelApp == null) {
            return null;
        }
        return new PartyInviteUserViewHolder(this.mContext, PartyInviteListItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp, new PartyInviteUserViewHolder.ViewCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter.1
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder.ViewCallback
            public void onClick(PartyInviteUserViewHolder partyInviteUserViewHolder) {
                PartyInviteListAdapter.this.onItemClicked(partyInviteUserViewHolder);
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder.ViewCallback
            public void onHover(MotionEvent motionEvent) {
            }
        });
    }

    public void setCallback(ListCallback listCallback) {
        this.mCallback = listCallback;
    }

    public void setListItems(List<PartyInviteListItemBase> list) {
        this.mList.clear();
        this.mList.addAll(list);
        notifyDataSetChanged();
    }

    public PartyInviteListAdapter(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, PartyInviteViewModel partyInviteViewModel, ListCallback listCallback) {
        this.mList = AnonymousClass001.A0m();
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mViewModel = partyInviteViewModel;
        this.mCallback = listCallback;
        setHasStableIds(true);
    }

    public static /* synthetic */ void access$100(PartyInviteListAdapter partyInviteListAdapter, MotionEvent motionEvent) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x003a, code lost:
    
        if (r2.mUsersToInvite.contains(r4.mList.get(r3).getId()) == false) goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onItemClicked(kotlin.C4Y1 r5) {
        /*
            r4 = this;
            int r3 = r5.getBindingAdapterPosition()
            if (r3 < 0) goto L40
            java.util.List<com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase> r0 = r4.mList
            int r0 = r0.size()
            if (r3 >= r0) goto L40
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter$ListCallback r1 = r4.mCallback
            if (r1 == 0) goto L1d
            java.util.List<com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase> r0 = r4.mList
            java.lang.Object r0 = r0.get(r3)
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase r0 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase) r0
            r1.onItemSelected(r0, r5)
        L1d:
            boolean r0 = r5 instanceof com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder
            if (r0 == 0) goto L40
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder r5 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserViewHolder) r5
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteViewModel r2 = r4.mViewModel
            if (r2 == 0) goto L3c
            java.util.List<com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase> r0 = r4.mList
            java.lang.Object r0 = r0.get(r3)
            com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase r0 = (com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase) r0
            java.lang.String r1 = r0.getId()
            java.util.List<java.lang.String> r0 = r2.mUsersToInvite
            boolean r1 = r0.contains(r1)
            r0 = 1
            if (r1 != 0) goto L3d
        L3c:
            r0 = 0
        L3d:
            r5.setSelected(r0)
        L40:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListAdapter.onItemClicked(X.4Y1):void");
    }

    public void refreshData() {
        notifyDataSetChanged();
    }

    @VisibleForTesting
    public PartyInviteListAdapter() {
        this.mList = AnonymousClass001.A0m();
        this.mContext = null;
        this.mPanelApp = null;
        this.mViewModel = null;
        this.mCallback = null;
    }
}
