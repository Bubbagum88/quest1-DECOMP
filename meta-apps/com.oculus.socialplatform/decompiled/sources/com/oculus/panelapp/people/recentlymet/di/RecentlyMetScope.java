package com.oculus.panelapp.people.recentlymet.di;

import android.content.Context;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.recentlymet.FollowActionsFactory;
import com.oculus.panelapp.people.recentlymet.FollowAllUseCase;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAppFilterAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.data.IRecentlyPlayedWithGroupsDataSource;
import com.oculus.panelapp.people.recentlymet.data.RecentlyMetGroupsFetcher;
import com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository;
import com.oculus.panelapp.people.util.ConnectivityProvider;
import java.util.Calendar;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0006\u0010\u0017\u001a\u00020\u0018J\u0006\u0010\u0019\u001a\u00020\u001aR\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetScope;", "", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "graphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "connectivityProvider", "Lcom/oculus/panelapp/people/util/ConnectivityProvider;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Lcom/oculus/panelapp/people/util/ConnectivityProvider;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "adapterItemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;", "appSelectorItemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItemFactory;", "followActionsFactory", "Lcom/oculus/panelapp/people/recentlymet/FollowActionsFactory;", "followAllUseCase", "Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;", "recentlyPlayedWithGroupsDataSource", "Lcom/oculus/panelapp/people/recentlymet/data/IRecentlyPlayedWithGroupsDataSource;", "repository", "Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "provideRecentlyMetAppFilterSelectorPopupViewModelFactory", "Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetAppFilterSelectorPopupViewModelFactory;", "provideRecentlyMetViewModelFactory", "Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetViewModelFactory;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetScope {

    @NotNull
    public final RecentlyMetAdapterItemFactory adapterItemFactory;

    @NotNull
    public final RecentlyMetAppFilterAdapterItemFactory appSelectorItemFactory;

    @NotNull
    public final ConnectivityProvider connectivityProvider;

    @NotNull
    public final FollowActionsFactory followActionsFactory;

    @NotNull
    public final FollowAllUseCase followAllUseCase;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final IRecentlyPlayedWithGroupsDataSource recentlyPlayedWithGroupsDataSource;

    @NotNull
    public final RecentlyPlayedWithGroupsRepository repository;

    @NotNull
    public final RecentlyMetAppFilterSelectorPopupViewModelFactory provideRecentlyMetAppFilterSelectorPopupViewModelFactory() {
        return new RecentlyMetAppFilterSelectorPopupViewModelFactory(this.repository, this.appSelectorItemFactory);
    }

    @NotNull
    public final RecentlyMetViewModelFactory provideRecentlyMetViewModelFactory() {
        return new RecentlyMetViewModelFactory(this.repository, this.logger, this.adapterItemFactory, this.followAllUseCase, this.connectivityProvider);
    }

    public RecentlyMetScope(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull ConnectivityProvider connectivityProvider, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(peopleTabletPanelApp, oCGraphQLExecutor);
        C2PO.A0P(connectivityProvider, messengerVrLogger);
        this.connectivityProvider = connectivityProvider;
        this.logger = messengerVrLogger;
        RecentlyMetGroupsFetcher recentlyMetGroupsFetcher = new RecentlyMetGroupsFetcher(oCGraphQLExecutor, messengerVrLogger);
        this.recentlyPlayedWithGroupsDataSource = recentlyMetGroupsFetcher;
        this.repository = new RecentlyPlayedWithGroupsRepository(recentlyMetGroupsFetcher);
        Context context = peopleTabletPanelApp.getContext();
        C2PO.A0E(context);
        Calendar calendar = Calendar.getInstance();
        C2PO.A0E(calendar);
        this.adapterItemFactory = new RecentlyMetAdapterItemFactory(context, calendar);
        this.appSelectorItemFactory = new RecentlyMetAppFilterAdapterItemFactory();
        FollowActionsFactory followActionsFactory = new FollowActionsFactory(oCGraphQLExecutor);
        this.followActionsFactory = followActionsFactory;
        this.followAllUseCase = new FollowAllUseCase(peopleTabletPanelApp, followActionsFactory);
    }
}
