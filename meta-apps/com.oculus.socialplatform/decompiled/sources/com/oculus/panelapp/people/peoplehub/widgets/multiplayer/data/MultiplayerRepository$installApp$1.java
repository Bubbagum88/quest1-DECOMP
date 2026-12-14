package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data;

import com.oculus.library.model.InstallerCallback;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository$installApp$1", f = "MultiplayerRepository.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MultiplayerRepository$installApp$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ InstallerCallback $callback;
    public final /* synthetic */ String $packageName;
    public int label;
    public final /* synthetic */ MultiplayerRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerRepository$installApp$1(MultiplayerRepository multiplayerRepository, String str, InstallerCallback installerCallback, InterfaceC14442xk<? super MultiplayerRepository$installApp$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = multiplayerRepository;
        this.$packageName = str;
        this.$callback = installerCallback;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new MultiplayerRepository$installApp$1(this.this$0, this.$packageName, this.$callback, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((MultiplayerRepository$installApp$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        LibraryApiUtil.prioritizeDownloadAndInstall_BLOCKING(this.this$0.context, this.$packageName, this.$callback);
        return C2TX.A00;
    }
}
