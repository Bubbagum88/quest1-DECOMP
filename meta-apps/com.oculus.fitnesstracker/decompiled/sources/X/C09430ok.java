package X;

import android.view.CollapsibleActionView;
import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.0ok, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09430ok extends FrameLayout implements InterfaceC10440qa {
    public final CollapsibleActionView A00;

    @Override // X.InterfaceC10440qa
    public final void onActionViewCollapsed() {
        this.A00.onActionViewCollapsed();
    }

    @Override // X.InterfaceC10440qa
    public final void onActionViewExpanded() {
        this.A00.onActionViewExpanded();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C09430ok(View view) {
        super(view.getContext());
        this.A00 = (CollapsibleActionView) view;
        addView(view);
    }
}
