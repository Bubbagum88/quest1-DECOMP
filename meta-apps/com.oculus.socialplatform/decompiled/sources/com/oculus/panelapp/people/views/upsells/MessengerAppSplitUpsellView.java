package com.oculus.panelapp.people.views.upsells;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.UpsellMessengerAppSplitBinding;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerAppSplitUpsellView extends UpsellView {
    public final DiGraph di;
    public final UpsellMessengerAppSplitBinding mBinding;
    public final MessengerAppSplitPersistedState mMessengerAppSplitPersistedState;
    public final PeopleTabletPanelApp mPanelApp;

    @Override // com.oculus.panelapp.people.views.upsells.UpsellView
    public void destroy() {
    }

    private boolean isVisible() {
        return AnonymousClass001.A1P(this.mBinding.messengerAppSplitUpsellContainer.getVisibility());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onDismissClick(View view) {
        C1Gc.A1P(this.mPanelApp, ClickEventButtonId.PEOPLE_TAB_MESSENGER_UPSELL_DISMISS);
        this.mMessengerAppSplitPersistedState.setAppSplitUpsellViewed();
        this.mBinding.messengerAppSplitUpsellContainer.setVisibility(8);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onOpenClick(View view) {
        C1Gc.A1P(this.mPanelApp, ClickEventButtonId.PEOPLE_TAB_MESSENGER_UPSELL_OPEN);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_MESSENGER.path());
        this.mMessengerAppSplitPersistedState.setAppSplitUpsellViewed();
        this.mBinding.messengerAppSplitUpsellContainer.setVisibility(8);
    }

    @Override // com.oculus.panelapp.people.views.upsells.UpsellView
    public boolean hasUpsellBeenDismissedByUserAction() {
        return this.mMessengerAppSplitPersistedState.hasViewedAppSplitUpsell();
    }

    @Override // com.oculus.panelapp.people.views.upsells.UpsellView
    public void initialize() {
        UpsellMessengerAppSplitBinding upsellMessengerAppSplitBinding = this.mBinding;
        OCButton oCButton = upsellMessengerAppSplitBinding.messengerAppSplitUpsellDismissButton;
        OCEventHandler oCEventHandler = this.di.ocEventHandler;
        oCButton.mEventHandler = oCEventHandler;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.upsells.MessengerAppSplitUpsellView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerAppSplitUpsellView.this.onDismissClick(view);
            }
        };
        OCButton oCButton2 = upsellMessengerAppSplitBinding.messengerAppSplitUpsellOpenButton;
        oCButton2.mEventHandler = oCEventHandler;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.upsells.MessengerAppSplitUpsellView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                MessengerAppSplitUpsellView.this.onOpenClick(view);
            }
        };
        this.mPanelApp.getLogger().logImpression(SurfaceType.APP_SPLIT_MESSENGER_UPSELL);
        this.mBinding.messengerAppSplitUpsellContainer.setVisibility(0);
    }

    public MessengerAppSplitUpsellView(Context context, PeopleTabletPanelApp peopleTabletPanelApp, MessengerAppSplitPersistedState messengerAppSplitPersistedState) {
        super(context);
        this.di = DiGraph.INSTANCE.getInstance();
        this.mMessengerAppSplitPersistedState = messengerAppSplitPersistedState;
        this.mBinding = UpsellMessengerAppSplitBinding.inflate(LayoutInflater.from(context), this, true);
        this.mPanelApp = peopleTabletPanelApp;
    }

    @Override // com.oculus.panelapp.people.views.upsells.UpsellView
    public void onInActivePartyNotification() {
        if (isVisible()) {
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.APP_SPLIT_MESSENGER_UPSELL, "active_party");
        }
    }

    @Override // com.oculus.panelapp.people.views.upsells.UpsellView
    public void onLowMemoryNotification() {
        if (isVisible()) {
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.APP_SPLIT_MESSENGER_UPSELL, "low_memory");
        }
    }
}
