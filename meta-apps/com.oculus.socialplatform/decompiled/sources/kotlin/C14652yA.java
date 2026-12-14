package kotlin;

import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u00022\u0006\u0010\u0003\u001a\u00020\u0004H\u008a@"}, d2 = {"<anonymous>", "", "T", "it", ""}, k = 3, mv = {1, 6, 0}, xi = 48)
@DebugMetadata(c = "kotlinx.coroutines.flow.FlowKt__ShareKt$launchSharing$1$1", f = "Share.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* renamed from: X.2yA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14652yA extends AbstractC14562xz implements C34i<Integer, InterfaceC14442xk<? super Boolean>, Object> {
    public /* synthetic */ int I$0;
    public int label;

    public C14652yA(InterfaceC14442xk<? super C14652yA> interfaceC14442xk) {
        super(2, interfaceC14442xk);
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        C14652yA c14652yA = new C14652yA(interfaceC14442xk);
        c14652yA.I$0 = C1Gf.A03(obj);
        return c14652yA;
    }

    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        if (this.label != 0) {
            throw C1Gc.A0k();
        }
        C2g5.A00(obj);
        return Boolean.valueOf(AnonymousClass001.A1R(this.I$0));
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(Integer num, InterfaceC14442xk<? super Boolean> interfaceC14442xk) {
        return ((C14652yA) create(Integer.valueOf(C1Gf.A03(num)), interfaceC14442xk)).invokeSuspend(C2TX.A00);
    }
}
