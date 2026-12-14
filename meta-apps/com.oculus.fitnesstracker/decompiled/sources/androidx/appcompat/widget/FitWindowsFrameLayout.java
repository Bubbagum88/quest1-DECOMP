package androidx.appcompat.widget;

import X.InterfaceC07840it;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.widget.FrameLayout;

/* loaded from: classes2.dex */
public class FitWindowsFrameLayout extends FrameLayout {
    public InterfaceC07840it A00;

    public void setOnFitSystemWindowsListener(InterfaceC07840it interfaceC07840it) {
        this.A00 = interfaceC07840it;
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    public FitWindowsFrameLayout(Context context) {
        super(context);
    }

    public FitWindowsFrameLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
