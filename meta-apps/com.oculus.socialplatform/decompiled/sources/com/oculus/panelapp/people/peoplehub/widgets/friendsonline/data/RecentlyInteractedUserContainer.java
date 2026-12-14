package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentlyInteractedUserContainer;", "", "recentlyInteractedItem", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "peopleUserAction", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "(Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;)V", "getPeopleUserAction", "()Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "getRecentlyInteractedItem", "()Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedUserContainer {

    @Nullable
    public final PeopleUserAction peopleUserAction;

    @NotNull
    public final RecentlyInteractedItem.RecentlyInteractedUserItem recentlyInteractedItem;

    public RecentlyInteractedUserContainer(@NotNull RecentlyInteractedItem.RecentlyInteractedUserItem recentlyInteractedUserItem, @Nullable PeopleUserAction peopleUserAction) {
        C2PO.A0K(recentlyInteractedUserItem, 1);
        this.recentlyInteractedItem = recentlyInteractedUserItem;
        this.peopleUserAction = peopleUserAction;
    }

    @Nullable
    public final PeopleUserAction getPeopleUserAction() {
        return this.peopleUserAction;
    }

    @NotNull
    public final RecentlyInteractedItem.RecentlyInteractedUserItem getRecentlyInteractedItem() {
        return this.recentlyInteractedItem;
    }
}
