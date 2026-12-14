package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data;

import com.oculus.panelapp.people.peoplehub.ui.data.App;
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
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository$fillAppStatus$1", f = "MultiplayerRepository.kt", i = {}, l = {66}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MultiplayerRepository$fillAppStatus$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ App $app;
    public int label;
    public final /* synthetic */ MultiplayerRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerRepository$fillAppStatus$1(App app, MultiplayerRepository multiplayerRepository, InterfaceC14442xk<? super MultiplayerRepository$fillAppStatus$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$app = app;
        this.this$0 = multiplayerRepository;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new MultiplayerRepository$fillAppStatus$1(this.$app, this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((MultiplayerRepository$fillAppStatus$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0035, code lost:
    
        if (r1 == com.oculus.library.model.AppStatus.INSTALLING) goto L18;
     */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r16) {
        /*
            r15 = this;
            X.2X1 r2 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r15.label
            r3 = 1
            if (r0 == 0) goto Lf
            if (r0 != r3) goto L66
            kotlin.C2g5.A00(r16)
        Lc:
            X.2TX r2 = kotlin.C2TX.A00
            return r2
        Lf:
            kotlin.C2g5.A00(r16)
            com.oculus.panelapp.people.peoplehub.ui.data.App r5 = r15.$app
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository r0 = r15.this$0
            android.content.Context r1 = r0.context
            java.lang.String r0 = r5.packageName
            com.oculus.library.model.App r0 = com.oculus.vrshell.util.LibraryApiUtil.getApplication_BLOCKING(r1, r0)
            if (r0 == 0) goto L52
            boolean r11 = r0.isInstalled()
            com.oculus.library.model.AppStatus r1 = r0.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.DOWNLOADING
            if (r1 == r0) goto L37
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.DOWNLOAD_QUEUED
            if (r1 == r0) goto L37
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.DOWNLOADING_AND_LAUNCHABLE
            if (r1 == r0) goto L37
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLING
            r13 = 0
            if (r1 != r0) goto L38
        L37:
            r13 = 1
        L38:
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.ENTITLED
            boolean r12 = kotlin.AnonymousClass001.A1Z(r1, r0)
            com.oculus.panelapp.people.peoplehub.ui.data.App r4 = r15.$app
            java.lang.String r5 = r4.name
            java.lang.String r6 = r4.id
            java.lang.String r7 = r4.coverPortraitImage
            java.lang.String r8 = r4.iconImage
            java.lang.String r9 = r4.video
            java.lang.String r10 = r4.packageName
            boolean r14 = r4.isFree
            com.oculus.panelapp.people.peoplehub.ui.data.App r5 = r4.copy(r5, r6, r7, r8, r9, r10, r11, r12, r13, r14)
        L52:
            com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository r4 = r15.this$0
            com.oculus.panelapp.people.peoplehub.ui.data.App r0 = r15.$app
            java.lang.String r1 = r0.packageName
            com.oculus.panelapp.people.data.RequestResult$Success r0 = new com.oculus.panelapp.people.data.RequestResult$Success
            r0.<init>(r5)
            r15.label = r3
            java.lang.Object r0 = com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository.access$setPackageNameRequestResult(r4, r1, r0, r15)
            if (r0 != r2) goto Lc
            return r2
        L66:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository$fillAppStatus$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
