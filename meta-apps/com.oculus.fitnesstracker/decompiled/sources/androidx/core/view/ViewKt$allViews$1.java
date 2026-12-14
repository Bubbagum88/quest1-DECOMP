package androidx.core.view;

import X.AbstractC12430xK;
import X.AnonymousClass000;
import X.C08Z;
import X.C0UD;
import X.C12330wr;
import X.C12360wu;
import X.C12370wv;
import X.InterfaceC01550Fe;
import X.InterfaceC07340hd;
import X.InterfaceC12550xa;
import android.view.View;
import android.view.ViewGroup;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.core.view.ViewKt$allViews$1", f = "View.kt", i = {0}, l = {406, 408}, m = "invokeSuspend", n = {"$this$sequence"}, s = {"L$0"})
/* loaded from: classes.dex */
public final class ViewKt$allViews$1 extends AbstractC12430xK implements InterfaceC01550Fe {
    public final /* synthetic */ View $this_allViews;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewKt$allViews$1(View view, InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.$this_allViews = view;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // X.InterfaceC01550Fe
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object invoke(InterfaceC12550xa interfaceC12550xa, C12330wr c12330wr) {
        return ((ViewKt$allViews$1) create(c12330wr, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        ViewKt$allViews$1 viewKt$allViews$1 = new ViewKt$allViews$1(this.$this_allViews, interfaceC12550xa);
        viewKt$allViews$1.L$0 = obj;
        return viewKt$allViews$1;
    }

    @Override // X.AbstractC12590xh
    public final Object invokeSuspend(Object obj) {
        Object A00 = C12370wv.A00();
        int i = this.label;
        if (i == 0) {
            C12360wu.A00(obj);
            C12330wr c12330wr = (C12330wr) this.L$0;
            View view = this.$this_allViews;
            this.L$0 = c12330wr;
            this.label = 1;
            c12330wr.A02(view, this);
            return A00;
        }
        if (i == 1) {
            C12330wr c12330wr2 = (C12330wr) this.L$0;
            C12360wu.A00(obj);
            View view2 = this.$this_allViews;
            if (view2 instanceof ViewGroup) {
                InterfaceC07340hd A002 = C08Z.A00((ViewGroup) view2);
                this.L$0 = null;
                this.label = 2;
                if (c12330wr2.A01(this, A002) == A00) {
                    return A00;
                }
            }
        } else {
            if (i != 2) {
                throw AnonymousClass000.A0G("call to 'resume' before 'invoke' with coroutine");
            }
            C12360wu.A00(obj);
        }
        return C0UD.A00;
    }
}
