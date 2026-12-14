package com.oculus.panelapp.people.views;

import com.oculus.horizoncontent.social.SocialUser;
import kotlin.C2PO;
import kotlin.C2T7;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0004\b\u0004\u0010\u0005"}, d2 = {"<anonymous>", "", "followBackItem", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "invoke", "(Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;)Ljava/lang/Boolean;"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelViewModel$removeFollowBackItem$1 extends C2T7 implements C34h<PeopleDiscoverPanelAdapterItem, Boolean> {
    public final /* synthetic */ PeopleDiscoverPanelAdapterItem $item;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverPanelViewModel$removeFollowBackItem$1(PeopleDiscoverPanelAdapterItem peopleDiscoverPanelAdapterItem) {
        super(1);
        this.$item = peopleDiscoverPanelAdapterItem;
    }

    @Override // kotlin.C34h
    @NotNull
    public final Boolean invoke(@NotNull PeopleDiscoverPanelAdapterItem peopleDiscoverPanelAdapterItem) {
        C2PO.A0K(peopleDiscoverPanelAdapterItem, 0);
        SocialUser socialUser = peopleDiscoverPanelAdapterItem.userData;
        String displayProfileID = socialUser != null ? socialUser.getDisplayProfileID() : null;
        SocialUser socialUser2 = this.$item.userData;
        return Boolean.valueOf(C2PO.A0Y(displayProfileID, socialUser2 != null ? socialUser2.getDisplayProfileID() : null));
    }
}
