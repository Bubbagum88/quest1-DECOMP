package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.panelapp.people.model.InvitedParty;
import com.oculus.panelapp.people.model.JoinableParty;
import com.oculus.panelapp.people.model.JoinablePartyType;
import com.oculus.panelapp.people.model.PreviousParty;
import com.oculus.socialplatform.R;
import io.reactivex.annotations.Nullable;
import java.util.Arrays;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleJoinablePartyAdapterItem implements PeopleAdapterItem {

    @Nullable
    public ClickEventButtonId mButtonID;
    public Context mContext;
    public final JoinableParty mJoinableParty;
    public final String adapterItemID = "Join Party";
    public String mSubtitle = "";
    public String mTitle = "";

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(PeopleAdapterItem peopleAdapterItem) {
        if (this != peopleAdapterItem) {
            if (peopleAdapterItem == null || getClass() != peopleAdapterItem.getClass()) {
                return false;
            }
            PeopleJoinablePartyAdapterItem peopleJoinablePartyAdapterItem = (PeopleJoinablePartyAdapterItem) peopleAdapterItem;
            if (!ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mSubtitle, peopleJoinablePartyAdapterItem.mSubtitle) || !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mTitle, peopleJoinablePartyAdapterItem.mTitle) || !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mJoinableParty.getPartyID(), peopleJoinablePartyAdapterItem.mJoinableParty.getPartyID()) || !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.mJoinableParty.getIsAnchoredHomeAvailable()), Boolean.valueOf(peopleJoinablePartyAdapterItem.mJoinableParty.getIsAnchoredHomeAvailable()))) {
                return false;
            }
        }
        return true;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    /* renamed from: getID */
    public String getTitle() {
        return "Join Party";
    }

    private void initializeJoinablePartyCardUI(JoinableParty joinableParty) {
        Resources resources;
        int i;
        Object[] A1b;
        if (joinableParty instanceof InvitedParty) {
            this.mTitle = this.mContext.getResources().getString(R.string.people_tablet_invited_people_card_title);
            this.mButtonID = ClickEventButtonId.PEOPLE_TAB_JOIN_INVITED_PARTY_BUTTON;
            resources = this.mContext.getResources();
            i = R.string.people_tablet_invited_party_people_card_subtitle;
        } else {
            if (!(joinableParty instanceof PreviousParty)) {
                return;
            }
            int i2 = ((PreviousParty) joinableParty).partyUserCount;
            this.mButtonID = ClickEventButtonId.PEOPLE_TAB_JOIN_PREVIOUS_PARTY_BUTTON;
            this.mTitle = this.mContext.getResources().getString(R.string.people_tablet_previous_party_people_card_title);
            if (i2 == 1) {
                resources = this.mContext.getResources();
                i = R.string.people_tablet_previous_party_people_card_subtitle_one_user_in_party;
            } else {
                resources = this.mContext.getResources();
                if (i2 != 2) {
                    i = R.string.people_tablet_previous_party_people_card_subtitle_multiple_users_in_party;
                    A1b = AnonymousClass001.A1b(joinableParty.getSubtitle(), i2 - 1);
                    this.mSubtitle = resources.getString(i, A1b);
                }
                i = R.string.people_tablet_previous_party_people_card_subtitle_two_users_in_party;
            }
        }
        A1b = new Object[]{joinableParty.getSubtitle()};
        this.mSubtitle = resources.getString(i, A1b);
    }

    @Nullable
    public ClickEventButtonId getButtonID() {
        return this.mButtonID;
    }

    public boolean getHasAnchoredHomeInstance() {
        return this.mJoinableParty.getIsAnchoredHomeAvailable();
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.JOINABLE_PARTY_CARD;
    }

    @Nullable
    public JoinablePartyType getJoinablePartyType() {
        JoinableParty joinableParty = this.mJoinableParty;
        if (joinableParty instanceof InvitedParty) {
            return JoinablePartyType.PARTY_INVITE;
        }
        if (joinableParty instanceof PreviousParty) {
            return JoinablePartyType.PREVIOUS_PARTY;
        }
        return null;
    }

    public String getPartyID() {
        return this.mJoinableParty.getPartyID();
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mSubtitle, this.mTitle, this.mJoinableParty.getPartyID(), Boolean.valueOf(this.mJoinableParty.getIsAnchoredHomeAvailable())});
    }

    public PeopleJoinablePartyAdapterItem(JoinableParty joinableParty, Context context) {
        this.mContext = context;
        this.mJoinableParty = joinableParty;
        initializeJoinablePartyCardUI(joinableParty);
    }
}
