package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.di;

import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerViewModel;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ%\u0010\t\u001a\u0002H\n\"\b\b\u0000\u0010\n*\u00020\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0016¢\u0006\u0002\u0010\u000eR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/di/MultiplayerViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "multiplayerRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lcom/oculus/panelapp/people/peoplehub/widgets/multiplayer/data/MultiplayerRepository;Lcom/oculus/panelapp/people/navigation/Navigator;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class MultiplayerViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final MultiplayerRepository multiplayerRepository;

    @NotNull
    public final Navigator navigator;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new MultiplayerViewModel(this.multiplayerRepository, this.navigator, this.logger);
    }

    public MultiplayerViewModelFactory(@NotNull MultiplayerRepository multiplayerRepository, @NotNull Navigator navigator, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(multiplayerRepository, navigator);
        C2PO.A0K(messengerVrLogger, 3);
        this.multiplayerRepository = multiplayerRepository;
        this.navigator = navigator;
        this.logger = messengerVrLogger;
    }
}
