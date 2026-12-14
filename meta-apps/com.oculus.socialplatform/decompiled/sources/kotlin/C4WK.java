package kotlin;

import android.content.DialogInterface;
import android.view.View;
import android.widget.AdapterView;

/* renamed from: X.4WK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4WK implements AdapterView.OnItemClickListener {
    public final /* synthetic */ C4W9 A00;
    public final /* synthetic */ C16804Vh A01;

    public C4WK(C4W9 c4w9, C16804Vh c16804Vh) {
        this.A00 = c4w9;
        this.A01 = c16804Vh;
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
        C4W9 c4w9 = this.A00;
        DialogInterface.OnClickListener onClickListener = c4w9.A01;
        C4VC c4vc = this.A01.A0M;
        onClickListener.onClick(c4vc, i);
        if (c4w9.A07) {
            return;
        }
        c4vc.dismiss();
    }
}
