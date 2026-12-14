package com.oculus.panelapp.people.peoplehub.follows.data;

import android.content.res.Resources;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.graphql.oculus.calls.XOCOCEntVRFollowersOrderingType;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import kotlin.C14742yS;
import kotlin.C157530j;
import kotlin.C2PO;
import kotlin.C32B;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.InterfaceC160931r;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\u000e\u001a\u00020\u000fJ\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u000b0\u0011J\b\u0010\u0012\u001a\u00020\u000fH\u0016J\u0006\u0010\u0013\u001a\u00020\u000fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "followsFetcher", "Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;", "resources", "Landroid/content/res/Resources;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;Landroid/content/res/Resources;)V", "peopleOnlineFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsResult;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "load", "", "observerPeopleOnline", "Lkotlinx/coroutines/flow/Flow;", "onPeopleListsUpdated", "stopLoading", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowsRepository implements PeopleListDataObserver {
    public static final int USER_LIMIT = 2;

    @NotNull
    public final PeopleTabletPanelApp app;

    @NotNull
    public final OCFollowsFetcher followsFetcher;

    @NotNull
    public final C32k<FollowsResult> peopleOnlineFlow;

    @NotNull
    public final Resources resources;

    @NotNull
    public final C32B scope;

    public final void load() {
        OCFollowsFetcher oCFollowsFetcher = this.followsFetcher;
        oCFollowsFetcher.registerPeopleListObserver(this);
        oCFollowsFetcher.orderBy = XOCOCEntVRFollowersOrderingType.PRESENCE_STATUS;
        this.app.addPanelFrameCallback(oCFollowsFetcher);
        oCFollowsFetcher.loadFollows();
    }

    @NotNull
    public final InterfaceC160931r<FollowsResult> observerPeopleOnline() {
        return this.peopleOnlineFlow;
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        C14742yS.A00(new FollowsRepository$onPeopleListsUpdated$1(this, null), this.scope);
    }

    public final void stopLoading() {
        OCFollowsFetcher oCFollowsFetcher = this.followsFetcher;
        oCFollowsFetcher.orderBy = null;
        oCFollowsFetcher.removePeopleListObserver(this);
        this.app.removePanelFrameCallback(this.followsFetcher);
    }

    public FollowsRepository(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull OCFollowsFetcher oCFollowsFetcher, @NotNull Resources resources) {
        C2PO.A0O(peopleTabletPanelApp, oCFollowsFetcher);
        C2PO.A0K(resources, 3);
        this.app = peopleTabletPanelApp;
        this.followsFetcher = oCFollowsFetcher;
        this.resources = resources;
        this.scope = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
        this.peopleOnlineFlow = new C32m(C32L.SUSPEND, 0, 0);
    }
}
