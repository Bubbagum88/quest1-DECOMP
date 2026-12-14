package com.oculus.panelapp.people.actions;

import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import java.util.List;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\n2\u0006\u0010\f\u001a\u00020\rJ:\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u000b0\n2\u0006\u0010\f\u001a\u00020\r2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0012\u0010\u0013\u001a\u000e\u0012\u0004\u0012\u00020\u0015\u0012\u0004\u0012\u00020\u00160\u0014J\u0006\u0010\u0017\u001a\u00020\u0016J\b\u0010\u0018\u001a\u00020\u0019H\u0002J\u0010\u0010\u001a\u001a\u00020\u00162\u0006\u0010\u0004\u001a\u00020\u0005H\u0007R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/people/actions/ActionsManager;", "", "actionsFactory", "Lcom/oculus/panelapp/people/actions/ActionsFactory;", "fetcher", "Lcom/oculus/panelapp/people/fetchers/ViewerSocialPartyFetcher;", "appState", "Lcom/oculus/panelapp/people/data/AppState;", "(Lcom/oculus/panelapp/people/actions/ActionsFactory;Lcom/oculus/panelapp/people/fetchers/ViewerSocialPartyFetcher;Lcom/oculus/panelapp/people/data/AppState;)V", "createPossibleActions", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "createPrimaryCTAActions", "callInfo", "Lcom/facebook/hyperspace/api2/models/CallInfo;", "viewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "postAddToCallAction", "Lkotlin/Function1;", "", "", "destroy", "isViewerInParty", "", "mockFetcher", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActionsManager {

    @NotNull
    public final ActionsFactory actionsFactory;

    @NotNull
    public final AppState appState;

    @NotNull
    public ViewerSocialPartyFetcher fetcher;

    @NotNull
    public final List<PeopleUserAction> createPossibleActions(@NotNull SocialUser user) {
        C2PO.A0K(user, 0);
        return this.actionsFactory.createPossibleActions(user, this.appState.shouldShowFacebook(), isViewerInParty(), this.appState.isMessengerAuthenticated);
    }

    @NotNull
    public final List<PeopleUserAction> createPrimaryCTAActions(@NotNull SocialUser socialUser, @Nullable CallInfo callInfo, @NotNull PeopleViewType peopleViewType, @NotNull C34h<? super String, C2TX> c34h) {
        C2PO.A0L(socialUser, 0, peopleViewType);
        C2PO.A0K(c34h, 3);
        ActionsFactory actionsFactory = this.actionsFactory;
        ViewerSocialPartyFetcher viewerSocialPartyFetcher = this.fetcher;
        boolean shouldShowFacebook = this.appState.shouldShowFacebook();
        boolean isViewerInParty = isViewerInParty();
        AppState appState = this.appState;
        return actionsFactory.createPrimaryCTAActions(socialUser, callInfo, peopleViewType, viewerSocialPartyFetcher, shouldShowFacebook, isViewerInParty, appState.isMessengerAuthenticated, appState.isCommunicatorEnabled, c34h);
    }

    public final void destroy() {
    }

    @VisibleForTesting
    public final void mockFetcher(@NotNull ViewerSocialPartyFetcher fetcher) {
        C2PO.A0K(fetcher, 0);
        this.fetcher = fetcher;
    }

    private final boolean isViewerInParty() {
        IViewerSocialParty viewerSocialParty = this.fetcher.getViewerSocialParty();
        return (viewerSocialParty == null || viewerSocialParty.getId() == null) ? false : true;
    }

    public ActionsManager(@NotNull ActionsFactory actionsFactory, @NotNull ViewerSocialPartyFetcher viewerSocialPartyFetcher, @NotNull AppState appState) {
        C2PO.A0O(actionsFactory, viewerSocialPartyFetcher);
        C2PO.A0K(appState, 3);
        this.actionsFactory = actionsFactory;
        this.fetcher = viewerSocialPartyFetcher;
        this.appState = appState;
    }
}
