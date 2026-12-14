package com.oculus.panelapp.people.peoplehub.follows;

import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.data.ActionsRepository;
import com.oculus.panelapp.people.peoplehub.follows.data.FollowsRepository;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository;
import java.util.Set;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.C32k;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001BA\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0012\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\r¢\u0006\u0002\u0010\u0010J%\u0010\u0011\u001a\u0002H\u0012\"\b\b\u0000\u0010\u0012*\u00020\u00132\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u0002H\u00120\u0015H\u0016¢\u0006\u0002\u0010\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "followsRepository", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;", "actionsRepository", "Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "recentPartiesRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "disableWidgetsFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "", "(Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/navigation/Navigator;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;Lkotlinx/coroutines/flow/MutableSharedFlow;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowsViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final ActionsRepository actionsRepository;

    @NotNull
    public final C32k<Set<String>> disableWidgetsFlow;

    @NotNull
    public final FollowsRepository followsRepository;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final RecentPartiesRepository recentPartiesRepository;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new FollowsViewModel(this.followsRepository, this.actionsRepository, this.logger, this.navigator, this.recentPartiesRepository, this.disableWidgetsFlow);
    }

    public FollowsViewModelFactory(@NotNull FollowsRepository followsRepository, @NotNull ActionsRepository actionsRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull Navigator navigator, @NotNull RecentPartiesRepository recentPartiesRepository, @NotNull C32k<Set<String>> c32k) {
        C2PO.A0O(followsRepository, actionsRepository);
        C2PO.A0R(messengerVrLogger, navigator, recentPartiesRepository, c32k);
        this.followsRepository = followsRepository;
        this.actionsRepository = actionsRepository;
        this.logger = messengerVrLogger;
        this.navigator = navigator;
        this.recentPartiesRepository = recentPartiesRepository;
        this.disableWidgetsFlow = c32k;
    }
}
