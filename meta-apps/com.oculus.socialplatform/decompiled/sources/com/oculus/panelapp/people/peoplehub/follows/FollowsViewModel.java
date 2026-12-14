package com.oculus.panelapp.people.peoplehub.follows;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.navigation.Navigator;
import com.oculus.panelapp.people.peoplehub.data.ActionsRepository;
import com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel;
import com.oculus.panelapp.people.peoplehub.follows.data.FollowsRepository;
import com.oculus.panelapp.people.peoplehub.follows.data.FollowsResult;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySession;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentPartiesRepository;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import java.util.Collections;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AbstractC01500Ee;
import kotlin.AbstractC14562xz;
import kotlin.AbstractC14682yJ;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass323;
import kotlin.C03K;
import kotlin.C07961lJ;
import kotlin.C0Em;
import kotlin.C0v9;
import kotlin.C11C;
import kotlin.C157530j;
import kotlin.C159631e;
import kotlin.C163633b;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C32k;
import kotlin.C34i;
import kotlin.C34j;
import kotlin.EnumC10222as;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14932yl;
import kotlin.InterfaceC160931r;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0084\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\"\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 12\u00020\u0001:\u000512345BA\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0012\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\r¢\u0006\u0002\u0010\u0010J\u0016\u0010\u001e\u001a\u00020\u001f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#J\u0014\u0010$\u001a\u00020\u001f2\n\b\u0002\u0010%\u001a\u0004\u0018\u00010\u000fH\u0002J\u0006\u0010&\u001a\u00020\u001fJ\b\u0010'\u001a\u00020\u001fH\u0014J\u0011\u0010(\u001a\u00020\u001fH\u0082@ø\u0001\u0000¢\u0006\u0002\u0010)J\u0006\u0010*\u001a\u00020\u001fJ\u0006\u0010+\u001a\u00020\u001fJ\u001a\u0010,\u001a\u00020-*\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u0002000/\u0018\u00010.H\u0002R\u0014\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00130\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\f\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00130\u0019¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u001bR\u000e\u0010\u001c\u001a\u00020\u001dX\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u00066"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel;", "Landroidx/lifecycle/ViewModel;", "followsRepository", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;", "actionsRepository", "Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "logger", "Lcom/oculus/common/messengervrlogger/MessengerVrLogger;", "navigator", "Lcom/oculus/panelapp/people/navigation/Navigator;", "recentPartiesRepository", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;", "disableWidgetsFlow", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "", "(Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsRepository;Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;Lcom/oculus/common/messengervrlogger/MessengerVrLogger;Lcom/oculus/panelapp/people/navigation/Navigator;Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentPartiesRepository;Lkotlinx/coroutines/flow/MutableSharedFlow;)V", "_state", "Landroidx/lifecycle/MutableLiveData;", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$State;", "ioScope", "Lkotlinx/coroutines/CoroutineScope;", "loggedImpression", "Ljava/util/concurrent/atomic/AtomicBoolean;", "state", "Landroidx/lifecycle/LiveData;", "getState", "()Landroidx/lifecycle/LiveData;", "timeLoadingStarted", "", "logButtonClick", "", "clickEventButtonId", "Lcom/oculus/common/messengervrlogger/ClickEventButtonId;", "surfaceType", "Lcom/oculus/common/messengervrlogger/SurfaceType;", "logImpression", "error", "navigateToContacts", "onCleared", "setEmptyState", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "startLoading", "stopLoading", "isEmpty", "", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "Companion", "LoadedState", "Loading", "State", "UserWithActions", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class FollowsViewModel extends C0Em {

    @NotNull
    public static final String TAG = "FollowsViewModel";

    @NotNull
    public final C0v9<State> _state;

    @NotNull
    public final ActionsRepository actionsRepository;

    @NotNull
    public final C32k<Set<String>> disableWidgetsFlow;

    @NotNull
    public final FollowsRepository followsRepository;

    @NotNull
    public final C32B ioScope;

    @NotNull
    public final AtomicBoolean loggedImpression;

    @NotNull
    public final MessengerVrLogger logger;

    @NotNull
    public final Navigator navigator;

    @NotNull
    public final AbstractC01500Ee<State> state;
    public long timeLoadingStarted;

    @Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "loadedState", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$LoadedState;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$2", f = "FollowsViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$2, reason: invalid class name */
    public static final class AnonymousClass2 extends AbstractC14562xz implements C34i<LoadedState, InterfaceC14442xk<? super C2TX>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass2(InterfaceC14442xk<? super AnonymousClass2> interfaceC14442xk) {
            super(2, interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            AnonymousClass2 anonymousClass2 = FollowsViewModel.this.new AnonymousClass2(interfaceC14442xk);
            anonymousClass2.L$0 = obj;
            return anonymousClass2;
        }

        @Override // kotlin.C34i
        @Nullable
        public final Object invoke(@NotNull LoadedState loadedState, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return ((AnonymousClass2) create(loadedState, interfaceC14442xk)).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
            Object obj2 = this.L$0;
            if (!FollowsViewModel.this.loggedImpression.getAndSet(true)) {
                FollowsViewModel.logImpression$default(FollowsViewModel.this, null, 1, null);
            }
            FollowsViewModel.this._state.A0A(obj2);
            return C2TX.A00;
        }
    }

    @Metadata(d1 = {"\u0000\u001a\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\u0010\u0000\u001a\u001c\u0012\u0004\u0012\u00020\u0002\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u0004\u0018\u00010\u00030\u00012\u0006\u0010\u0006\u001a\u00020\u00022\u0014\u0010\u0007\u001a\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00050\u0004\u0018\u00010\u0003H\u008a@"}, d2 = {"<anonymous>", "Lkotlin/Pair;", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsResult;", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "onlineUsers", "partiesResult"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$3", f = "FollowsViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$3, reason: invalid class name */
    public static final class AnonymousClass3 extends AbstractC14562xz implements C34j<FollowsResult, RequestResult<? extends List<? extends PartySession>>, InterfaceC14442xk<? super Pair<? extends FollowsResult, ? extends RequestResult<? extends List<? extends PartySession>>>>, Object> {
        public /* synthetic */ Object L$0;
        public /* synthetic */ Object L$1;
        public int label;

        public AnonymousClass3(InterfaceC14442xk<? super AnonymousClass3> interfaceC14442xk) {
            super(3, interfaceC14442xk);
        }

        @Nullable
        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final Object invoke2(@NotNull FollowsResult followsResult, @Nullable RequestResult<? extends List<PartySession>> requestResult, @Nullable InterfaceC14442xk<? super Pair<FollowsResult, ? extends RequestResult<? extends List<PartySession>>>> interfaceC14442xk) {
            AnonymousClass3 anonymousClass3 = new AnonymousClass3(interfaceC14442xk);
            anonymousClass3.L$0 = followsResult;
            anonymousClass3.L$1 = requestResult;
            return anonymousClass3.invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.C34j
        public /* bridge */ /* synthetic */ Object invoke(FollowsResult followsResult, RequestResult<? extends List<? extends PartySession>> requestResult, InterfaceC14442xk<? super Pair<? extends FollowsResult, ? extends RequestResult<? extends List<? extends PartySession>>>> interfaceC14442xk) {
            return invoke2(followsResult, (RequestResult<? extends List<PartySession>>) requestResult, (InterfaceC14442xk<? super Pair<FollowsResult, ? extends RequestResult<? extends List<PartySession>>>>) interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            if (this.label != 0) {
                throw C1Gc.A0k();
            }
            C2g5.A00(obj);
            return new Pair(this.L$0, this.L$1);
        }
    }

    @Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u00012 \u0010\u0002\u001a\u001c\u0012\u0004\u0012\u00020\u0004\u0012\u0012\u0012\u0010\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u0006\u0018\u00010\u00050\u0003H\u008a@"}, d2 = {"<anonymous>", "", "pair", "Lkotlin/Pair;", "Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsResult;", "Lcom/oculus/panelapp/people/data/RequestResult;", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;"}, k = 3, mv = {1, 7, 1}, xi = 48)
    @DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$4", f = "FollowsViewModel.kt", i = {}, l = {93}, m = "invokeSuspend", n = {}, s = {})
    /* renamed from: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$4, reason: invalid class name */
    public static final class AnonymousClass4 extends AbstractC14562xz implements C34i<Pair<? extends FollowsResult, ? extends RequestResult<? extends List<? extends PartySession>>>, InterfaceC14442xk<? super C2TX>, Object> {
        public /* synthetic */ Object L$0;
        public int label;

        public AnonymousClass4(InterfaceC14442xk<? super AnonymousClass4> interfaceC14442xk) {
            super(2, interfaceC14442xk);
        }

        @Override // kotlin.AbstractC14572y1
        @NotNull
        public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
            AnonymousClass4 anonymousClass4 = FollowsViewModel.this.new AnonymousClass4(interfaceC14442xk);
            anonymousClass4.L$0 = obj;
            return anonymousClass4;
        }

        @Nullable
        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final Object invoke2(@NotNull Pair<FollowsResult, ? extends RequestResult<? extends List<PartySession>>> pair, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return ((AnonymousClass4) create(pair, interfaceC14442xk)).invokeSuspend(C2TX.A00);
        }

        @Override // kotlin.C34i
        public /* bridge */ /* synthetic */ Object invoke(Pair<? extends FollowsResult, ? extends RequestResult<? extends List<? extends PartySession>>> pair, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
            return invoke2((Pair<FollowsResult, ? extends RequestResult<? extends List<PartySession>>>) pair, interfaceC14442xk);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // kotlin.AbstractC14572y1
        @Nullable
        public final Object invokeSuspend(@NotNull Object obj) {
            C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
            int i = this.label;
            if (i == 0) {
                C2g5.A00(obj);
                Pair pair = (Pair) this.L$0;
                FollowsResult followsResult = (FollowsResult) pair.first;
                RequestResult requestResult = (RequestResult) pair.second;
                if (followsResult.onlineUsers.isEmpty() && FollowsViewModel.this.isEmpty(requestResult)) {
                    FollowsViewModel followsViewModel = FollowsViewModel.this;
                    this.label = 1;
                    if (followsViewModel.setEmptyState(this) == c2x1) {
                        return c2x1;
                    }
                }
            } else {
                if (i != 1) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
            }
            return C2TX.A00;
        }
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\t\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u001b\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0006HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0012HÖ\u0003J\t\u0010\u0013\u001a\u00020\u0006HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$LoadedState;", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$State;", "usersWithActions", "", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$UserWithActions;", "moreFriendsOnlineCount", "", "(Ljava/util/List;I)V", "getMoreFriendsOnlineCount", "()I", "getUsersWithActions", "()Ljava/util/List;", "component1", "component2", "copy", "equals", "", "other", "", "hashCode", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
    public static final /* data */ class LoadedState extends State {
        public final int moreFriendsOnlineCount;

        @NotNull
        public final List<UserWithActions> usersWithActions;

        public LoadedState(@NotNull List<UserWithActions> list, int i) {
            C2PO.A0K(list, 1);
            this.usersWithActions = list;
            this.moreFriendsOnlineCount = i;
        }

        @NotNull
        public final List<UserWithActions> component1() {
            return this.usersWithActions;
        }

        /* renamed from: component2, reason: from getter */
        public final int getMoreFriendsOnlineCount() {
            return this.moreFriendsOnlineCount;
        }

        @NotNull
        public final LoadedState copy(@NotNull List<UserWithActions> usersWithActions, int moreFriendsOnlineCount) {
            C2PO.A0K(usersWithActions, 0);
            return new LoadedState(usersWithActions, moreFriendsOnlineCount);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof LoadedState) {
                    LoadedState loadedState = (LoadedState) other;
                    if (!C2PO.A0Y(this.usersWithActions, loadedState.usersWithActions) || this.moreFriendsOnlineCount != loadedState.moreFriendsOnlineCount) {
                    }
                }
                return false;
            }
            return true;
        }

        public int hashCode() {
            return (this.usersWithActions.hashCode() * 31) + this.moreFriendsOnlineCount;
        }

        public static /* synthetic */ LoadedState copy$default(LoadedState loadedState, List list, int i, int i2, Object obj) {
            if ((i2 & 1) != 0) {
                list = loadedState.usersWithActions;
            }
            if ((i2 & 2) != 0) {
                i = loadedState.moreFriendsOnlineCount;
            }
            C2PO.A0K(list, 0);
            return new LoadedState(list, i);
        }

        public final int getMoreFriendsOnlineCount() {
            return this.moreFriendsOnlineCount;
        }

        @NotNull
        public final List<UserWithActions> getUsersWithActions() {
            return this.usersWithActions;
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("LoadedState(usersWithActions=");
            A0j.append(this.usersWithActions);
            A0j.append(", moreFriendsOnlineCount=");
            A0j.append(this.moreFriendsOnlineCount);
            return C1Gc.A0x(A0j);
        }
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$Loading;", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$State;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Loading extends State {

        @NotNull
        public static final Loading INSTANCE = new Loading();
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\bJ\t\u0010\u000e\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J\u000f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J3\u0010\u0011\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u00052\u000e\b\u0002\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001R\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\r¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$UserWithActions;", "", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "primaryActions", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "secondaryActions", "(Lcom/oculus/horizoncontent/social/SocialUser;Ljava/util/List;Ljava/util/List;)V", "getPrimaryActions", "()Ljava/util/List;", "getSecondaryActions", "getUser", "()Lcom/oculus/horizoncontent/social/SocialUser;", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
    public static final /* data */ class UserWithActions {

        @NotNull
        public final List<PeopleUserAction> primaryActions;

        @NotNull
        public final List<PeopleUserAction> secondaryActions;

        @NotNull
        public final SocialUser user;

        /* JADX WARN: Multi-variable type inference failed */
        public static /* synthetic */ UserWithActions copy$default(UserWithActions userWithActions, SocialUser socialUser, List list, List list2, int i, Object obj) {
            if ((i & 1) != 0) {
                socialUser = userWithActions.user;
            }
            if ((i & 2) != 0) {
                list = userWithActions.primaryActions;
            }
            if ((i & 4) != 0) {
                list2 = userWithActions.secondaryActions;
            }
            return userWithActions.copy(socialUser, list, list2);
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final SocialUser getUser() {
            return this.user;
        }

        @NotNull
        public final List<PeopleUserAction> component2() {
            return this.primaryActions;
        }

        @NotNull
        public final List<PeopleUserAction> component3() {
            return this.secondaryActions;
        }

        @NotNull
        public final UserWithActions copy(@NotNull SocialUser user, @NotNull List<? extends PeopleUserAction> primaryActions, @NotNull List<? extends PeopleUserAction> secondaryActions) {
            C2PO.A0K(user, 0);
            C2PO.A0O(primaryActions, secondaryActions);
            return new UserWithActions(user, primaryActions, secondaryActions);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof UserWithActions) {
                    UserWithActions userWithActions = (UserWithActions) other;
                    if (!C2PO.A0Y(this.user, userWithActions.user) || !C2PO.A0Y(this.primaryActions, userWithActions.primaryActions) || !C2PO.A0Y(this.secondaryActions, userWithActions.secondaryActions)) {
                    }
                }
                return false;
            }
            return true;
        }

        @NotNull
        public final List<PeopleUserAction> getPrimaryActions() {
            return this.primaryActions;
        }

        @NotNull
        public final List<PeopleUserAction> getSecondaryActions() {
            return this.secondaryActions;
        }

        @NotNull
        public final SocialUser getUser() {
            return this.user;
        }

        public int hashCode() {
            return C1Gf.A04(this.secondaryActions, C1Gf.A04(this.primaryActions, this.user.hashCode() * 31) * 31);
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("UserWithActions(user=");
            A0j.append(this.user);
            A0j.append(", primaryActions=");
            A0j.append(this.primaryActions);
            A0j.append(", secondaryActions=");
            A0j.append(this.secondaryActions);
            return C1Gc.A0x(A0j);
        }

        /* JADX WARN: Multi-variable type inference failed */
        public UserWithActions(@NotNull SocialUser socialUser, @NotNull List<? extends PeopleUserAction> list, @NotNull List<? extends PeopleUserAction> list2) {
            C2PO.A0O(socialUser, list);
            C2PO.A0K(list2, 3);
            this.user = socialUser;
            this.primaryActions = list;
            this.secondaryActions = list2;
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001B\u0007\b\u0004¢\u0006\u0002\u0010\u0002\u0082\u0001\u0002\u0003\u0004¨\u0006\u0005"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$State;", "", "()V", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$LoadedState;", "Lcom/oculus/panelapp/people/peoplehub/follows/FollowsViewModel$Loading;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static abstract class State {
        public /* synthetic */ State(C07961lJ c07961lJ) {
        }

        public State() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isEmpty(RequestResult<? extends List<PartySession>> requestResult) {
        if (requestResult == null) {
            return false;
        }
        if (requestResult instanceof RequestResult.Error) {
            return true;
        }
        return ((List) ((RequestResult.Success) requestResult).value).isEmpty();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void logImpression(String error) {
        MessengerVrLogger messengerVrLogger = this.logger;
        SurfaceType surfaceType = SurfaceType.PEOPLE_HUB_FOLLOWS_VIEW;
        if (error == null) {
            messengerVrLogger.logImpression(surfaceType);
        } else {
            messengerVrLogger.logImpressionFailure(surfaceType, error);
            C1Gc.A1T("Follows view failed to show due to ", error, TAG);
        }
    }

    public static /* synthetic */ void logImpression$default(FollowsViewModel followsViewModel, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        followsViewModel.logImpression(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object setEmptyState(InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        C32k<Set<String>> c32k = this.disableWidgetsFlow;
        Set<String> singleton = Collections.singleton("FollowsOnlineItem");
        C2PO.A0E(singleton);
        Object emit = c32k.emit(singleton, interfaceC14442xk);
        return emit != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : emit;
    }

    @NotNull
    public final AbstractC01500Ee<State> getState() {
        return this.state;
    }

    public final void navigateToContacts() {
        this.navigator.goTo(PeopleViewType.FOLLOWING);
    }

    public final void startLoading() {
        this.followsRepository.load();
        this.timeLoadingStarted = System.currentTimeMillis();
        this.loggedImpression.set(false);
    }

    public final void stopLoading() {
        this.followsRepository.stopLoading();
        if (C2PO.A0Y(this.state.A02(), Loading.INSTANCE)) {
            logImpression(C03K.A04("Failed to load data in a given time = ", System.currentTimeMillis() - this.timeLoadingStarted));
        }
    }

    public FollowsViewModel(@NotNull FollowsRepository followsRepository, @NotNull ActionsRepository actionsRepository, @NotNull MessengerVrLogger messengerVrLogger, @NotNull Navigator navigator, @NotNull RecentPartiesRepository recentPartiesRepository, @NotNull C32k<Set<String>> c32k) {
        C2PO.A0O(followsRepository, actionsRepository);
        C2PO.A0R(messengerVrLogger, navigator, recentPartiesRepository, c32k);
        this.followsRepository = followsRepository;
        this.actionsRepository = actionsRepository;
        this.logger = messengerVrLogger;
        this.navigator = navigator;
        this.disableWidgetsFlow = c32k;
        C0v9<State> c0v9 = new C0v9<>();
        this._state = c0v9;
        C32B A01 = C157530j.A01(DispatchersProvider.INSTANCE.getIO());
        this.ioScope = A01;
        this.state = c0v9;
        this.loggedImpression = C1Ge.A0q();
        c0v9.A0B(Loading.INSTANCE);
        final C32k<FollowsResult> c32k2 = followsRepository.peopleOnlineFlow;
        AnonymousClass323.A00(A01, new C163633b(new AnonymousClass2(null), new InterfaceC160931r<LoadedState>() { // from class: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$special$$inlined$map$1

            @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u00032\u0006\u0010\u0004\u001a\u0002H\u0002H\u008a@¢\u0006\u0004\b\u0005\u0010\u0006¨\u0006\b"}, d2 = {"<anonymous>", "", "T", "R", "value", "emit", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx/coroutines/flow/FlowKt__EmittersKt$unsafeTransform$1$1", "kotlinx/coroutines/flow/FlowKt__TransformKt$map$$inlined$unsafeTransform$1$2"}, k = 3, mv = {1, 7, 1}, xi = 48)
            /* renamed from: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$special$$inlined$map$1$2, reason: invalid class name */
            public static final class AnonymousClass2<T> implements InterfaceC14932yl, C11C {
                public final /* synthetic */ InterfaceC14932yl $this_unsafeFlow;
                public final /* synthetic */ FollowsViewModel this$0;

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                @DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$special$$inlined$map$1$2", f = "FollowsViewModel.kt", i = {0, 0, 0, 0, 1, 1, 1}, l = {229, 251, 223}, m = "emit", n = {"this", "result", "destination$iv$iv", "onlineUser", "this", "result", "destination$iv$iv"}, s = {"L$0", "L$2", "L$3", "L$5", "L$0", "L$2", "L$3"})
                /* renamed from: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$special$$inlined$map$1$2$1, reason: invalid class name */
                public static final class AnonymousClass1 extends AbstractC14682yJ {
                    public Object L$0;
                    public Object L$1;
                    public Object L$2;
                    public Object L$3;
                    public Object L$4;
                    public Object L$5;
                    public Object L$6;
                    public Object L$7;
                    public int label;
                    public /* synthetic */ Object result;

                    public AnonymousClass1(InterfaceC14442xk interfaceC14442xk) {
                        super(interfaceC14442xk);
                    }

                    @Override // kotlin.AbstractC14572y1
                    @Nullable
                    public final Object invokeSuspend(@NotNull Object obj) {
                        this.result = obj;
                        this.label |= Integer.MIN_VALUE;
                        return AnonymousClass2.this.emit(null, this);
                    }
                }

                public AnonymousClass2(InterfaceC14932yl interfaceC14932yl, FollowsViewModel followsViewModel) {
                    this.$this_unsafeFlow = interfaceC14932yl;
                    this.this$0 = followsViewModel;
                }

                /* JADX WARN: Removed duplicated region for block: B:21:0x0068  */
                /* JADX WARN: Removed duplicated region for block: B:27:0x009d  */
                /* JADX WARN: Removed duplicated region for block: B:40:0x00c8  */
                /* JADX WARN: Removed duplicated region for block: B:47:0x00fb A[RETURN] */
                /* JADX WARN: Removed duplicated region for block: B:49:0x012e  */
                /* JADX WARN: Removed duplicated region for block: B:53:0x0050  */
                /* JADX WARN: Removed duplicated region for block: B:8:0x0024  */
                /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:40:0x00f9 -> B:18:0x0121). Please report as a decompilation issue!!! */
                @Override // kotlin.InterfaceC14932yl
                @org.jetbrains.annotations.Nullable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final java.lang.Object emit(java.lang.Object r20, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk r21) {
                    /*
                        Method dump skipped, instructions count: 358
                        To view this dump add '--comments-level debug' option
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.follows.FollowsViewModel$special$$inlined$map$1.AnonymousClass2.emit(java.lang.Object, X.2xk):java.lang.Object");
                }
            }

            @Override // kotlin.InterfaceC160931r
            @Nullable
            public Object collect(@NotNull InterfaceC14932yl<? super FollowsViewModel.LoadedState> interfaceC14932yl, @NotNull InterfaceC14442xk interfaceC14442xk) {
                Object collect = InterfaceC160931r.this.collect(new AnonymousClass2(interfaceC14932yl, this), interfaceC14442xk);
                return collect != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : collect;
            }
        }));
        AnonymousClass323.A00(A01, new C163633b(new AnonymousClass4(null), new C159631e(new AnonymousClass3(null), followsRepository.peopleOnlineFlow, recentPartiesRepository.recentSessionsFlow)));
    }

    public final void logButtonClick(@NotNull ClickEventButtonId clickEventButtonId, @NotNull SurfaceType surfaceType) {
        C2PO.A0N(clickEventButtonId, surfaceType);
        this.logger.logButtonClick(clickEventButtonId, surfaceType);
    }

    @Override // kotlin.C0Em
    public void onCleared() {
        stopLoading();
    }
}
