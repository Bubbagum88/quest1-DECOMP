package com.oculus.panelapp.people.data;

import com.oculus.graphql.oculus.enums.GraphQLFXIdentityType;
import com.oculus.panelapp.people.data.RequestResult;
import java.util.List;
import kotlin.AbstractC14562xz;
import kotlin.C1Gc;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C32B;
import kotlin.C32k;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1", f = "LinkedIdentitiesNetworkDataSource.kt", i = {}, l = {50}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ C32k<RequestResult<List<GraphQLFXIdentityType>>> $linkedIdentities;
    public final /* synthetic */ Throwable $t;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1(C32k<RequestResult<List<GraphQLFXIdentityType>>> c32k, Throwable th, InterfaceC14442xk<? super LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.$linkedIdentities = c32k;
        this.$t = th;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1(this.$linkedIdentities, this.$t, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((LinkedIdentitiesNetworkDataSource$loadLinkedIdentities$1$onFailure$1) create(c32b, interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C2g5.A00(obj);
            C32k<RequestResult<List<GraphQLFXIdentityType>>> c32k = this.$linkedIdentities;
            RequestResult.Error error = new RequestResult.Error(this.$t);
            this.label = 1;
            if (c32k.emit(error, this) == c2x1) {
                return c2x1;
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
