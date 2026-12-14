package androidx.appcompat.widget;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import kotlin.C02r;
import kotlin.InterfaceC167249p;
import kotlin.InterfaceC167349q;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* loaded from: classes2.dex */
public class FitWindowsLinearLayout extends LinearLayout implements InterfaceC167249p {
    public InterfaceC167349q A00;

    public void setOnFitSystemWindowsListener(InterfaceC167349q interfaceC167349q) {
        this.A00 = interfaceC167349q;
    }

    public FitWindowsLinearLayout(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // android.view.View
    public final boolean fitSystemWindows(Rect rect) {
        return super.fitSystemWindows(rect);
    }

    public FitWindowsLinearLayout(@NonNull Context context) {
        super(context);
    }
}
