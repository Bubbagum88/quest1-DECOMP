package X;

import android.view.CollapsibleActionView;
import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.1Fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14551Fz extends FrameLayout implements C1J3 {
    public final CollapsibleActionView A00;

    @Override // X.C1J3
    public final void onActionViewCollapsed() {
        this.A00.onActionViewCollapsed();
    }

    @Override // X.C1J3
    public final void onActionViewExpanded() {
        this.A00.onActionViewExpanded();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C14551Fz(View view) {
        super(view.getContext());
        this.A00 = (CollapsibleActionView) view;
        addView(view);
    }
}
