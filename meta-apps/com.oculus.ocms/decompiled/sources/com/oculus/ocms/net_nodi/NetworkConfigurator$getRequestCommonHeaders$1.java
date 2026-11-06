package com.oculus.ocms.net_nodi;

import android.content.Context;
import com.oculus.ocms.auth.OculusToken;
import java.util.Map;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C03330am;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C1SU;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.net_nodi.NetworkConfigurator$getRequestCommonHeaders$1", f = "NetworkConfigurator.kt", i = {}, l = {49}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class NetworkConfigurator$getRequestCommonHeaders$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ Map<String, String> $headers;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NetworkConfigurator$getRequestCommonHeaders$1(Context context, Map<String, String> map, InterfaceC03180aC<? super NetworkConfigurator$getRequestCommonHeaders$1> interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.$context = context;
        this.$headers = map;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new NetworkConfigurator$getRequestCommonHeaders$1(this.$context, this.$headers, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        Object objA00;
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            OculusToken.Companion companion = OculusToken.INSTANCE;
            Context context = this.$context;
            this.label = 1;
            objA00 = companion.A00(context, this);
            if (objA00 == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
            objA00 = ((Result) obj).value;
        }
        Map<String, String> map = this.$headers;
        if (objA00 instanceof C03330am) {
            objA00 = OculusToken.noToken;
        }
        map.put("Authorization", AnonymousClass008.A06("Bearer ", (String) objA00));
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((NetworkConfigurator$getRequestCommonHeaders$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}
