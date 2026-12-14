package kotlin;

import android.content.Context;
import android.graphics.drawable.Drawable;
import com.oculus.socialplatform.R;

/* renamed from: X.4WL, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4WL extends C47a implements C4XF {
    public final /* synthetic */ C4VT A00;

    @Override // kotlin.C4XF
    public final boolean A5b() {
        return false;
    }

    @Override // kotlin.C4XF
    public final boolean A5c() {
        return false;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C4WL(Context context, C4VT c4vt) {
        super(context, null, R.attr.actionOverflowButtonStyle);
        this.A00 = c4vt;
        setClickable(true);
        setFocusable(true);
        setVisibility(0);
        setEnabled(true);
        setTooltipText(getContentDescription());
        setOnTouchListener(new C4WM(this, this, c4vt));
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
