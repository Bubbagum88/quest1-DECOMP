package X;

import android.content.DialogInterface;
import android.view.View;
import android.widget.AdapterView;

/* renamed from: X.1IO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IO implements AdapterView.OnItemClickListener {
    public final /* synthetic */ C1I6 A00;
    public final /* synthetic */ C14881Hl A01;

    public C1IO(C1I6 c1i6, C14881Hl c14881Hl) {
        this.A00 = c1i6;
        this.A01 = c14881Hl;
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        C1I6 c1i6 = this.A00;
        DialogInterface.OnClickListener onClickListener = c1i6.A01;
        DialogC14841Hh dialogC14841Hh = this.A01.A0M;
        onClickListener.onClick(dialogC14841Hh, i);
        if (c1i6.A07) {
            return;
        }
        dialogC14841Hh.dismiss();
    }
}
