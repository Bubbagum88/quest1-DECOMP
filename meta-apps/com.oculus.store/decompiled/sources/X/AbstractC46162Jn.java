package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import com.oculus.ocui.view.drawable.OCInteractionOverlayDrawable;
import com.oculus.store.R;

/* renamed from: X.2Jn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46162Jn {
    public final int A00;
    public final int A01;

    public AbstractC46162Jn(int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
    }

    public Drawable A00(Context context, boolean z) {
        C12060fs.A0P(context, 0);
        C47912Rq c47912Rq = new C47912Rq();
        c47912Rq.setShape(0);
        int iA01 = AbstractC45802Hw.A01(context, C46042Jb.A00, this.A00, 1);
        c47912Rq.setSize(iA01, iA01);
        int i = R.attr.ocSliderHandleBackgroundDefault;
        if (z) {
            i = R.attr.ocBackgroundPrimaryOnMedia;
        }
        c47912Rq.setColor(AbstractC45802Hw.A00(context, i, C2LS.A00(context) ? -1 : -16777216));
        c47912Rq.setCornerRadius(iA01 / 2.0f);
        return OCInteractionOverlayDrawable.forSlider(context, c47912Rq, z);
    }
}
