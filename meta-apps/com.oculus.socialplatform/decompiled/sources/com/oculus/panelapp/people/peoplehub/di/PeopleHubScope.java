package com.oculus.panelapp.people.peoplehub.di;

import android.content.Context;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.data.ActionsRepository;
import com.oculus.panelapp.people.peoplehub.follows.FollowsScope;
import com.oculus.panelapp.people.peoplehub.widgets.discoverpeople.DiscoverScope;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.di.MultiplayerScope;
import java.util.Set;
import kotlin.C2PO;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000d\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\u0006\u0010\u001b\u001a\u00020\u001cJ\u0006\u0010\u001d\u001a\u00020\u0016J\u0006\u0010\u001e\u001a\u00020\u0018J\u0006\u0010\u001f\u001a\u00020\u001aJ\u0006\u0010 \u001a\u00020!R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0011\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u00130\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0015\u001a\u0004\u0018\u00010\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0017\u001a\u0004\u0018\u00010\u0018X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u0004\u0018\u00010\u001aX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubScope;", "", "context", "Landroid/content/Context;", "panelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "followsFetcher", "Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/fetchers/blended/OCFollowsFetcher;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Lcom/oculus/panelapp/people/navigation/Navigator;)V", "actionsRepository", "Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "disabledWidgetsFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "", "discoverScope", "Lcom/oculus/panelapp/people/peoplehub/widgets/discoverpeople/DiscoverScope;", "followsScope", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsScope;", "multiplayerScore", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/di/MultiplayerScope;", "destroyFollowsScope", "", "getDiscoverScope", "getFollowsScope", "getMultiplayerScope", "providePeopleHubViewModelFactory", "Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubViewModelFactory;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleHubScope {

    @NotNull
    public final ActionsRepository actionsRepository;

    @NotNull
    public final Context context;

    @NotNull
    public final C32k<Set<String>> disabledWidgetsFlow;

    @Nullable
    public DiscoverScope discoverScope;

    @NotNull
    public final OCFollowsFetcher followsFetcher;

    @Nullable
    public FollowsScope followsScope;

    @NotNull
    public final OCGraphQLExecutor graphQLExecutor;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @Nullable
    public MultiplayerScope multiplayerScore;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final BlendedPeopleTabletPanelApp panelApp;

    public final synchronized void destroyFollowsScope() {
        this.followsScope = null;
    }

    @NotNull
    public final synchronized DiscoverScope getDiscoverScope() {
        DiscoverScope discoverScope;
        discoverScope = this.discoverScope;
        if (discoverScope == null) {
            discoverScope = new DiscoverScope(this.panelApp);
            this.discoverScope = discoverScope;
        }
        return discoverScope;
    }

    @NotNull
    public final synchronized FollowsScope getFollowsScope() {
        FollowsScope followsScope;
        followsScope = this.followsScope;
        if (followsScope == null) {
            followsScope = new FollowsScope(this.context, this.panelApp, this.actionsRepository, this.followsFetcher, this.messengerVrLogger, this.disabledWidgetsFlow, this.navigator, this.graphQLExecutor);
            this.followsScope = followsScope;
        }
        return followsScope;
    }

    @NotNull
    public final synchronized MultiplayerScope getMultiplayerScope() {
        MultiplayerScope multiplayerScope;
        multiplayerScope = this.multiplayerScore;
        if (multiplayerScope == null) {
            multiplayerScope = new MultiplayerScope(this.panelApp, this.navigator);
            this.multiplayerScore = multiplayerScope;
        }
        return multiplayerScope;
    }

    @NotNull
    public final PeopleHubViewModelFactory providePeopleHubViewModelFactory() {
        return new PeopleHubViewModelFactory(this.disabledWidgetsFlow, this.messengerVrLogger);
    }

    public PeopleHubScope(@NotNull Context context, @NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, @NotNull MessengerVrLogger messengerVrLogger, @NotNull OCFollowsFetcher oCFollowsFetcher, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull Navigator navigator) {
        C2PO.A0O(context, blendedPeopleTabletPanelApp);
        C2PO.A0R(messengerVrLogger, oCFollowsFetcher, oCGraphQLExecutor, navigator);
        this.context = context;
        this.panelApp = blendedPeopleTabletPanelApp;
        this.messengerVrLogger = messengerVrLogger;
        this.followsFetcher = oCFollowsFetcher;
        this.graphQLExecutor = oCGraphQLExecutor;
        this.navigator = navigator;
        this.actionsRepository = new ActionsRepository(blendedPeopleTabletPanelApp, context);
        this.disabledWidgetsFlow = new C32m(C32L.SUSPEND, 0, 0);
    }
}
