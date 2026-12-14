package com.oculus.panelapp.people.views;

import com.oculus.horizoncontent.social.SocialUser;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\n\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0016\u0018\u00002\u00020\u0001B\u0017\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006B#\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\tJ\u0010\u0010\u0010\u001a\u00020\b2\u0006\u0010\u0011\u001a\u00020\u0001H\u0016J\b\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0015H\u0016R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0014\u0010\u0007\u001a\u00020\bX\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "peopleViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "(Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/people/views/PeopleViewType;)V", "shouldDisplayAsRow", "", "(Lcom/oculus/horizoncontent/social/SocialUser;ZLcom/oculus/panelapp/people/views/PeopleViewType;)V", "getPeopleViewType", "()Lcom/oculus/panelapp/people/views/PeopleViewType;", "getShouldDisplayAsRow", "()Z", "getUser", "()Lcom/oculus/horizoncontent/social/SocialUser;", "equals", "o", "getID", "", "getItemViewType", "Lcom/oculus/panelapp/people/views/PeopleAdapterItemType;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class PeopleUserAdapterItem implements PeopleAdapterItem {

    @NotNull
    public final PeopleViewType peopleViewType;
    public final boolean shouldDisplayAsRow;

    @NotNull
    public final SocialUser user;

    @JvmOverloads
    public PeopleUserAdapterItem(@NotNull SocialUser socialUser, boolean z, @NotNull PeopleViewType peopleViewType) {
        C2PO.A0M(socialUser, 1, peopleViewType);
        this.user = socialUser;
        this.shouldDisplayAsRow = z;
        this.peopleViewType = peopleViewType;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(@NotNull PeopleAdapterItem o) {
        C2PO.A0K(o, 0);
        if (this == o) {
            return true;
        }
        if (C2PO.A0W(this, o)) {
            return C2PO.A0Y(this.user, ((PeopleUserAdapterItem) o).user);
        }
        return false;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    /* renamed from: getID */
    public String getTitle() {
        return C2PO.A06(this.user);
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    public PeopleAdapterItemType getItemViewType() {
        return this.shouldDisplayAsRow ? PeopleAdapterItemType.USER_ROW : PeopleAdapterItemType.USER;
    }

    @NotNull
    public final PeopleViewType getPeopleViewType() {
        return this.peopleViewType;
    }

    public final boolean getShouldDisplayAsRow() {
        return this.shouldDisplayAsRow;
    }

    @NotNull
    public final SocialUser getUser() {
        return this.user;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleUserAdapterItem(@NotNull SocialUser socialUser) {
        this(socialUser, false, PeopleViewType.RECENTLY_MET);
        C2PO.A0K(socialUser, 1);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    @JvmOverloads
    public PeopleUserAdapterItem(@NotNull SocialUser socialUser, boolean z) {
        this(socialUser, z, PeopleViewType.RECENTLY_MET);
        C2PO.A0K(socialUser, 1);
    }

    public /* synthetic */ PeopleUserAdapterItem(SocialUser socialUser, boolean z, PeopleViewType peopleViewType, int i, C07961lJ c07961lJ) {
        this(socialUser, (i & 2) != 0 ? false : z, (i & 4) != 0 ? PeopleViewType.RECENTLY_MET : peopleViewType);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public PeopleUserAdapterItem(@NotNull SocialUser socialUser, @NotNull PeopleViewType peopleViewType) {
        this(socialUser, false, peopleViewType);
        C2PO.A0O(socialUser, peopleViewType);
    }
}
