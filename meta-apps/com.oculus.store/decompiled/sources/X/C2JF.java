package X;

import android.graphics.drawable.Drawable;
import android.view.View;
import android.widget.ListAdapter;

/* renamed from: X.2JF, reason: invalid class name */
/* loaded from: classes.dex */
public interface C2JF {
    static void A00(View view, C2JF c2jf) {
        if (c2jf.ABy()) {
            return;
        }
        c2jf.AMp(view.getTextDirection(), view.getTextAlignment());
    }

    Drawable A5j();

    CharSequence A7Q();

    int A7R();

    int AAT();

    boolean ABy();

    void ALP(ListAdapter listAdapter);

    void ALW(Drawable drawable);

    void ALl(int i);

    void ALm(int i);

    void AMH(CharSequence charSequence);

    void AMc(int i);

    void AMp(int i, int i2);

    void dismiss();
}
