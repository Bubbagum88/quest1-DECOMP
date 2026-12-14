package com.oculus.panelapp.people.peoplehub;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem;
import com.oculus.panelapp.people.peoplehub.ui.data.PeopleHubUIState;
import com.oculus.panelapp.people.peoplehub.ui.items.AppItem;
import com.oculus.panelapp.people.peoplehub.ui.items.DiscoverPeopleItem;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import kotlin.AbstractC01500Ee;
import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass323;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC160931r;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001d2\u00020\u0001:\u0001\u001dB!\u0012\u0012\u0010\u0002\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u00040\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0016\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001cR\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0017\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u000b0\u0011¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0014\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/PeopleHubViewModel;", "Landroidx/lifecycle/ViewModel;", "disabledWidgetsFlow", "Lkotlinx/coroutines/flow/Flow;", "", "", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "(Lkotlinx/coroutines/flow/Flow;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;)V", "_uiState", "Landroidx/lifecycle/MutableLiveData;", "Lcom/oculus/panelapp/people/peoplehub/ui/data/PeopleHubUIState;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "getScope", "()Lkotlinx/coroutines/CoroutineScope;", "uiState", "Landroidx/lifecycle/LiveData;", "getUiState", "()Landroidx/lifecycle/LiveData;", "widgetsItems", "", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "logButtonClick", "", "clickEventButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "surfaceType", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleHubViewModel extends C0Em {

    @NotNull
    public static final String AMONG_US_VR_PACKAGE_NAME = "com.schellgames.amongusvr";

    @NotNull
    public static final String ECHO_VR_VR_PACKAGE_NAME = "com.readyatdawn.r15";

    @NotNull
    public static final String REC_ROOM_PACKAGE_NAME = "com.AgainstGravity.RecRoom";

    @NotNull
    public static final String WALKABOUT_MINI_GOLF_PACKAGE_NAME = "com.MightyCoconut.WalkaboutMiniGolf";

    @NotNull
    public final C0v9<PeopleHubUIState> _uiState;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final C32B scope;

    @NotNull
    public final AbstractC01500Ee<PeopleHubUIState> uiState;

    @NotNull
    public final List<WidgetAdapterItem> widgetsItems;

    @Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0010\u000e\u0010\u0000\u001a\u00020\u00012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003H\u008a@"}, d2 = {"<anonymous>", "", "disabledItems", "", ""}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.PeopleHubViewModel$1", f = "PeopleHubViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.peoplehub.PeopleHubViewModel$1, reason: invalid class name */
    public static final class AnonymousClass1 extends AbstractC14562xz implements C34i<Set<? extends String>, InterfaceC14442xk<? super C2TX>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass1(InterfaceC14442xk<? super AnonymousClass1> interfaceC14442xk) {
            super(2, interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            AnonymousClass1 anonymousClass1 = PeopleHubViewModel.this.new AnonymousClass1(interfaceC14442xk);
            anonymousClass1.L$0 = obj;
            return anonymousClass1;
        }

        @Override // kotlin.C34i
        public /* bridge */ /* synthetic */ Object invoke(Set<? extends String> set, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return invoke2((Set<String>) set, interfaceC14442xk);
        }

        @Nullable
        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final Object invoke2(@NotNull Set<String> set, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return ((AnonymousClass1) create(set, interfaceC14442xk)).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
            Set set = (Set) this.L$0;
            List<WidgetAdapterItem> list = PeopleHubViewModel.this.widgetsItems;
            ArrayList A0m = AnonymousClass001.A0m();
            for (Object obj2 : list) {
                if (!set.contains(AnonymousClass001.A0T(obj2))) {
                    A0m.add(obj2);
                }
            }
            PeopleHubViewModel.this._uiState.A0B(new PeopleHubUIState.Success(A0m));
            return C2TX.A00;
        }
    }

    public PeopleHubViewModel(@NotNull InterfaceC160931r<? extends Set<String>> interfaceC160931r, @NotNull MessengerVrLogger messengerVrLogger) {
        C2PO.A0L(interfaceC160931r, 1, messengerVrLogger);
        this.logger = messengerVrLogger;
        C0v9<PeopleHubUIState> c0v9 = new C0v9<>();
        this._uiState = c0v9;
        this.uiState = c0v9;
        C32B A00 = C157530j.A00();
        this.scope = A00;
        List<WidgetAdapterItem> A08 = C2RM.A08(new WidgetAdapterItem.FollowsOnlineItem(), new DiscoverPeopleItem(), new AppItem(REC_ROOM_PACKAGE_NAME, true), new AppItem(AMONG_US_VR_PACKAGE_NAME, false), new AppItem(ECHO_VR_VR_PACKAGE_NAME, false), new AppItem(WALKABOUT_MINI_GOLF_PACKAGE_NAME, false));
        this.widgetsItems = A08;
        c0v9.A0B(new PeopleHubUIState.Success(A08));
        AnonymousClass323.A00(A00, new C163633b(new AnonymousClass1(null), interfaceC160931r));
    }

    @NotNull
    public final C32B getScope() {
        return this.scope;
    }

    @NotNull
    public final AbstractC01500Ee<PeopleHubUIState> getUiState() {
        return this.uiState;
    }

    public final void logButtonClick(@NotNull ClickEventButtonId clickEventButtonId, @NotNull SurfaceType surfaceType) {
        C2PO.A0N(clickEventButtonId, surfaceType);
        this.logger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
