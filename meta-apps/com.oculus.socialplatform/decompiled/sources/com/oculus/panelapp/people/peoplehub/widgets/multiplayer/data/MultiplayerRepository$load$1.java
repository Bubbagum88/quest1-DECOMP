package com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data;

import com.oculus.panelapp.people.data.RequestResult;
import com.oculus.panelapp.people.peoplehub.ui.data.App;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.peoplehub.widgets.multiplayer.data.MultiplayerRepository$load$1", f = "MultiplayerRepository.kt", i = {}, l = {41, 42, 45}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class MultiplayerRepository$load$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ String $packageName;
    public int label;
    public final /* synthetic */ MultiplayerRepository this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MultiplayerRepository$load$1(MultiplayerRepository multiplayerRepository, String str, InterfaceC14442xk<? super MultiplayerRepository$load$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = multiplayerRepository;
        this.$packageName = str;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new MultiplayerRepository$load$1(this.this$0, this.$packageName, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((MultiplayerRepository$load$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        Object packageNameRequestResult;
        Object packageNameRequestResult2;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        try {
        } catch (IllegalStateException e) {
            MultiplayerRepository multiplayerRepository = this.this$0;
            String str = this.$packageName;
            RequestResult.Error error = new RequestResult.Error(e);
            this.label = 3;
            packageNameRequestResult = multiplayerRepository.setPackageNameRequestResult(str, error, this);
            if (packageNameRequestResult == c2x1) {
                return c2x1;
            }
        }
        if (i == 0) {
            C2g5.A00(obj);
            MultiplayerRepository multiplayerRepository2 = this.this$0;
            String str2 = this.$packageName;
            RequestResult.Loading loading = RequestResult.Loading.INSTANCE;
            this.label = 1;
            packageNameRequestResult2 = multiplayerRepository2.setPackageNameRequestResult(str2, loading, this);
            if (packageNameRequestResult2 == c2x1) {
                return c2x1;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    if (i != 3) {
                        throw C1Gc.A0k();
                    }
                    C2g5.A00(obj);
                    return C2TX.A00;
                }
                C2g5.A00(obj);
                this.this$0.fillAppStatus((App) obj);
                return C2TX.A00;
            }
            C2g5.A00(obj);
        }
        MultiplayerGamesFetcher multiplayerGamesFetcher = this.this$0.fetcher;
        String str3 = this.$packageName;
        this.label = 2;
        obj = multiplayerGamesFetcher.fetchApp(str3, this);
        if (obj == c2x1) {
            return c2x1;
        }
        this.this$0.fillAppStatus((App) obj);
        return C2TX.A00;
    }
}
