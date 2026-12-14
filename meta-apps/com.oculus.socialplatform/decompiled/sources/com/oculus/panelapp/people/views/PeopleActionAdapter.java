package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleListSectionHeaderBinding;
import com.oculus.panelapp.people.databinding.PeopleNewUserViewBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletInviteCardBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemQdsBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleUserCardQdsBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserCardQdsBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletStrangerUserRowBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletUpsellCardBinding;
import com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder;
import com.oculus.panelapp.people.views.holders.ListSectionHeaderHolder;
import com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder;
import com.oculus.panelapp.people.views.holders.PeopleJoinablePartyViewHolder;
import com.oculus.panelapp.people.views.holders.PeopleNewUserViewHolder;
import com.oculus.panelapp.people.views.holders.PeopleUpsellViewHolder;
import com.oculus.panelapp.people.views.holders.UserCardQdsViewHolder;
import com.oculus.panelapp.people.views.holders.UserCardViewHolder;
import com.oculus.panelapp.people.views.holders.UserQdsBinding;
import com.oculus.panelapp.people.views.holders.UserQdsViewHolder;
import com.oculus.panelapp.people.views.holders.UserViewHolder;
import com.oculus.panelapp.people.views.listitems.StrangerUserAdapterItem;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardQdsViewHolder;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewHolder;
import com.oculus.panelapp.people.views.listitems.StrangerUserCardViewModel;
import com.oculus.panelapp.people.views.listitems.StrangerUserRowViewHolder;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleActionAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(PeopleActionAdapter.class);
    public static final ImmutableSet<PeopleAdapterItemType> supportedTypes = ImmutableSet.A02(PeopleAdapterItemType.USER, PeopleAdapterItemType.USER_ROW, PeopleAdapterItemType.STRANGER, PeopleAdapterItemType.STRANGER_ROW, PeopleAdapterItemType.UPSELL_CARD, PeopleAdapterItemType.EMPTY, PeopleAdapterItemType.NEW_USER, PeopleAdapterItemType.JOINABLE_PARTY_CARD, PeopleAdapterItemType.LIST_SECTION_HEADER);

    @VisibleForTesting
    public List<PeopleAdapterItem> mItems = AnonymousClass001.A0m();
    public PeopleTabletPanelApp mPanelApp;

    public interface OverflowButtonCallback {
        void onRemove(int i);
    }

    public static /* synthetic */ boolean lambda$sanitizeData$0(PeopleAdapterItem peopleAdapterItem) {
        return peopleAdapterItem != null && supportedTypes.contains(peopleAdapterItem.getItemViewType());
    }

    @Nullable
    public PeopleAdapterItem getItemAtPosition(int i) {
        if (i >= this.mItems.size()) {
            return null;
        }
        return this.mItems.get(i);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mItems.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return this.mItems.get(i).getItemViewType().ordinal();
    }

    public void insertItemAtPosition(int i, @Nullable PeopleAdapterItem peopleAdapterItem) {
        if (peopleAdapterItem == null || i >= this.mItems.size()) {
            return;
        }
        this.mItems.add(i, peopleAdapterItem);
        notifyItemInserted(i);
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NonNull C4Y1 c4y1, int i) {
        if (c4y1 instanceof UserCardViewHolder) {
            ((UserCardViewHolder) c4y1).bindUser((PeopleUserAdapterItem) this.mItems.get(i), new OverflowButtonCallback() { // from class: com.oculus.panelapp.people.views.PeopleActionAdapter$$ExternalSyntheticLambda0
                @Override // com.oculus.panelapp.people.views.PeopleActionAdapter.OverflowButtonCallback
                public final void onRemove(int i2) {
                    PeopleActionAdapter.this.removeItemAtPosition(i2);
                }
            });
            return;
        }
        if (c4y1 instanceof UserCardQdsViewHolder) {
            ((UserCardQdsViewHolder) c4y1).bindUser((PeopleUserAdapterItem) this.mItems.get(i), new OverflowButtonCallback() { // from class: com.oculus.panelapp.people.views.PeopleActionAdapter$$ExternalSyntheticLambda0
                @Override // com.oculus.panelapp.people.views.PeopleActionAdapter.OverflowButtonCallback
                public final void onRemove(int i2) {
                    PeopleActionAdapter.this.removeItemAtPosition(i2);
                }
            });
            return;
        }
        if (c4y1 instanceof UserViewHolder) {
            ((UserViewHolder) c4y1).bindUser((PeopleUserAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof UserQdsViewHolder) {
            ((BaseUserQdsViewHolder) c4y1).bindUser((PeopleUserAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof StrangerUserRowViewHolder) {
            ((StrangerUserRowViewHolder) c4y1).bind((StrangerUserAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof StrangerUserCardViewHolder) {
            ((StrangerUserCardViewHolder) c4y1).bind((StrangerUserAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof StrangerUserCardQdsViewHolder) {
            ((StrangerUserCardQdsViewHolder) c4y1).bind((StrangerUserAdapterItem) this.mItems.get(i), new OverflowButtonCallback() { // from class: com.oculus.panelapp.people.views.PeopleActionAdapter$$ExternalSyntheticLambda0
                @Override // com.oculus.panelapp.people.views.PeopleActionAdapter.OverflowButtonCallback
                public final void onRemove(int i2) {
                    PeopleActionAdapter.this.removeItemAtPosition(i2);
                }
            });
            return;
        }
        if (c4y1 instanceof PeopleUpsellViewHolder) {
            ((PeopleUpsellViewHolder) c4y1).bindData((PeopleUpsellAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof PeopleJoinablePartyViewHolder) {
            ((PeopleJoinablePartyViewHolder) c4y1).bindData((PeopleJoinablePartyAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof PeopleEmptyViewHolder) {
            ((PeopleEmptyViewHolder) c4y1).bindData((PeopleEmptyAdapterItem) this.mItems.get(i));
            return;
        }
        if (c4y1 instanceof PeopleNewUserViewHolder) {
            ((PeopleNewUserViewHolder) c4y1).bindData((PeopleNewUserAdapterItem) this.mItems.get(i));
        } else if (c4y1 instanceof ListSectionHeaderHolder) {
            ((ListSectionHeaderHolder) c4y1).bindData((ListSectionHeaderAdapterItem) this.mItems.get(i));
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
    }

    @Override // kotlin.C4Jy
    @NonNull
    public C4Y1 onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        if (i == PeopleAdapterItemType.USER.ordinal()) {
            return this.mPanelApp.mIsQdsEnabled ? createUserCardQds(viewGroup) : createUserCard(viewGroup);
        }
        if (i == PeopleAdapterItemType.USER_ROW.ordinal()) {
            if (!this.mPanelApp.mIsQdsEnabled) {
                return createUserRow(viewGroup);
            }
        } else {
            if (i == PeopleAdapterItemType.STRANGER.ordinal()) {
                return this.mPanelApp.mIsQdsEnabled ? createStrangerUserCardQds(viewGroup) : createStrangerUserCard(viewGroup);
            }
            if (i != PeopleAdapterItemType.STRANGER_ROW.ordinal()) {
                if (i == PeopleAdapterItemType.UPSELL_CARD.ordinal()) {
                    return createUpsellCard(viewGroup);
                }
                if (i == PeopleAdapterItemType.JOINABLE_PARTY_CARD.ordinal()) {
                    return createInviteCard(viewGroup);
                }
                if (i == PeopleAdapterItemType.EMPTY.ordinal()) {
                    return createEmptyCard(viewGroup);
                }
                if (i == PeopleAdapterItemType.NEW_USER.ordinal()) {
                    return createNewUserCard(viewGroup);
                }
                if (i == PeopleAdapterItemType.LIST_SECTION_HEADER.ordinal()) {
                    return createListSectionHeaderCard(viewGroup);
                }
                throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
            }
            if (!this.mPanelApp.mIsQdsEnabled) {
                return createStrangerUserRow(viewGroup);
            }
        }
        return createUserRowQds(viewGroup);
    }

    @Override // kotlin.C4Jy
    public void onViewAttachedToWindow(C4Y1 c4y1) {
        if (c4y1 instanceof UserCardViewHolder) {
            ((UserCardViewHolder) c4y1).onViewAttachedToWindow();
        } else if (c4y1 instanceof UserCardQdsViewHolder) {
            ((UserCardQdsViewHolder) c4y1).onViewAttachedToWindow();
        } else if (c4y1 instanceof PeopleUpsellViewHolder) {
            ((PeopleUpsellViewHolder) c4y1).onViewAttachedToWindow();
        }
    }

    @Override // kotlin.C4Jy
    public void onViewDetachedFromWindow(C4Y1 c4y1) {
        if (c4y1 instanceof UserCardViewHolder) {
            ((UserCardViewHolder) c4y1).onViewDetachedFromWindow();
        } else if (c4y1 instanceof UserCardQdsViewHolder) {
            ((UserCardQdsViewHolder) c4y1).onViewDetachedFromWindow();
        } else if (c4y1 instanceof PeopleUpsellViewHolder) {
            ((PeopleUpsellViewHolder) c4y1).onViewDetachedFromWindow();
        }
    }

    public void removeItemAtPosition(int i) {
        if (i < 0 || i >= this.mItems.size()) {
            Context context = this.mPanelApp.getContext();
            SocialToaster.showErrorToast(context, "oculus_mobile_social_people_list_user_removal_error", context.getResources().getString(R.string.people_list_user_removal_error), TAG);
        } else {
            this.mItems.remove(i);
            notifyItemRemoved(i);
            notifyItemRangeChanged(i, this.mItems.size());
        }
    }

    public PeopleActionAdapter(PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mPanelApp = peopleTabletPanelApp;
    }

    private C4Y1 createEmptyCard(ViewGroup viewGroup) {
        return new PeopleEmptyViewHolder(PeopleTabletEmptyBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }

    private C4Y1 createInviteCard(ViewGroup viewGroup) {
        return new PeopleJoinablePartyViewHolder(PeopleTabletInviteCardBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp, new PeopleJoinablePartyViewModel());
    }

    private C4Y1 createListSectionHeaderCard(ViewGroup viewGroup) {
        return new ListSectionHeaderHolder(PeopleListSectionHeaderBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
    }

    private C4Y1 createNewUserCard(ViewGroup viewGroup) {
        return new PeopleNewUserViewHolder(PeopleNewUserViewBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }

    private C4Y1 createStrangerUserCard(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletStrangerUserCardBinding inflate = PeopleTabletStrangerUserCardBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new StrangerUserCardViewHolder(inflate, this.mPanelApp, new StrangerUserCardViewModel(context, this.mPanelApp));
    }

    private C4Y1 createStrangerUserCardQds(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletStrangerUserCardQdsBinding inflate = PeopleTabletStrangerUserCardQdsBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new StrangerUserCardQdsViewHolder(inflate, this.mPanelApp, new StrangerUserCardViewModel(context, this.mPanelApp));
    }

    private C4Y1 createStrangerUserRow(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletStrangerUserRowBinding inflate = PeopleTabletStrangerUserRowBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new StrangerUserRowViewHolder(inflate, this.mPanelApp, new StrangerUserCardViewModel(context, this.mPanelApp));
    }

    private C4Y1 createUpsellCard(ViewGroup viewGroup) {
        return new PeopleUpsellViewHolder(PeopleTabletUpsellCardBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }

    private C4Y1 createUserCard(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletPeopleUserCardBinding inflate = PeopleTabletPeopleUserCardBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new UserCardViewHolder(inflate, context, this.mPanelApp);
    }

    private C4Y1 createUserCardQds(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletPeopleUserCardQdsBinding inflate = PeopleTabletPeopleUserCardQdsBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new UserCardQdsViewHolder(inflate, context, this.mPanelApp);
    }

    private C4Y1 createUserRow(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletPeopleListItemBinding inflate = PeopleTabletPeopleListItemBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        return new UserViewHolder(inflate, context, this.mPanelApp);
    }

    private C4Y1 createUserRowQds(ViewGroup viewGroup) {
        Context context = viewGroup.getContext();
        PeopleTabletPeopleListItemQdsBinding inflate = PeopleTabletPeopleListItemQdsBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        viewGroup.getContext();
        UserQdsBinding userQdsBinding = new UserQdsBinding(inflate, new UserViewModel(context));
        viewGroup.getContext();
        return new UserQdsViewHolder(userQdsBinding, context, this.mPanelApp);
    }

    private List<PeopleAdapterItem> sanitizeData(List<PeopleAdapterItem> list) {
        return AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.people.views.PeopleActionAdapter$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return PeopleActionAdapter.lambda$sanitizeData$0((PeopleAdapterItem) obj);
            }
        }));
    }

    public void setData(List<PeopleAdapterItem> list) {
        List<PeopleAdapterItem> sanitizeData = sanitizeData(list);
        C44J A00 = C44L.A00(new PeopleAdapterDiffCallback(sanitizeData, this.mItems));
        this.mItems.clear();
        this.mItems.addAll(sanitizeData);
        A00.A02(this);
    }

    public void setDataWithoutDiffing(List<PeopleAdapterItem> list) {
        List<PeopleAdapterItem> sanitizeData = sanitizeData(list);
        this.mItems.clear();
        this.mItems.addAll(sanitizeData);
        notifyDataSetChanged();
    }
}
