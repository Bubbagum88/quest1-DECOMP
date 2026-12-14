package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AbstractC01500Ee;
import kotlin.C0Em;
import kotlin.C0v9;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteHeaderListItem extends C0Em implements PartyInviteListItemBase {
    public C0v9<String> mTitle;

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    @Nullable
    public String getProxyUserId() {
        return null;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    @Nullable
    public String getId() {
        return this.mTitle.A02();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    public PartyInviteListItemType getItemViewType() {
        return PartyInviteListItemType.HEADER;
    }

    public AbstractC01500Ee<String> getTitle() {
        return this.mTitle;
    }

    public PartyInviteHeaderListItem(String str) {
        this.mTitle = new C0v9<>(str);
    }
}
