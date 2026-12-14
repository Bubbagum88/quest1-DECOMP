package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "T", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__CollectKt$launchIn$1", f = "Collect.kt", i = {}, l = {50}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.Pc, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0186Pc extends AnonymousClass40 implements AnonymousClass73<PB, ET<? super Es>, Object> {
    public final /* synthetic */ QC<T> $this_launchIn;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/QC<+TT;>;LX/ET<-LX/Pc;>;)V */
    public C0186Pc(ET et, QC qc) {
        super(et);
        this.$this_launchIn = qc;
    }

    @Override // kotlin.C7N
    @NotNull
    public final ET<Es> A01(@Nullable Object obj, @NotNull ET<?> et) {
        return new C0186Pc(et, this.$this_launchIn);
    }

    @Override // kotlin.C7N
    @Nullable
    public final Object A00(@NotNull Object obj) {
        Object obj2 = EL.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            Ex.A00(obj);
            QC<T> qc = this.$this_launchIn;
            this.label = 1;
            Object A0a = qc.A0a(this, new QD());
            if (A0a != obj2) {
                A0a = Es.A00;
            }
            if (A0a == obj2) {
                return obj2;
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
        return new C0186Pc(et, this.$this_launchIn).A00(Es.A00);
    }
}
