package kotlin;

import android.content.Context;
import android.view.ActionProvider;
import androidx.annotation.RequiresApi;

@RequiresApi(16)
/* renamed from: X.4Ue, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4Ue extends C49Q implements ActionProvider.VisibilityListener {
    public C09W A00;
    public final /* synthetic */ C49J A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C4Ue(Context context, ActionProvider actionProvider, C49J c49j) {
        super(context, actionProvider, c49j);
        this.A01 = c49j;
    }

    @Override // android.view.ActionProvider.VisibilityListener
    public final void onActionProviderVisibilityChanged(boolean z) {
        C09W c09w = this.A00;
        if (c09w != null) {
            C4UZ c4uz = ((C4Uh) c09w).A00.A0B;
            c4uz.A0B = true;
            c4uz.A0E(true);
        }
    }
}
