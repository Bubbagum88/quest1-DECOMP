package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.di;

import android.content.Context;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.MultiplayerGamesDataProvider;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerGamesFetcher;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0011\u001a\u00020\u0012R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/di/MultiplayerScope;", "", "panelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "(Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;Lcom/oculus/panelapp/people/navigation/Navigator;)V", "dataProvider", "Lcom/oculus/common/socialtablet/fetchers/MultiplayerGamesDataProvider;", "executor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "multiplayerFetcher", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerGamesFetcher;", "multiplayerRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;", "provideMultiplayerViewModelFactory", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/di/MultiplayerViewModelFactory;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerScope {

    @NotNull
    public final MultiplayerGamesDataProvider dataProvider;

    @NotNull
    public final OCGraphQLExecutor executor;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @NotNull
    public final MultiplayerGamesFetcher multiplayerFetcher;

    @NotNull
    public final MultiplayerRepository multiplayerRepository;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final MultiplayerViewModelFactory provideMultiplayerViewModelFactory() {
        return new MultiplayerViewModelFactory(this.multiplayerRepository, this.navigator, this.messengerVrLogger);
    }

    public MultiplayerScope(@NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, @NotNull Navigator navigator) {
        C2PO.A0O(blendedPeopleTabletPanelApp, navigator);
        this.navigator = navigator;
        GraphQLExecutor graphQLExecutor = blendedPeopleTabletPanelApp.getGraphQLExecutor();
        C2PO.A0E(graphQLExecutor);
        this.executor = graphQLExecutor;
        MultiplayerGamesDataProvider multiplayerGamesDataProvider = new MultiplayerGamesDataProvider(graphQLExecutor);
        this.dataProvider = multiplayerGamesDataProvider;
        MessengerVrLogger logger = blendedPeopleTabletPanelApp.getLogger();
        C2PO.A0E(logger);
        this.messengerVrLogger = logger;
        MultiplayerGamesFetcher multiplayerGamesFetcher = new MultiplayerGamesFetcher(multiplayerGamesDataProvider, logger);
        this.multiplayerFetcher = multiplayerGamesFetcher;
        Context context = blendedPeopleTabletPanelApp.getContext();
        C2PO.A0E(context);
        this.multiplayerRepository = new MultiplayerRepository(multiplayerGamesFetcher, context);
    }
}
