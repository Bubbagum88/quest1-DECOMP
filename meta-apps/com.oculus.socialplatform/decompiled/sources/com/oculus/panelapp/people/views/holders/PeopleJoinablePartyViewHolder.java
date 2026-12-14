package com.oculus.panelapp.people.views.holders;

import android.content.ContentValues;
import android.net.Uri;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletInviteCardBinding;
import com.oculus.panelapp.people.model.JoinablePartyType;
import com.oculus.panelapp.people.views.PeopleJoinablePartyAdapterItem;
import com.oculus.panelapp.people.views.PeopleJoinablePartyViewModel;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C1Gc;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleJoinablePartyViewHolder extends C4Y1 {
    public static final String TAG = LoggingUtil.tag(PeopleJoinablePartyViewHolder.class);
    public final PeopleTabletInviteCardBinding mBinding;
    public final PeopleTabletPanelApp mPanelApp;
    public final PeopleJoinablePartyViewModel mViewModel;

    public void onViewAttachedToWindow() {
    }

    public void onViewDetachedFromWindow() {
    }

    public PeopleJoinablePartyViewHolder(PeopleTabletInviteCardBinding peopleTabletInviteCardBinding, PeopleTabletPanelApp peopleTabletPanelApp, PeopleJoinablePartyViewModel peopleJoinablePartyViewModel) {
        super(peopleTabletInviteCardBinding.mRoot);
        this.mBinding = peopleTabletInviteCardBinding;
        this.mPanelApp = peopleTabletPanelApp;
        this.mViewModel = peopleJoinablePartyViewModel;
        peopleTabletInviteCardBinding.setViewModel(peopleJoinablePartyViewModel);
        peopleTabletInviteCardBinding.ctaButton.mEventHandler = peopleTabletPanelApp;
    }

    private void joinParty(PeopleJoinablePartyAdapterItem peopleJoinablePartyAdapterItem) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("party_id", peopleJoinablePartyAdapterItem.mJoinableParty.getPartyID());
        contentValues.put("source", peopleJoinablePartyAdapterItem.getJoinablePartyType() == JoinablePartyType.PARTY_INVITE ? SourceConstants.PEOPLE_TABLET_INVITED_PARTY_BUTTON : SourceConstants.PEOPLE_TABLET_REJOIN_PARTY_BUTTON);
        Uri A0H = C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon(), "caller_package", this.mPanelApp.getContext().getPackageName());
        A0H.toString();
        try {
            this.mPanelApp.getContext().getContentResolver().update(A0H, contentValues, null, null);
        } catch (SecurityException unused) {
        }
    }

    public void bindData(final PeopleJoinablePartyAdapterItem peopleJoinablePartyAdapterItem) {
        this.mViewModel.setTitle(peopleJoinablePartyAdapterItem.mTitle);
        this.mViewModel.setSubtitle(peopleJoinablePartyAdapterItem.mSubtitle);
        OCButton oCButton = this.mBinding.ctaButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.PeopleJoinablePartyViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                PeopleJoinablePartyViewHolder.this.m712x13ed104d(peopleJoinablePartyAdapterItem, view);
            }
        };
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.panelapp.people.views.holders.PeopleJoinablePartyViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return PeopleJoinablePartyViewHolder.this.m713x9637c52c(view, motionEvent);
            }
        };
    }

    /* renamed from: lambda$bindData$0$com-oculus-panelapp-people-views-holders-PeopleJoinablePartyViewHolder, reason: not valid java name */
    public /* synthetic */ void m712x13ed104d(PeopleJoinablePartyAdapterItem peopleJoinablePartyAdapterItem, View view) {
        ClickEventButtonId clickEventButtonId = peopleJoinablePartyAdapterItem.mButtonID;
        if (clickEventButtonId != null) {
            C1Gc.A1P(this.mPanelApp, clickEventButtonId);
        }
        joinParty(peopleJoinablePartyAdapterItem);
    }

    /* renamed from: lambda$bindData$1$com-oculus-panelapp-people-views-holders-PeopleJoinablePartyViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m713x9637c52c(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            this.mBinding.peopleInviteCard.setHovered(true);
        } else if (motionEvent.getAction() == 10) {
            this.mBinding.peopleInviteCard.setHovered(false);
            return false;
        }
        return false;
    }
}
