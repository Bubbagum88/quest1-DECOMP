package com.oculus.panelapp.people.views.holders;

import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleNewUserViewBinding;
import com.oculus.panelapp.people.views.PeopleNewUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleNewUserCard;
import com.oculus.panelapp.people.views.PeopleNewUserCardType;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0017R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u000b\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\nR\u0011\u0010\r\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0011\u0010\u0012\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\n¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/PeopleNewUserViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "binding", "Lcom/oculus/panelapp/people/databinding/PeopleNewUserViewBinding;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/databinding/PeopleNewUserViewBinding;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "accountLinkingCard", "Lcom/oculus/panelapp/people/views/PeopleNewUserCard;", "getAccountLinkingCard", "()Lcom/oculus/panelapp/people/views/PeopleNewUserCard;", "miniGolfCard", "getMiniGolfCard", "newUserBinding", "getNewUserBinding", "()Lcom/oculus/panelapp/people/databinding/PeopleNewUserViewBinding;", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "recRoomCard", "getRecRoomCard", "bindData", "", "data", "Lcom/oculus/panelapp/people/views/PeopleNewUserAdapterItem;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleNewUserViewHolder extends C4Y1 {

    @NotNull
    public final PeopleNewUserCard accountLinkingCard;

    @NotNull
    public final PeopleNewUserCard miniGolfCard;

    @NotNull
    public final PeopleNewUserViewBinding newUserBinding;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final PeopleNewUserCard recRoomCard;

    public final void bindData(@NotNull PeopleNewUserAdapterItem data) {
        C2PO.A0K(data, 0);
        this.recRoomCard.bindData(data.context);
        this.accountLinkingCard.bindData(data.context);
        this.miniGolfCard.bindData(data.context);
    }

    @NotNull
    public final PeopleNewUserCard getAccountLinkingCard() {
        return this.accountLinkingCard;
    }

    @NotNull
    public final PeopleNewUserCard getMiniGolfCard() {
        return this.miniGolfCard;
    }

    @NotNull
    public final PeopleNewUserViewBinding getNewUserBinding() {
        return this.newUserBinding;
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final PeopleNewUserCard getRecRoomCard() {
        return this.recRoomCard;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleNewUserViewHolder(@NotNull PeopleNewUserViewBinding peopleNewUserViewBinding, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(peopleNewUserViewBinding.mRoot);
        C2PO.A0O(peopleNewUserViewBinding, peopleTabletPanelApp);
        this.panelApp = peopleTabletPanelApp;
        this.newUserBinding = peopleNewUserViewBinding;
        PeopleNewUserCard peopleNewUserCard = peopleNewUserViewBinding.recRoomNewUserCard;
        C2PO.A0D(peopleNewUserCard);
        this.recRoomCard = peopleNewUserCard;
        PeopleNewUserCard peopleNewUserCard2 = peopleNewUserViewBinding.accountLinkingNewUserCard;
        C2PO.A0D(peopleNewUserCard2);
        this.accountLinkingCard = peopleNewUserCard2;
        PeopleNewUserCard peopleNewUserCard3 = peopleNewUserViewBinding.miniGolfNewUserCard;
        C2PO.A0D(peopleNewUserCard3);
        this.miniGolfCard = peopleNewUserCard3;
        peopleNewUserCard.initialize(PeopleNewUserCardType.PLAY_REC_ROOM, peopleTabletPanelApp);
        peopleNewUserCard2.initialize(PeopleNewUserCardType.LINK_ACCOUNTS, peopleTabletPanelApp);
        peopleNewUserCard3.initialize(PeopleNewUserCardType.PLAY_MINI_GOLF, peopleTabletPanelApp);
    }
}
