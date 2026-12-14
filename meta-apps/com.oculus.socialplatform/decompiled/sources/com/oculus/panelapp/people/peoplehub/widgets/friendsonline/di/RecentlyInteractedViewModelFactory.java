package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.di;

import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItemFactory;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ%\u0010\u000b\u001a\u0002H\f\"\b\b\u0000\u0010\f*\u00020\r2\f\u0010\u000e\u001a\b\u0012\u0004\u0012\u0002H\f0\u000fH\u0016¢\u0006\u0002\u0010\u0010R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/di/RecentlyInteractedViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "repository", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "recentlyInteractedItemFactory", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final PeopleTabletPanelApp peopleTabletPanelApp;

    @NotNull
    public final RecentlyInteractedItemFactory recentlyInteractedItemFactory;

    @NotNull
    public final RecentPartiesRepository repository;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new RecentlyInteractedViewModel(this.peopleTabletPanelApp, this.repository, this.logger, this.recentlyInteractedItemFactory);
    }

    public RecentlyInteractedViewModelFactory(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull RecentPartiesRepository recentPartiesRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull RecentlyInteractedItemFactory recentlyInteractedItemFactory) {
        C2PO.A0O(peopleTabletPanelApp, recentPartiesRepository);
        C2PO.A0P(messengerVrLogger, recentlyInteractedItemFactory);
        this.peopleTabletPanelApp = peopleTabletPanelApp;
        this.repository = recentPartiesRepository;
        this.logger = messengerVrLogger;
        this.recentlyInteractedItemFactory = recentlyInteractedItemFactory;
    }
}
