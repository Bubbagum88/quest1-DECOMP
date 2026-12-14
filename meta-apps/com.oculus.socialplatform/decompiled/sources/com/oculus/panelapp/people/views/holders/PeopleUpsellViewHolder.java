package com.oculus.panelapp.people.views.holders;

import android.view.View;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.PeopleTabletType;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.databinding.PeopleTabletUpsellCardBinding;
import com.oculus.panelapp.people.fetchers.PeopleUserDataObserver;
import com.oculus.panelapp.people.party.PartyCallManager;
import com.oculus.panelapp.people.views.PeopleUpsellAdapterItem;
import com.oculus.panelapp.people.views.PeopleUpsellAdapterItemType;
import com.oculus.panelapp.people.views.PeopleUpsellViewModel;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0005\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u000e\u0010\u0012\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011J\b\u0010\u0013\u001a\u00020\rH\u0007J\u0012\u0010\u0014\u001a\u00020\u000f2\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0016J\u0006\u0010\u0017\u001a\u00020\u000fJ\u0006\u0010\u0018\u001a\u00020\u000fJ\b\u0010\u0019\u001a\u00020\u000fH\u0002J\u0010\u0010\u001a\u001a\u00020\u000f2\u0006\u0010\b\u001a\u00020\tH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/PeopleUpsellViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "Lcom/oculus/panelapp/people/fetchers/PeopleUserDataObserver;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleTabletUpsellCardBinding;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/databinding/PeopleTabletUpsellCardBinding;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "partyCallManager", "Lcom/oculus/panelapp/people/party/PartyCallManager;", "type", "Lcom/oculus/panelapp/people/views/PeopleUpsellAdapterItemType;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleUpsellViewModel;", "bindCtaButton", "", "data", "Lcom/oculus/panelapp/people/views/PeopleUpsellAdapterItem;", "bindData", "getViewModel", "onUserUpdated", "userID", "", "onViewAttachedToWindow", "onViewDetachedFromWindow", "setButtonEnabled", "setPartyCallManager", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleUpsellViewHolder extends C4Y1 implements PeopleUserDataObserver {

    @NotNull
    public final PeopleTabletUpsellCardBinding binding;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public PartyCallManager partyCallManager;

    @Nullable
    public PeopleUpsellAdapterItemType type;

    @NotNull
    public final PeopleUpsellViewModel viewModel;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PeopleUpsellAdapterItemType.values().length];
            try {
                iArr[PeopleUpsellAdapterItemType.CREATE_PARTY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleUpsellAdapterItemType.FIND_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleUpsellAdapterItemType.FIND_PEOPLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public final void bindData(@NotNull PeopleUpsellAdapterItem data) {
        C2PO.A0K(data, 0);
        this.type = data.mType;
        this.viewModel.setTitle(data.mTitle);
        this.viewModel.setIcon(data.mIcon);
        bindCtaButton(data);
        setButtonEnabled();
    }

    @VisibleForTesting
    public final void setPartyCallManager(@NotNull PartyCallManager partyCallManager) {
        C2PO.A0K(partyCallManager, 0);
        this.partyCallManager = partyCallManager;
    }

    private final void bindCtaButton(final PeopleUpsellAdapterItem data) {
        this.binding.ctaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.PeopleUpsellViewHolder$bindCtaButton$1

            @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
            public /* synthetic */ class WhenMappings {
                public static final /* synthetic */ int[] $EnumSwitchMapping$0;

                static {
                    int[] iArr = new int[PeopleUpsellAdapterItemType.values().length];
                    try {
                        iArr[PeopleUpsellAdapterItemType.CREATE_PARTY.ordinal()] = 1;
                    } catch (NoSuchFieldError unused) {
                    }
                    try {
                        iArr[PeopleUpsellAdapterItemType.FIND_FRIENDS.ordinal()] = 2;
                    } catch (NoSuchFieldError unused2) {
                    }
                    try {
                        iArr[PeopleUpsellAdapterItemType.FIND_PEOPLE.ordinal()] = 3;
                    } catch (NoSuchFieldError unused3) {
                    }
                    $EnumSwitchMapping$0 = iArr;
                }
            }

            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleTabletPanelApp peopleTabletPanelApp;
                ClickEventButtonId clickEventButtonId;
                switch (PeopleUpsellAdapterItem.this.mType.ordinal()) {
                    case 0:
                        C1Gf.A0X(this.panelApp, ClickEventButtonId.PEOPLE_TAB_UPSELL_CREATE_PARTY);
                        this.partyCallManager.createParty("people_tab_upsell_cta");
                        return;
                    case 1:
                        peopleTabletPanelApp = this.panelApp;
                        clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_UPSELL_ADD_FRIENDS;
                        break;
                    case 2:
                        peopleTabletPanelApp = this.panelApp;
                        clickEventButtonId = ClickEventButtonId.PEOPLE_TAB_UPSELL_FOLLOW_PEOPLE;
                        break;
                    default:
                        return;
                }
                C1Gf.A0X(peopleTabletPanelApp, clickEventButtonId);
                this.panelApp.updatePeopleViewType(PeopleViewType.SEARCH);
            }
        };
    }

    private final void setButtonEnabled() {
        PeopleUpsellViewModel peopleUpsellViewModel;
        PeopleUpsellAdapterItemType peopleUpsellAdapterItemType = this.type;
        if (peopleUpsellAdapterItemType != null) {
            int ordinal = peopleUpsellAdapterItemType.ordinal();
            boolean z = true;
            switch (ordinal) {
                case 0:
                    peopleUpsellViewModel = this.viewModel;
                    z = this.panelApp.getCurrentPartyFetcher().isPartyDataValid();
                    break;
                case 1:
                case 2:
                    peopleUpsellViewModel = this.viewModel;
                    break;
                default:
                    return;
            }
            peopleUpsellViewModel.setIsEnabled(z);
        }
    }

    @VisibleForTesting
    @NotNull
    public final PeopleUpsellViewModel getViewModel() {
        return this.viewModel;
    }

    public final void onViewAttachedToWindow() {
        this.panelApp.getCurrentPartyFetcher().registerUserObserver(this);
    }

    public final void onViewDetachedFromWindow() {
        this.panelApp.getCurrentPartyFetcher().removeUserObserver(this);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleUpsellViewHolder(@NotNull PeopleTabletUpsellCardBinding peopleTabletUpsellCardBinding, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(peopleTabletUpsellCardBinding.mRoot);
        C2PO.A0O(peopleTabletUpsellCardBinding, peopleTabletPanelApp);
        this.binding = peopleTabletUpsellCardBinding;
        this.panelApp = peopleTabletPanelApp;
        AppState appState = peopleTabletPanelApp.getAppState();
        C2PO.A0E(appState);
        this.partyCallManager = new PartyCallManager(peopleTabletPanelApp, appState, PartyNotificationHelper.getSingleton());
        if (peopleTabletPanelApp.getPeopleTabletType() == PeopleTabletType.BLENDED) {
            peopleTabletUpsellCardBinding.peopleUpsellCard.getLayoutParams().height = C1Gd.A0D(peopleTabletPanelApp).getDimensionPixelSize(R.dimen.people_tablet_blended_tablet_user_card_height);
        }
        PeopleUpsellViewModel peopleUpsellViewModel = new PeopleUpsellViewModel();
        this.viewModel = peopleUpsellViewModel;
        peopleTabletUpsellCardBinding.setViewModel(peopleUpsellViewModel);
        peopleTabletUpsellCardBinding.ctaButton.mEventHandler = peopleTabletPanelApp;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleUserDataObserver
    public void onUserUpdated(@Nullable String userID) {
        setButtonEnabled();
    }
}
