package X;

import android.view.View;
import com.facebook.react.fabric.events.EventEmitterWrapper;
import com.facebook.react.uimanager.ViewManager;
import java.util.Queue;

/* renamed from: X.21i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423121i {
    public View A00;
    public C11750fI A01;
    public C22P A02;
    public ViewManager<View, ?> A03;
    public final int A04;
    public final boolean A05;
    public volatile EventEmitterWrapper A06;
    public volatile Queue<C22M> A07;

    /* JADX WARN: Incorrect types in method signature: (ILandroid/view/View;Lcom/facebook/react/uimanager/ViewManager<Landroid/view/View;*>;Z)V */
    public C423121i(View view, ViewManager viewManager, int i, boolean z) {
        this.A04 = i;
        this.A00 = view;
        this.A03 = viewManager;
        this.A05 = z;
    }

    public final String toString() {
        ViewManager<View, ?> viewManager = this.A03;
        boolean zA1U = AnonymousClass002.A1U(viewManager);
        int i = this.A04;
        boolean z = this.A05;
        C11750fI c11750fI = this.A01;
        StringBuilder sbA0p = AnonymousClass001.A0p("ViewState [", i);
        sbA0p.append("] - isRoot: ");
        sbA0p.append(z);
        sbA0p.append(" - props: ");
        sbA0p.append(c11750fI);
        sbA0p.append(" - viewManager: ");
        sbA0p.append(viewManager);
        sbA0p.append(" - isLayoutOnly: ");
        sbA0p.append(zA1U);
        return sbA0p.toString();
    }
}
