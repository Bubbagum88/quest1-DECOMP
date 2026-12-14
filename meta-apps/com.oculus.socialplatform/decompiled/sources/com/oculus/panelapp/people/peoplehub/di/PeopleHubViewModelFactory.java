package com.oculus.panelapp.people.peoplehub.di;

import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.panelapp.people.peoplehub.PeopleHubViewModel;
import java.util.Set;
import kotlin.C0Em;
import kotlin.C2PO;
import kotlin.C32k;
import kotlin.InterfaceC01510En;
import kotlin.Metadata;
import org.apache.commons.cli.PatternOptionBuilder;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B!\u0012\u0012\u0010\u0002\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u00040\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ%\u0010\t\u001a\u0002H\n\"\b\b\u0000\u0010\n*\u00020\u000b2\f\u0010\f\u001a\b\u0012\u0004\u0012\u0002H\n0\rH\u0016¢\u0006\u0002\u0010\u000eR\u001a\u0010\u0002\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/di/PeopleHubViewModelFactory;", "Landroidx/lifecycle/ViewModelProvider$Factory;", "disabledWidgetsFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lkotlinx/coroutines/flow/MutableSharedFlow;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "create", "T", "Landroidx/lifecycle/ViewModel;", "modelClass", PatternOptionBuilder.CLASS_VALUE, "(Ljava/lang/Class;)Landroidx/lifecycle/ViewModel;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleHubViewModelFactory implements InterfaceC01510En {

    @NotNull
    public final C32k<Set<String>> disabledWidgetsFlow;

    @NotNull
    public final MessengerVrLogger logger;

    @Override // kotlin.InterfaceC01510En
    @NotNull
    public <T extends C0Em> T create(@NotNull Class<T> cls) {
        return new PeopleHubViewModel(this.disabledWidgetsFlow, this.logger);
    }

    public PeopleHubViewModelFactory(@NotNull C32k<Set<String>> c32k, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0O(c32k, messengerVrLogger);
        this.disabledWidgetsFlow = c32k;
        this.logger = messengerVrLogger;
    }
}
