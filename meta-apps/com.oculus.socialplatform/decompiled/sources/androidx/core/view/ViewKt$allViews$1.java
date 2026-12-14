package androidx.core.view;

import android.view.View;
import android.view.ViewGroup;
import java.util.Iterator;
import kotlin.AbstractC14552xy;
import kotlin.AbstractC14572y1;
import kotlin.C14422xi;
import kotlin.C14432xj;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C2TX;
import kotlin.C2X1;
import kotlin.C2g5;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.sequences.SequenceScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlin/sequences/SequenceScope;", "Landroid/view/View;"}, k = 3, mv = {1, 5, 1}, xi = 48)
@DebugMetadata(c = "androidx.core.view.ViewKt$allViews$1", f = "View.kt", i = {0}, l = {406, 408}, m = "invokeSuspend", n = {"$this$sequence"}, s = {"L$0"})
/* loaded from: classes2.dex */
public final class ViewKt$allViews$1 extends AbstractC14552xy implements C34i<SequenceScope<? super View>, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ View $this_allViews;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewKt$allViews$1(View view, InterfaceC14442xk<? super ViewKt$allViews$1> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.$this_allViews = view;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        ViewKt$allViews$1 viewKt$allViews$1 = new ViewKt$allViews$1(this.$this_allViews, interfaceC14442xk);
        viewKt$allViews$1.L$0 = obj;
        return viewKt$allViews$1;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [T, android.view.View] */
    @Override // kotlin.AbstractC14572y1
    @Nullable
    public final Object invokeSuspend(@NotNull Object obj) {
        C14432xj c14432xj;
        C2X1 c2x1 = C2X1.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i != 0) {
            if (i == 1) {
                c14432xj = (C14432xj) this.L$0;
                C2g5.A00(obj);
                View view = this.$this_allViews;
                if (view instanceof ViewGroup) {
                    ViewGroup viewGroup = (ViewGroup) view;
                    C2PO.A0K(viewGroup, 0);
                    C14422xi c14422xi = new C14422xi(new ViewGroupKt$descendants$1(viewGroup, null));
                    this.L$0 = null;
                    this.label = 2;
                    Iterator it = c14422xi.iterator();
                    if (it.hasNext()) {
                        c14432xj.A02 = it;
                        c14432xj.A00 = 2;
                    } else if (C2TX.A00 == c2x1) {
                        return c2x1;
                    }
                }
            } else {
                if (i != 2) {
                    throw C1Gc.A0k();
                }
                C2g5.A00(obj);
            }
            return C2TX.A00;
        }
        C2g5.A00(obj);
        c14432xj = (C14432xj) this.L$0;
        ?? r0 = this.$this_allViews;
        this.L$0 = c14432xj;
        this.label = 1;
        c14432xj.A01 = r0;
        c14432xj.A00 = 3;
        c14432xj.A03 = this;
        return c2x1;
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(SequenceScope<? super View> sequenceScope, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((ViewKt$allViews$1) AbstractC14572y1.A00(interfaceC14442xk, sequenceScope, this)).invokeSuspend(C2TX.A00);
    }
}
