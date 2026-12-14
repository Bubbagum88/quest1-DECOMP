package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.AnonymousClass40;
import kotlin.AnonymousClass73;
import kotlin.C0143Md;
import kotlin.C0190Pi;
import kotlin.EL;
import kotlin.ET;
import kotlin.EnumC0192Pk;
import kotlin.Es;
import kotlin.Ex;
import kotlin.Metadata;
import kotlin.PB;
import kotlin.PF;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlinx.coroutines.flow.MutableSharedFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.OcUserManager$1", f = "OcUserManager.kt", i = {}, l = {42}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class OcUserManager$1 extends AnonymousClass40 implements AnonymousClass73<PB, ET<? super Es>, Object> {
    public int label;
    public final /* synthetic */ PF this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OcUserManager$1(PF pf, ET<? super OcUserManager$1> et) {
        super(et);
        this.this$0 = pf;
    }

    @Override // kotlin.C7N
    @NotNull
    public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
        return new OcUserManager$1(this.this$0, et);
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        EL el = EL.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            Ex.A00(obj);
            UserHybrid userHybrid = new UserHybrid(this.this$0.A00.A00());
            MutableSharedFlow<C0190Pi> mutableSharedFlow = this.this$0.A02;
            C0190Pi c0190Pi = new C0190Pi(EnumC0192Pk.AVAILABLE, userHybrid);
            this.label = 1;
            if (mutableSharedFlow.A0k(c0190Pi, this) == el) {
                return el;
            }
        } else {
            if (i != 1) {
                throw C0143Md.A01();
            }
            Ex.A00(obj);
        }
        return Es.A00;
    }

    @Override // kotlin.AnonymousClass73
    public final /* bridge */ /* synthetic */ Object A1F(PB pb, ET<? super Es> et) {
        return new OcUserManager$1(this.this$0, et).A00(Es.A00);
    }
}
