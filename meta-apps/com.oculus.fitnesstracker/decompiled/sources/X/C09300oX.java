package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0oX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09300oX extends C08940ns implements InterfaceC10490qf {
    public final /* synthetic */ C09490oq A00;

    @Override // X.InterfaceC10490qf
    public final boolean A54() {
        return false;
    }

    @Override // X.InterfaceC10490qf
    public final boolean A55() {
        return false;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09300oX(Context context, C09490oq c09490oq) {
        super(context, null, R.attr.actionOverflowButtonStyle);
        this.A00 = c09490oq;
        setClickable(true);
        setFocusable(true);
        setVisibility(0);
        setEnabled(true);
        setTooltipText(getContentDescription());
        setOnTouchListener(new C09310oY(this, this, c09490oq));
    }

    @Override // android.view.View
    public final boolean performClick() {
        if (!super.performClick()) {
            playSoundEffect(0);
            this.A00.A02();
        }
        return true;
    }

    @Override // android.widget.ImageView
    public final boolean setFrame(int i, int i2, int i3, int i4) {
        boolean frame = super.setFrame(i, i2, i3, i4);
        Drawable drawable = getDrawable();
        Drawable background = getBackground();
        if (drawable != null && background != null) {
            int width = getWidth();
            int height = getHeight();
            int max = Math.max(width, height) >> 1;
            int paddingLeft = (width + (getPaddingLeft() - getPaddingRight())) >> 1;
            int paddingTop = (height + (getPaddingTop() - getPaddingBottom())) >> 1;
            background.setHotspotBounds(paddingLeft - max, paddingTop - max, paddingLeft + max, paddingTop + max);
        }
        return frame;
    }
}
