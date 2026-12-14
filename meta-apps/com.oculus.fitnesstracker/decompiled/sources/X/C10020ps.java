package X;

import android.content.DialogInterface;
import android.view.View;
import android.widget.AdapterView;

/* renamed from: X.0ps, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10020ps implements AdapterView.OnItemClickListener {
    public final /* synthetic */ C09860pc A00;
    public final /* synthetic */ C09790pV A01;

    public C10020ps(C09860pc c09860pc, C09790pV c09790pV) {
        this.A00 = c09860pc;
        this.A01 = c09790pV;
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        C09860pc c09860pc = this.A00;
        DialogInterface.OnClickListener onClickListener = c09860pc.A01;
        DialogC09610pA dialogC09610pA = this.A01.A0M;
        onClickListener.onClick(dialogC09610pA, i);
        if (c09860pc.A07) {
            return;
        }
        dialogC09610pA.dismiss();
    }
}
