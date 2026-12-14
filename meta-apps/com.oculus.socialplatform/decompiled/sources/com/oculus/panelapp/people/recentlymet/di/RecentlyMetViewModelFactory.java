package com.oculus.panelapp.people.recentlymet.di;

import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.people.recentlymet.FollowAllUseCase;
import com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel;
import com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapterItemFactory;
import com.oculus.panelapp.people.recentlymet.data.RecentlyPlayedWithGroupsRepository;
import com.oculus.panelapp.people.util.ConnectivityProvider;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b¢\u0006\u0002\u0010\fJ%\u0010\r\u001a\u0002H\u000e\"\b\b\u0000\u0010\u000e*\u00020\u000f2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u0002H\u000e0\u0011H\u0016¢\u0006\u0002\u0010\u0012R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/di/RecentlyMetViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "repository", "Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "adapterItemFactory", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;", "followAllUseCase", "Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;", "connectivityProvider", "Lcom/oculus/panelapp/people/util/ConnectivityProvider;", "(Lcom/oculus/panelapp/people/recentlymet/data/RecentlyPlayedWithGroupsRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;Lcom/oculus/panelapp/people/recentlymet/FollowAllUseCase;Lcom/oculus/panelapp/people/util/ConnectivityProvider;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final RecentlyMetAdapterItemFactory adapterItemFactory;

    @NotNull
    public final ConnectivityProvider connectivityProvider;

    @NotNull
    public final FollowAllUseCase followAllUseCase;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final RecentlyPlayedWithGroupsRepository repository;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new RecentlyMetViewModel(this.repository, this.logger, this.adapterItemFactory, this.followAllUseCase, this.connectivityProvider);
    }

    public RecentlyMetViewModelFactory(@NotNull RecentlyPlayedWithGroupsRepository recentlyPlayedWithGroupsRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull RecentlyMetAdapterItemFactory recentlyMetAdapterItemFactory, @NotNull FollowAllUseCase followAllUseCase, @NotNull ConnectivityProvider connectivityProvider) {
        C2PO.A0O(recentlyPlayedWithGroupsRepository, messengerVrLogger);
        C2PO.A0P(recentlyMetAdapterItemFactory, followAllUseCase);
        C2PO.A0K(connectivityProvider, 5);
        this.repository = recentlyPlayedWithGroupsRepository;
        this.logger = messengerVrLogger;
        this.adapterItemFactory = recentlyMetAdapterItemFactory;
        this.followAllUseCase = followAllUseCase;
        this.connectivityProvider = connectivityProvider;
    }
}
