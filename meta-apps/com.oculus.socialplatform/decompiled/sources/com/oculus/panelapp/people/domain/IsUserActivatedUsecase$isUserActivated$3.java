package com.oculus.panelapp.people.domain;

import kotlin.AbstractC14562xz;
import kotlin.AnonymousClass001;
import kotlin.C2TX;
import kotlin.C34j;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00012\u0006\u0010\u0003\u001a\u00020\u0001H\u008a@"}, d2 = {"<anonymous>", "", "isActivatedIdentities", "isActivatedFetchers"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$3", f = "IsUserActivatedUsecase.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class IsUserActivatedUsecase$isUserActivated$3 extends AbstractC14562xz implements C34j<Boolean, Boolean, InterfaceC14442xk<? super Boolean>, Object> {
    public /* synthetic */ boolean Z$0;
    public /* synthetic */ boolean Z$1;
    public int label;

    public IsUserActivatedUsecase$isUserActivated$3(InterfaceC14442xk<? super IsUserActivatedUsecase$isUserActivated$3> interfaceC14442xk) {
        super(3, interfaceC14442xk);
    }

    @Nullable
    public final Object invoke(boolean z, boolean z2, @Nullable InterfaceC14442xk<? super Boolean> interfaceC14442xk) {
        IsUserActivatedUsecase$isUserActivated$3 isUserActivatedUsecase$isUserActivated$3 = new IsUserActivatedUsecase$isUserActivated$3(interfaceC14442xk);
        isUserActivatedUsecase$isUserActivated$3.Z$0 = z;
        isUserActivatedUsecase$isUserActivated$3.Z$1 = z2;
        return isUserActivatedUsecase$isUserActivated$3.invokeSuspend(C2TX.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000e, code lost:
    
        if (r1 != false) goto L8;
     */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r3) {
        /*
            r2 = this;
            int r0 = r2.label
            if (r0 != 0) goto L16
            kotlin.C2g5.A00(r3)
            boolean r0 = r2.Z$0
            boolean r1 = r2.Z$1
            if (r0 != 0) goto L10
            r0 = 0
            if (r1 == 0) goto L11
        L10:
            r0 = 1
        L11:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        L16:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.domain.IsUserActivatedUsecase$isUserActivated$3.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34j
    public /* bridge */ /* synthetic */ Object invoke(Boolean bool, Boolean bool2, InterfaceC14442xk<? super Boolean> interfaceC14442xk) {
        return invoke(AnonymousClass001.A1Y(bool), AnonymousClass001.A1Y(bool2), interfaceC14442xk);
    }
}
