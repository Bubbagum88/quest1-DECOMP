package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.Log;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.oc.OCAcceptFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCHidePYMKUser;
import com.oculus.panelapp.people.views.actions.oc.OCRejectFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C0Em;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u0000 \u00192\u00020\u0001:\u0001\u0019B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u000e\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010\u000f\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eJ\u000e\u0010\u0010\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eJ\u0016\u0010\u0011\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u0013J \u0010\u0014\u001a\u00020\f2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0017\u001a\u00020\u0018H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUserViewModel;", "Landroidx/lifecycle/ViewModel;", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "adapter", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapter;", "placement", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapter;Lcom/oculus/common/ocpymklogger/OcPymkLoggerPlacement;)V", "acceptRequest", "", "adapterItem", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "deleteRequest", "dismissSuggestion", "followUser", "eventName", "Lcom/oculus/common/ocpymklogger/OcPymkLoggerEventName;", "performAction", OculusContent.Platform.REQUEST_NAME_PARAM, "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "prevContext", "", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelUserViewModel extends C0Em {

    @NotNull
    public static final String TAG = C2PO.A07(PeopleDiscoverPanelUserViewModel.class);

    @NotNull
    public final PeopleDiscoverPanelAdapter adapter;

    @NotNull
    public final Context context;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final OcPymkLoggerPlacement placement;

    public final void acceptRequest(@NotNull PeopleDiscoverPanelAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        SocialUser socialUser = adapterItem.userData;
        if (socialUser == null) {
            throw C1Gc.A0l("Required value was null.");
        }
        this.panelApp.logOcPymkUserEvent(OcPymkLoggerEventName.ACCEPT_FOLLOW, socialUser.getDisplayProfileID(), this.placement);
        this.adapter.updateAdapterItem(adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_request_accepted_message), true);
        OCGraphQLExecutor oCGraphQLExecutor = this.panelApp.getOCGraphQLExecutor();
        C2PO.A0E(oCGraphQLExecutor);
        performAction(new OCAcceptFollowRequest(socialUser, oCGraphQLExecutor), adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_incoming_request_message));
    }

    public final void deleteRequest(@NotNull PeopleDiscoverPanelAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        SocialUser socialUser = adapterItem.userData;
        if (socialUser == null) {
            throw C1Gc.A0l("Required value was null.");
        }
        this.panelApp.logOcPymkUserEvent(OcPymkLoggerEventName.REJECT_FOLLOW, socialUser.getDisplayProfileID(), this.placement);
        this.adapter.updateAdapterItem(adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_request_declined_message), true);
        OCGraphQLExecutor oCGraphQLExecutor = this.panelApp.getOCGraphQLExecutor();
        C2PO.A0E(oCGraphQLExecutor);
        performAction(new OCRejectFollowRequest(socialUser, oCGraphQLExecutor), adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_incoming_request_message));
    }

    public final void dismissSuggestion(@NotNull PeopleDiscoverPanelAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        SocialUser socialUser = adapterItem.userData;
        if (socialUser == null) {
            throw C1Gc.A0l("Required value was null.");
        }
        this.panelApp.logOcPymkUserEvent(OcPymkLoggerEventName.HIDE_SUGGESTION, socialUser.getDisplayProfileID(), this.placement);
        this.adapter.updateAdapterItem(adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_suggestion_dismissed_message), true);
        performAction(new OCHidePYMKUser(new PeopleUserAdapterItem(socialUser, PeopleViewType.SUGGESTIONS)), adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_suggested_for_you_message));
    }

    private final void performAction(final PeopleUserAction request, final PeopleDiscoverPanelAdapterItem adapterItem, final String prevContext) {
        request.performAction(this.panelApp, this.context, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.views.PeopleDiscoverPanelUserViewModel$performAction$1
            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onError(@NotNull String error) {
                PeopleDiscoverPanelUserViewModel.this.adapter.updateAdapterItem(adapterItem, prevContext, false);
                String str = PeopleDiscoverPanelUserViewModel.TAG;
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append(request.getType());
                A0g.append(" failed for user: ");
                SocialUser socialUser = adapterItem.userData;
                A0g.append(socialUser != null ? socialUser.getDisplayProfileID() : null);
                A0g.append('.');
                Log.e(str, A0g.toString());
            }

            @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
            public void onSuccess() {
            }
        });
    }

    public PeopleDiscoverPanelUserViewModel(@NotNull Context context, @NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull PeopleDiscoverPanelAdapter peopleDiscoverPanelAdapter, @NotNull OcPymkLoggerPlacement ocPymkLoggerPlacement) {
        C2PO.A0O(context, peopleTabletPanelApp);
        C2PO.A0P(peopleDiscoverPanelAdapter, ocPymkLoggerPlacement);
        this.context = context;
        this.panelApp = peopleTabletPanelApp;
        this.adapter = peopleDiscoverPanelAdapter;
        this.placement = ocPymkLoggerPlacement;
    }

    public final void followUser(@NotNull PeopleDiscoverPanelAdapterItem adapterItem, @NotNull OcPymkLoggerEventName eventName) {
        boolean A0X = C2PO.A0X(adapterItem, eventName);
        SocialUser socialUser = adapterItem.userData;
        if (socialUser == null) {
            throw C1Gc.A0l("Required value was null.");
        }
        this.panelApp.logOcPymkUserEvent(eventName, socialUser.getDisplayProfileID(), this.placement);
        this.adapter.updateAdapterItem(adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_follow_request_sent_message), A0X);
        OCGraphQLExecutor oCGraphQLExecutor = this.panelApp.getOCGraphQLExecutor();
        C2PO.A0E(oCGraphQLExecutor);
        performAction(new OCSendFollowRequest(socialUser, oCGraphQLExecutor, "PEOPLE_YOU_MAY_KNOW"), adapterItem, C2PO.A05(this.context.getResources(), R.string.dpu_suggested_for_you_message));
    }
}
