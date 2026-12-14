package com.facebook.wearable.system.location.service.vros.runtime_ipc;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.AnonymousClass40;
import kotlin.AnonymousClass73;
import kotlin.C0143Md;
import kotlin.C0187Pf;
import kotlin.C7Z;
import kotlin.EL;
import kotlin.ET;
import kotlin.EnumC0191Pj;
import kotlin.Es;
import kotlin.Ex;
import kotlin.Metadata;
import kotlin.PB;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlinx.coroutines.flow.MutableSharedFlow;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
@DebugMetadata(c = "com.facebook.wearable.system.location.service.vros.runtime_ipc.BasicWifiScanner$onScanFailed$1", f = "BasicWifiScanner.kt", i = {}, l = {93}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class BasicWifiScanner$onScanFailed$1 extends AnonymousClass40 implements AnonymousClass73<PB, ET<? super Es>, Object> {
    public int label;
    public final /* synthetic */ BasicWifiScanner this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BasicWifiScanner$onScanFailed$1(BasicWifiScanner basicWifiScanner, ET<? super BasicWifiScanner$onScanFailed$1> et) {
        super(et);
        this.this$0 = basicWifiScanner;
    }

    @Override // kotlin.C7N
    @NotNull
    public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
        return new BasicWifiScanner$onScanFailed$1(this.this$0, et);
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        EL el = EL.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            Ex.A00(obj);
            MutableSharedFlow<C0187Pf> mutableSharedFlow = this.this$0.A05;
            C0187Pf c0187Pf = new C0187Pf(EnumC0191Pj.FAILED, C7Z.A00);
            this.label = 1;
            if (mutableSharedFlow.A0k(c0187Pf, this) == el) {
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
        return new BasicWifiScanner$onScanFailed$1(this.this$0, et).A00(Es.A00);
    }
}
