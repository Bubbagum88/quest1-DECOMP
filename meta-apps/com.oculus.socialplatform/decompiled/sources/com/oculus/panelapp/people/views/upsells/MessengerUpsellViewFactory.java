package com.oculus.panelapp.people.views.upsells;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.PeopleTabletPanelApp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerUpsellViewFactory implements UpsellViewFactory {
    public static final String TAG = LoggingUtil.tag(MessengerUpsellViewFactory.class);
    public final Context mContext;
    public final MessengerAppSplitPersistedState mMessengerAppSplitPersistedState;
    public final PeopleTabletPanelApp mPanelApp;

    @Override // com.oculus.panelapp.people.views.upsells.UpsellViewFactory
    public UpsellView createUpsell() {
        return new MessengerAppSplitUpsellView(this.mContext, this.mPanelApp, this.mMessengerAppSplitPersistedState);
    }

    @Override // com.oculus.panelapp.people.views.upsells.UpsellViewFactory
    public boolean shouldShowUpsell() {
        return this.mMessengerAppSplitPersistedState.isAppSplitEnabled() && !this.mMessengerAppSplitPersistedState.hasViewedAppSplitUpsell();
    }

    public MessengerUpsellViewFactory(Context context, PeopleTabletPanelApp peopleTabletPanelApp, MessengerAppSplitPersistedState messengerAppSplitPersistedState) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        this.mMessengerAppSplitPersistedState = messengerAppSplitPersistedState;
    }

    public MessengerUpsellViewFactory(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        this(context, peopleTabletPanelApp, new MessengerAppSplitPersistedState(context));
    }
}
