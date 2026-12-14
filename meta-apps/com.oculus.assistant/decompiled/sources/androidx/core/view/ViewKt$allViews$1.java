package androidx.core.view;

import X.AnonymousClass000;
import X.AnonymousClass028;
import X.C02940Rv;
import X.C08A;
import X.C08B;
import X.C08Z;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0JW;
import android.view.View;
import android.view.ViewGroup;
import java.util.Iterator;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.core.view.ViewKt$allViews$1", f = "View.kt", i = {0}, l = {406, 408}, m = "invokeSuspend", n = {"$this$sequence"}, s = {"L$0"})
/* loaded from: classes.dex */
public final class ViewKt$allViews$1 extends AnonymousClass028 implements C08Z {
    public final /* synthetic */ View $this_allViews;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewKt$allViews$1(View view, C0Gs c0Gs) {
        super(c0Gs);
        this.$this_allViews = view;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        ViewKt$allViews$1 viewKt$allViews$1 = new ViewKt$allViews$1(this.$this_allViews, c0Gs);
        viewKt$allViews$1.L$0 = obj;
        return viewKt$allViews$1;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((ViewKt$allViews$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        C08B c08b;
        C0JW c0jw = C0JW.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i != 0) {
            if (i == 1) {
                c08b = (C08B) this.L$0;
                C0AW.A00(obj);
                View view = this.$this_allViews;
                if (view instanceof ViewGroup) {
                    ViewGroup viewGroup = (ViewGroup) view;
                    C02940Rv.A07(viewGroup, 0);
                    C08A c08a = new C08A(new ViewGroupKt$descendants$1(viewGroup, null));
                    this.L$0 = null;
                    this.label = 2;
                    Iterator it = c08a.iterator();
                    if (it.hasNext()) {
                        c08b.A02 = it;
                        c08b.A00 = 2;
                    } else if (C0EC.A00 == c0jw) {
                        return c0jw;
                    }
                }
            } else {
                if (i != 2) {
                    throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
                }
                C0AW.A00(obj);
            }
            return C0EC.A00;
        }
        C0AW.A00(obj);
        c08b = (C08B) this.L$0;
        View view2 = this.$this_allViews;
        this.L$0 = c08b;
        this.label = 1;
        c08b.A01 = view2;
        c08b.A00 = 3;
        c08b.A03 = this;
        return c0jw;
    }
}
