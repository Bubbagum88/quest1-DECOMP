package com.oculus.panelapp.people.domain;

import kotlin.AbstractC14562xz;
import kotlin.C2TX;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.domain.IsUserActivatedUsecase$onPeopleListsUpdated$1", f = "IsUserActivatedUsecase.kt", i = {}, l = {69}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class IsUserActivatedUsecase$onPeopleListsUpdated$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public int label;
    public final /* synthetic */ IsUserActivatedUsecase this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IsUserActivatedUsecase$onPeopleListsUpdated$1(IsUserActivatedUsecase isUserActivatedUsecase, InterfaceC14442xk<? super IsUserActivatedUsecase$onPeopleListsUpdated$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = isUserActivatedUsecase;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new IsUserActivatedUsecase$onPeopleListsUpdated$1(this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return new IsUserActivatedUsecase$onPeopleListsUpdated$1(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x005b, code lost:
    
        if (r1 != false) goto L14;
     */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r6) {
        /*
            r5 = this;
            X.2X1 r3 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r5.label
            r4 = 1
            if (r0 == 0) goto Lf
            if (r0 != r4) goto L6b
            kotlin.C2g5.A00(r6)
        Lc:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        Lf:
            kotlin.C2g5.A00(r6)
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r1 = r5.this$0
            com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher r0 = r1.friendsFetcher
            r0.removePeopleListObserver(r1)
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r1 = r5.this$0
            com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher r0 = r1.oCConnectionRequestsFetcher
            r0.removePeopleListObserver(r1)
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r1 = r5.this$0
            com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider r0 = r1.recentlyMetDataProvider
            r0.removePeopleListObserver(r1)
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r0 = r5.this$0
            X.32k<java.lang.Boolean> r2 = r0.isActivatedFromFetchers
            com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher r0 = r0.friendsFetcher
            java.util.List r0 = r0.getData()
            kotlin.C2PO.A0E(r0)
            boolean r0 = kotlin.C1Gf.A0i(r0)
            if (r0 != 0) goto L5d
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r0 = r5.this$0
            com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher r0 = r0.oCConnectionRequestsFetcher
            java.util.List r0 = r0.getData()
            kotlin.C2PO.A0E(r0)
            boolean r0 = kotlin.C1Gf.A0i(r0)
            if (r0 != 0) goto L5d
            com.oculus.panelapp.people.domain.IsUserActivatedUsecase r0 = r5.this$0
            com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider r0 = r0.recentlyMetDataProvider
            java.util.List r0 = r0.getData()
            kotlin.C2PO.A0E(r0)
            boolean r1 = kotlin.C1Gf.A0i(r0)
            r0 = 0
            if (r1 == 0) goto L5e
        L5d:
            r0 = 1
        L5e:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r5.label = r4
            java.lang.Object r0 = r2.emit(r0, r5)
            if (r0 != r3) goto Lc
            return r3
        L6b:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$onPeopleListsUpdated$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
