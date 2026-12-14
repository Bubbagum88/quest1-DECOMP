package com.oculus.panelapp.people.recentlymet;

import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2g5;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", SocialDBContract.Presence.ARG_USER_ID, ""}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.recentlymet.RecentlyMetViewModel$start$3", f = "RecentlyMetViewModel.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class RecentlyMetViewModel$start$3 extends AbstractC14562xz implements C34i<String, InterfaceC14442xk<? super C2TX>, Object> {
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ RecentlyMetViewModel this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetViewModel$start$3(RecentlyMetViewModel recentlyMetViewModel, InterfaceC14442xk<? super RecentlyMetViewModel$start$3> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = recentlyMetViewModel;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        RecentlyMetViewModel$start$3 recentlyMetViewModel$start$3 = new RecentlyMetViewModel$start$3(this.this$0, interfaceC14442xk);
        recentlyMetViewModel$start$3.L$0 = obj;
        return recentlyMetViewModel$start$3;
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull String str, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((RecentlyMetViewModel$start$3) create(str, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        this.this$0._userChangedData.A0A(this.L$0);
        return C2TX.A00;
    }
}
