package X;

import android.content.Context;
import android.util.AttributeSet;
import android.view.ViewDebug;
import android.view.ViewGroup;

/* renamed from: X.1IH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IH extends C15071Il {

    @ViewDebug.ExportedProperty
    public int A00;

    @ViewDebug.ExportedProperty
    public int A01;

    @ViewDebug.ExportedProperty
    public boolean A02;
    public boolean A03;

    @ViewDebug.ExportedProperty
    public boolean A04;

    @ViewDebug.ExportedProperty
    public boolean A05;

    public C1IH(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public C1IH(C1IH c1ih) {
        super(c1ih);
        this.A04 = c1ih.A04;
    }

    public C1IH(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
    }

    public C1IH() {
        super(-2);
        this.A04 = false;
    }
}
