package com.oculus.panelapp.people.domain;

import android.content.Context;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource;
import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.fetchers.PeopleListDataObserver;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher;
import java.util.List;
import kotlin.AbstractC14682yJ;
import kotlin.AnonymousClass331;
import kotlin.C11C;
import kotlin.C14742yS;
import kotlin.C159631e;
import kotlin.C162032d;
import kotlin.C162632l;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C32B;
import kotlin.C32L;
import kotlin.C32k;
import kotlin.C32m;
import kotlin.C34h;
import kotlin.InterfaceC14442xk;
import kotlin.InterfaceC14932yl;
import kotlin.InterfaceC160931r;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ\"\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\r2\u0012\u0010\u0015\u001a\u000e\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u00130\u0016J\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00110\u0018J\b\u0010\u0019\u001a\u00020\u0013H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/oculus/panelapp/people/domain/IsUserActivatedUsecase;", "Lcom/oculus/panelapp/people/fetchers/PeopleListDataObserver;", "context", "Landroid/content/Context;", "friendsFetcher", "Lcom/oculus/panelapp/people/fetchers/blended/BlendedFriendsFetcher;", "oCConnectionRequestsFetcher", "Lcom/oculus/panelapp/people/fetchers/oc/OCConnectionRequestsFetcher;", "linkedIdentitiesNetworkDataSource", "Lcom/oculus/panelapp/people/data/LinkedIdentitiesNetworkDataSource;", "recentlyMetDataProvider", "Lcom/oculus/panelapp/people/fetchers/blended/RecentlyMetDataProvider;", "scope", "Lkotlinx/coroutines/CoroutineScope;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/fetchers/blended/BlendedFriendsFetcher;Lcom/oculus/panelapp/people/fetchers/oc/OCConnectionRequestsFetcher;Lcom/oculus/panelapp/people/data/LinkedIdentitiesNetworkDataSource;Lcom/oculus/panelapp/people/fetchers/blended/RecentlyMetDataProvider;Lkotlinx/coroutines/CoroutineScope;)V", "isActivatedFromFetchers", "Lkotlinx/coroutines/flow/MutableSharedFlow;", "", "isActivatedSubscribe", "", "consumingScope", "onSuccess", "Lkotlin/Function1;", "isUserActivated", "Lkotlinx/coroutines/flow/SharedFlow;", "onPeopleListsUpdated", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class IsUserActivatedUsecase implements PeopleListDataObserver {

    @NotNull
    public final Context context;

    @NotNull
    public final BlendedFriendsFetcher friendsFetcher;

    @NotNull
    public final C32k<Boolean> isActivatedFromFetchers;

    @NotNull
    public final LinkedIdentitiesNetworkDataSource linkedIdentitiesNetworkDataSource;

    @NotNull
    public final OCConnectionRequestsFetcher oCConnectionRequestsFetcher;

    @NotNull
    public final RecentlyMetDataProvider recentlyMetDataProvider;

    @NotNull
    public final C32B scope;

    /* JADX WARN: Removed duplicated region for block: B:19:0x0034  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x008c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ kotlin.AnonymousClass331 A00(kotlin.C32B r8, kotlin.InterfaceC160931r r9, kotlin.InterfaceC161932c r10) {
        /*
            r4 = 0
            r7 = 1
            int r0 = kotlin.C15452ze.A00
            r6 = 0
            if (r4 >= r0) goto L8
            r6 = r0
        L8:
            boolean r0 = r9 instanceof kotlin.C31T
            if (r0 == 0) goto L59
            r3 = r9
            X.31T r3 = (kotlin.C31T) r3
            boolean r0 = r3 instanceof kotlin.C31Y
            if (r0 == 0) goto L59
            r0 = r3
            X.31S r0 = (kotlin.C31S) r0
            X.31r<S> r5 = r0.A00
            if (r5 == 0) goto L59
            int r2 = r3.A00
            r0 = -3
            if (r2 == r0) goto L4e
            r0 = -2
            if (r2 == r0) goto L4e
            if (r2 == 0) goto L4e
            r7 = r2
        L25:
            X.32L r1 = r3.A02
            X.2yT r0 = r3.A01
            X.333 r3 = new X.333
            r3.<init>(r0, r1, r5, r7)
        L2e:
            int r1 = r3.A00
            X.32L r2 = r3.A02
            if (r1 < 0) goto L8c
            if (r1 > 0) goto L63
            X.32L r0 = kotlin.C32L.SUSPEND
            if (r2 == r0) goto L63
            java.lang.String r1 = "replay or extraBufferCapacity must be positive with non-default onBufferOverflow strategy "
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = kotlin.AnonymousClass001.A0V(r2, r1, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L4e:
            X.32L r1 = r3.A02
            X.32L r0 = kotlin.C32L.SUSPEND
            if (r1 != r0) goto L25
            r7 = r6
            if (r2 != 0) goto L25
            r7 = 0
            goto L25
        L59:
            X.32L r1 = kotlin.C32L.SUSPEND
            X.2yS r0 = kotlin.C14742yS.A00
            X.333 r3 = new X.333
            r3.<init>(r0, r1, r9, r6)
            goto L2e
        L63:
            X.32m r6 = new X.32m
            r6.<init>(r2, r4, r1)
            X.2yT r1 = r3.A01
            X.31r<T> r5 = r3.A03
            X.2zT r3 = kotlin.C32j.A00
            X.32c r0 = kotlin.C162032d.A00
            r7 = r10
            boolean r0 = kotlin.C2PO.A0Y(r10, r0)
            if (r0 == 0) goto L89
            X.308 r0 = kotlin.AnonymousClass308.DEFAULT
        L79:
            r4 = 0
            X.32Q r2 = new X.32Q
            r2.<init>(r3, r4, r5, r6, r7)
            X.30O r1 = kotlin.AnonymousClass307.A01(r1, r2, r8, r0)
            X.32n r0 = new X.32n
            r0.<init>(r1, r6)
            return r0
        L89:
            X.308 r0 = kotlin.AnonymousClass308.UNDISPATCHED
            goto L79
        L8c:
            java.lang.Integer r2 = java.lang.Integer.valueOf(r1)
            java.lang.String r1 = "extraBufferCapacity cannot be negative, but was "
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0g()
            java.lang.String r0 = kotlin.AnonymousClass001.A0V(r2, r1, r0)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.domain.IsUserActivatedUsecase.A00(X.32B, X.31r, X.32c):X.331");
    }

    @NotNull
    public final AnonymousClass331<Boolean> isUserActivated() {
        if (!DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.VRSG_SEE_DISCOVER_PEOPLE_PANEL) || !SimileAccountUtil.isSimileAccount(this.context)) {
            return A00(this.scope, new C162632l(C1Gc.A0i()), C162032d.A01);
        }
        this.friendsFetcher.registerPeopleListObserver(this);
        this.oCConnectionRequestsFetcher.registerPeopleListObserver(this);
        this.recentlyMetDataProvider.registerPeopleListObserver(this);
        this.friendsFetcher.loadFriends();
        this.oCConnectionRequestsFetcher.loadFriendRequests();
        this.recentlyMetDataProvider.fetch();
        final C32k<RequestResult<List<GraphQLFXIdentityType>>> loadLinkedIdentities = this.linkedIdentitiesNetworkDataSource.loadLinkedIdentities();
        final InterfaceC160931r<RequestResult<? extends List<? extends GraphQLFXIdentityType>>> interfaceC160931r = new InterfaceC160931r<RequestResult<? extends List<? extends GraphQLFXIdentityType>>>() { // from class: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1

            @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u00032\u0006\u0010\u0004\u001a\u0002H\u0002H\u008a@¢\u0006\u0004\b\u0005\u0010\u0006¨\u0006\b"}, d2 = {"<anonymous>", "", "T", "R", "value", "emit", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx/coroutines/flow/FlowKt__EmittersKt$unsafeTransform$1$1", "kotlinx/coroutines/flow/FlowKt__TransformKt$filter$$inlined$unsafeTransform$1$2"}, k = 3, mv = {1, 7, 1}, xi = 48)
            /* renamed from: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2, reason: invalid class name */
            public static final class AnonymousClass2<T> implements InterfaceC14932yl, C11C {
                public final /* synthetic */ InterfaceC14932yl $this_unsafeFlow;

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                @DebugMetadata(c = "com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2", f = "IsUserActivatedUsecase.kt", i = {}, l = {223}, m = "emit", n = {}, s = {})
                /* renamed from: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2$1, reason: invalid class name */
                public static final class AnonymousClass1 extends AbstractC14682yJ {
                    public Object L$0;
                    public Object L$1;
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

                public AnonymousClass2(InterfaceC14932yl interfaceC14932yl) {
                    this.$this_unsafeFlow = interfaceC14932yl;
                }

                /* JADX WARN: Removed duplicated region for block: B:15:0x0023  */
                /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
                @Override // kotlin.InterfaceC14932yl
                @org.jetbrains.annotations.Nullable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final java.lang.Object emit(java.lang.Object r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk r7) {
                    /*
                        r5 = this;
                        boolean r0 = r7 instanceof com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1.AnonymousClass2.AnonymousClass1
                        if (r0 == 0) goto L35
                        r4 = r7
                        com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2$1 r4 = (com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1.AnonymousClass2.AnonymousClass1) r4
                        int r2 = r4.label
                        r1 = -2147483648(0xffffffff80000000, float:-0.0)
                        r0 = r2 & r1
                        if (r0 == 0) goto L35
                        int r2 = r2 - r1
                        r4.label = r2
                    L12:
                        java.lang.Object r1 = r4.result
                        X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
                        int r0 = r4.label
                        r2 = 1
                        if (r0 == 0) goto L23
                        if (r0 != r2) goto L3b
                        kotlin.C2g5.A00(r1)
                    L20:
                        X.2TX r0 = kotlin.C2TX.A00
                        return r0
                    L23:
                        kotlin.C2g5.A00(r1)
                        X.2yl r1 = r5.$this_unsafeFlow
                        boolean r0 = r6 instanceof com.oculus.panelapp.people.data.RequestResult.Success
                        if (r0 == 0) goto L20
                        r4.label = r2
                        java.lang.Object r0 = r1.emit(r6, r4)
                        if (r0 != r3) goto L20
                        return r3
                    L35:
                        com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2$1 r4 = new com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1$2$1
                        r4.<init>(r7)
                        goto L12
                    L3b:
                        java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$filter$1.AnonymousClass2.emit(java.lang.Object, X.2xk):java.lang.Object");
                }
            }

            @Override // kotlin.InterfaceC160931r
            @Nullable
            public Object collect(@NotNull InterfaceC14932yl<? super RequestResult<? extends List<? extends GraphQLFXIdentityType>>> interfaceC14932yl, @NotNull InterfaceC14442xk interfaceC14442xk) {
                Object collect = InterfaceC160931r.this.collect(new AnonymousClass2(interfaceC14932yl), interfaceC14442xk);
                return collect != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : collect;
            }
        };
        return A00(this.scope, new C159631e(new IsUserActivatedUsecase$isUserActivated$3(null), new InterfaceC160931r<Boolean>() { // from class: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1

            @Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u00032\u0006\u0010\u0004\u001a\u0002H\u0002H\u008a@¢\u0006\u0004\b\u0005\u0010\u0006¨\u0006\b"}, d2 = {"<anonymous>", "", "T", "R", "value", "emit", "(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "kotlinx/coroutines/flow/FlowKt__EmittersKt$unsafeTransform$1$1", "kotlinx/coroutines/flow/FlowKt__TransformKt$map$$inlined$unsafeTransform$1$2"}, k = 3, mv = {1, 7, 1}, xi = 48)
            /* renamed from: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2, reason: invalid class name */
            public static final class AnonymousClass2<T> implements InterfaceC14932yl, C11C {
                public final /* synthetic */ InterfaceC14932yl $this_unsafeFlow;

                @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
                @DebugMetadata(c = "com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2", f = "IsUserActivatedUsecase.kt", i = {}, l = {223}, m = "emit", n = {}, s = {})
                /* renamed from: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2$1, reason: invalid class name */
                public static final class AnonymousClass1 extends AbstractC14682yJ {
                    public Object L$0;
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

                public AnonymousClass2(InterfaceC14932yl interfaceC14932yl) {
                    this.$this_unsafeFlow = interfaceC14932yl;
                }

                /* JADX WARN: Removed duplicated region for block: B:15:0x0023  */
                /* JADX WARN: Removed duplicated region for block: B:8:0x001b  */
                @Override // kotlin.InterfaceC14932yl
                @org.jetbrains.annotations.Nullable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final java.lang.Object emit(java.lang.Object r6, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk r7) {
                    /*
                        r5 = this;
                        boolean r0 = r7 instanceof com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1.AnonymousClass2.AnonymousClass1
                        if (r0 == 0) goto L47
                        r4 = r7
                        com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2$1 r4 = (com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1.AnonymousClass2.AnonymousClass1) r4
                        int r2 = r4.label
                        r1 = -2147483648(0xffffffff80000000, float:-0.0)
                        r0 = r2 & r1
                        if (r0 == 0) goto L47
                        int r2 = r2 - r1
                        r4.label = r2
                    L12:
                        java.lang.Object r1 = r4.result
                        X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
                        int r0 = r4.label
                        r2 = 1
                        if (r0 == 0) goto L23
                        if (r0 != r2) goto L4d
                        kotlin.C2g5.A00(r1)
                    L20:
                        X.2TX r0 = kotlin.C2TX.A00
                        return r0
                    L23:
                        kotlin.C2g5.A00(r1)
                        X.2yl r1 = r5.$this_unsafeFlow
                        com.oculus.panelapp.people.data.RequestResult r6 = (com.oculus.panelapp.people.data.RequestResult) r6
                        java.lang.String r0 = "null cannot be cast to non-null type com.oculus.panelapp.people.data.RequestResult.Success<kotlin.collections.List<com.oculus.graphql.oculus.enums.GraphQLFXIdentityType>>"
                        kotlin.C2PO.A0S(r6, r0)
                        com.oculus.panelapp.people.data.RequestResult$Success r6 = (com.oculus.panelapp.people.data.RequestResult.Success) r6
                        T r0 = r6.value
                        java.util.Collection r0 = (java.util.Collection) r0
                        boolean r0 = kotlin.C1Gf.A0i(r0)
                        java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
                        r4.label = r2
                        java.lang.Object r0 = r1.emit(r0, r4)
                        if (r0 != r3) goto L20
                        return r3
                    L47:
                        com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2$1 r4 = new com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1$2$1
                        r4.<init>(r7)
                        goto L12
                    L4d:
                        java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$$inlined$map$1.AnonymousClass2.emit(java.lang.Object, X.2xk):java.lang.Object");
                }
            }

            @Override // kotlin.InterfaceC160931r
            @Nullable
            public Object collect(@NotNull InterfaceC14932yl<? super Boolean> interfaceC14932yl, @NotNull InterfaceC14442xk interfaceC14442xk) {
                Object collect = InterfaceC160931r.this.collect(new AnonymousClass2(interfaceC14932yl), interfaceC14442xk);
                return collect != C2X1.COROUTINE_SUSPENDED ? C2TX.A00 : collect;
            }
        }, this.isActivatedFromFetchers), C162032d.A01);
    }

    @Override // com.oculus.panelapp.people.fetchers.PeopleListDataObserver
    public void onPeopleListsUpdated() {
        if (this.friendsFetcher.getEnoughDataFetched() && this.oCConnectionRequestsFetcher.getEnoughDataFetched() && this.recentlyMetDataProvider.getEnoughDataFetched()) {
            C14742yS.A00(new IsUserActivatedUsecase$onPeopleListsUpdated$1(this, null), this.scope);
        }
    }

    public IsUserActivatedUsecase(@NotNull Context context, @NotNull BlendedFriendsFetcher blendedFriendsFetcher, @NotNull OCConnectionRequestsFetcher oCConnectionRequestsFetcher, @NotNull LinkedIdentitiesNetworkDataSource linkedIdentitiesNetworkDataSource, @NotNull RecentlyMetDataProvider recentlyMetDataProvider, @NotNull C32B c32b) {
        C2PO.A0O(context, blendedFriendsFetcher);
        C2PO.A0R(oCConnectionRequestsFetcher, linkedIdentitiesNetworkDataSource, recentlyMetDataProvider, c32b);
        this.context = context;
        this.friendsFetcher = blendedFriendsFetcher;
        this.oCConnectionRequestsFetcher = oCConnectionRequestsFetcher;
        this.linkedIdentitiesNetworkDataSource = linkedIdentitiesNetworkDataSource;
        this.recentlyMetDataProvider = recentlyMetDataProvider;
        this.scope = c32b;
        this.isActivatedFromFetchers = new C32m(C32L.SUSPEND, 0, 0);
    }

    public final void isActivatedSubscribe(@NotNull C32B c32b, @NotNull C34h<? super Boolean, C2TX> c34h) {
        C2PO.A0N(c32b, c34h);
        C14742yS.A00(new IsUserActivatedUsecase$isActivatedSubscribe$1(this, c34h, null), c32b);
    }
}
