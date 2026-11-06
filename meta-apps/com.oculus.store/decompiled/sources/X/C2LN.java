package X;

import android.view.CollapsibleActionView;
import android.view.View;
import android.widget.FrameLayout;

/* renamed from: X.2LN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2LN extends FrameLayout {
    public final CollapsibleActionView A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C2LN(View view) {
        super(view.getContext());
        this.A00 = (CollapsibleActionView) view;
        addView(view);
    }
}
