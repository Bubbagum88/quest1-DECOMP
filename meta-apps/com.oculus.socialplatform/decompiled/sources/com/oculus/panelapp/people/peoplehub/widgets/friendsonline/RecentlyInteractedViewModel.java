package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import java.util.HashMap;
import java.util.HashSet;
import kotlin.AbstractC01500Ee;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass323;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C157530j;
import kotlin.C163633b;
import kotlin.C2PO;
import kotlin.C32B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u0010\u001e\u001a\u00020\u001d2\u0006\u0010\u001f\u001a\u00020\u0010J\u001b\u0010 \u001a\u00020\r*\b\u0012\u0004\u0012\u00020\"0!H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010#R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\u000e\u001a\u0012\u0012\u0004\u0012\u00020\u00100\u000fj\b\u0012\u0004\u0012\u00020\u0010`\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\r0\u0015¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R.\u0010\u0018\u001a\"\u0012\u0004\u0012\u00020\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u001a0\u0019j\u0010\u0012\u0004\u0012\u00020\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u001a`\u001bX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedViewModel;", "Landroidx/lifecycle/ViewModel;", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "repository", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "messengerVrLogger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "itemFactory", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;)V", "_uiState", "Landroidx/lifecycle/MutableLiveData;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUIState;", "actionsInExecutionSet", "Ljava/util/HashSet;", "", "Lkotlin/collections/HashSet;", "mainScope", "Lkotlinx/coroutines/CoroutineScope;", "uiState", "Landroidx/lifecycle/LiveData;", "getUiState", "()Landroidx/lifecycle/LiveData;", "userActionMap", "Ljava/util/HashMap;", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "Lkotlin/collections/HashMap;", "start", "", "startParty", "targetUserId", "createUiState", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedViewModel extends C0Em {

    @NotNull
    public final C0v9<RecentlyInteractedUIState> _uiState;

    @NotNull
    public final HashSet<String> actionsInExecutionSet;

    @NotNull
    public final RecentlyInteractedItemFactory itemFactory;

    @NotNull
    public final C32B mainScope;

    @NotNull
    public final MessengerVrLogger messengerVrLogger;

    @NotNull
    public final PeopleTabletPanelApp peopleTabletPanelApp;

    @NotNull
    public final RecentPartiesRepository repository;

    @NotNull
    public final AbstractC01500Ee<RecentlyInteractedUIState> uiState;

    @NotNull
    public final HashMap<String, PeopleUserAction> userActionMap;

    public final void startParty(@NotNull final String targetUserId) {
        C2PO.A0K(targetUserId, 0);
        if (this.actionsInExecutionSet.contains(targetUserId)) {
            return;
        }
        this.actionsInExecutionSet.add(targetUserId);
        this.messengerVrLogger.logButtonClick(ClickEventButtonId.PEOPLE_HUB_RECENTLY_INTERACTED_START_PARTY, SurfaceType.PEOPLE_HUB_RECENTLY_INTERACTED);
        PeopleUserAction peopleUserAction = this.userActionMap.get(targetUserId);
        if (peopleUserAction != null) {
            peopleUserAction.execute(this.peopleTabletPanelApp, new PeopleUserActionHandler() { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$startParty$1
                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onError(@NotNull String error) {
                    RecentlyInteractedViewModel.this.actionsInExecutionSet.remove(targetUserId);
                }

                @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
                public void onSuccess() {
                    RecentlyInteractedViewModel.this.actionsInExecutionSet.remove(targetUserId);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0030 A[LOOP:0: B:11:0x002a->B:13:0x0030, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x006d A[LOOP:1: B:16:0x0067->B:18:0x006d, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object createUiState(java.util.List<com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySession> r8, kotlin.InterfaceC14442xk<? super com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState> r9) {
        /*
            r7 = this;
            boolean r0 = r9 instanceof com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$createUiState$1
            if (r0 == 0) goto L59
            r3 = r9
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$createUiState$1 r3 = (com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$createUiState$1) r3
            int r2 = r3.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L59
            int r2 = r2 - r1
            r3.label = r2
        L12:
            java.lang.Object r6 = r3.result
            X.2X1 r2 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r3.label
            r1 = 1
            if (r0 == 0) goto L42
            if (r0 != r1) goto L9a
            java.lang.Object r5 = r3.L$0
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel r5 = (com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel) r5
            kotlin.C2g5.A00(r6)
        L24:
            java.lang.Iterable r6 = (java.lang.Iterable) r6
            java.util.Iterator r4 = r6.iterator()
        L2a:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L5f
            java.lang.Object r3 = r4.next()
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentlyInteractedUserContainer r3 = (com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentlyInteractedUserContainer) r3
            java.util.HashMap<java.lang.String, com.oculus.panelapp.people.views.actions.PeopleUserAction> r2 = r5.userActionMap
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem$RecentlyInteractedUserItem r0 = r3.recentlyInteractedItem
            java.lang.String r1 = r0.id
            com.oculus.panelapp.people.views.actions.PeopleUserAction r0 = r3.peopleUserAction
            r2.put(r1, r0)
            goto L2a
        L42:
            kotlin.C2g5.A00(r6)
            java.util.HashMap<java.lang.String, com.oculus.panelapp.people.views.actions.PeopleUserAction> r0 = r7.userActionMap
            r0.clear()
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItemFactory r0 = r7.itemFactory
            r3.L$0 = r7
            r3.label = r1
            java.lang.Object r6 = r0.createItems(r8, r3)
            if (r6 != r2) goto L57
            return r2
        L57:
            r5 = r7
            goto L24
        L59:
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$createUiState$1 r3 = new com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel$createUiState$1
            r3.<init>(r7, r9)
            goto L12
        L5f:
            java.util.ArrayList r2 = kotlin.C2R2.A05(r6)
            java.util.Iterator r1 = r6.iterator()
        L67:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L79
            java.lang.Object r0 = r1.next()
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentlyInteractedUserContainer r0 = (com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentlyInteractedUserContainer) r0
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem$RecentlyInteractedUserItem r0 = r0.recentlyInteractedItem
            r2.add(r0)
            goto L67
        L79:
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L82
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState$Empty r1 = com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState.Empty.INSTANCE
            return r1
        L82:
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem$RecentlyInteractedPlaceHolderItem r0 = com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem.RecentlyInteractedPlaceHolderItem.INSTANCE
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem[] r1 = new com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem[]{r0}
            X.2RR r0 = new X.2RR
            r0.<init>(r1)
            java.util.ArrayList r0 = kotlin.AnonymousClass002.A07(r0)
            r0.addAll(r2)
            com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState$Success r1 = new com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUIState$Success
            r1.<init>(r0)
            return r1
        L9a:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedViewModel.createUiState(java.util.List, X.2xk):java.lang.Object");
    }

    @NotNull
    public final AbstractC01500Ee<RecentlyInteractedUIState> getUiState() {
        return this.uiState;
    }

    public final void start() {
        this._uiState.A0B(RecentlyInteractedUIState.Loading.INSTANCE);
        this.repository.load();
        AnonymousClass323.A00(this.mainScope, new C163633b(new RecentlyInteractedViewModel$start$1(this, null), this.repository.recentSessionsFlow));
    }

    public RecentlyInteractedViewModel(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull RecentPartiesRepository recentPartiesRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull RecentlyInteractedItemFactory recentlyInteractedItemFactory) {
        C2PO.A0O(peopleTabletPanelApp, recentPartiesRepository);
        C2PO.A0P(messengerVrLogger, recentlyInteractedItemFactory);
        this.peopleTabletPanelApp = peopleTabletPanelApp;
        this.repository = recentPartiesRepository;
        this.messengerVrLogger = messengerVrLogger;
        this.itemFactory = recentlyInteractedItemFactory;
        C0v9<RecentlyInteractedUIState> c0v9 = new C0v9<>();
        this._uiState = c0v9;
        this.uiState = c0v9;
        this.mainScope = C157530j.A00();
        this.userActionMap = AnonymousClass001.A0p();
        this.actionsInExecutionSet = AnonymousClass001.A0q();
    }
}
