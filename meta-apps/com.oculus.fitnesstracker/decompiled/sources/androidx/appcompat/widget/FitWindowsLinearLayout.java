package androidx.appcompat.widget;

import X.InterfaceC07840it;
import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.widget.LinearLayout;

/* loaded from: classes2.dex */
public class FitWindowsLinearLayout extends LinearLayout {
    public InterfaceC07840it A00;

    public void setOnFitSystemWindowsListener(InterfaceC07840it interfaceC07840it) {
        this.A00 = interfaceC07840it;
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    public FitWindowsLinearLayout(Context context) {
        super(context);
    }

    public FitWindowsLinearLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
