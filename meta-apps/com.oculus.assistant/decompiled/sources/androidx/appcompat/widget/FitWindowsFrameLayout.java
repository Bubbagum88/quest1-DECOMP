package androidx.appcompat.widget;

import X.C1FA;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.widget.FrameLayout;

/* loaded from: classes2.dex */
public class FitWindowsFrameLayout extends FrameLayout {
    public C1FA A00;

    public void setOnFitSystemWindowsListener(C1FA c1fa) {
        this.A00 = c1fa;
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    public FitWindowsFrameLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public FitWindowsFrameLayout(Context context) {
        super(context);
    }
}
