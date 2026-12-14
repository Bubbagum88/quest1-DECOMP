package kotlin;

import android.view.CollapsibleActionView;
import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.49N, reason: invalid class name */
/* loaded from: classes2.dex */
public class C49N extends FrameLayout implements C4XO {
    public final CollapsibleActionView A00;

    @Override // kotlin.C4XO
    public final void onActionViewCollapsed() {
        this.A00.onActionViewCollapsed();
    }

    @Override // kotlin.C4XO
    public final void onActionViewExpanded() {
        this.A00.onActionViewExpanded();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C49N(View view) {
        super(view.getContext());
        this.A00 = (CollapsibleActionView) view;
        addView(view);
    }
}
