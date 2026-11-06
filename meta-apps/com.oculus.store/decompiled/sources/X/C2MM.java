package X;

import android.content.Context;
import android.view.ActionProvider;

/* renamed from: X.2MM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2MM extends AbstractC47622Ql implements ActionProvider.VisibilityListener {
    public final ActionProvider A00;
    public final /* synthetic */ C2L2 A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2MM(final Context context, ActionProvider actionProvider, C2L2 c2l2) {
        new Object(context) { // from class: X.2Ql
            public final Context A00;

            {
                this.A00 = context;
            }
        };
        this.A01 = c2l2;
        this.A00 = actionProvider;
    }

    @Override // android.view.ActionProvider.VisibilityListener
    public final void onActionProviderVisibilityChanged(boolean z) {
    }
}
