package com.oculus.ocms.entitlements.init;

import com.oculus.ocms.entitlements.channels.Channel;
import java.util.List;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.entitlements.init.ChannelManager$handle$1", f = "ChannelManager.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ChannelManager$handle$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ List<Channel> $channels;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public ChannelManager$handle$1(List<? extends Channel> list, InterfaceC03180aC<? super ChannelManager$handle$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$channels = list;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new ChannelManager$handle$1(this.$channels, interfaceC03180aC);
    }

    /* JADX WARN: Removed duplicated region for block: B:133:0x04b1  */
    /* JADX WARN: Removed duplicated region for block: B:200:0x0252 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:202:0x01b1 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x024a  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0266  */
    @Override // kotlin.AbstractC01330Ij
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.NotNull java.lang.Object r93) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1561
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.entitlements.init.ChannelManager$handle$1.A00(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return new ChannelManager$handle$1(this.$channels, interfaceC03180aC).A00(C03310ae.A00);
    }
}
