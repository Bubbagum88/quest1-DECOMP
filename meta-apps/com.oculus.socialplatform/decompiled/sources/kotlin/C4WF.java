package kotlin;

import android.content.Context;
import android.util.AttributeSet;
import android.view.ViewDebug;
import android.view.ViewGroup;

/* renamed from: X.4WF, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4WF extends C4Wt {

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

    public C4WF(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public C4WF(C4WF c4wf) {
        super(c4wf);
        this.A04 = c4wf.A04;
    }

    public C4WF(ViewGroup.LayoutParams layoutParams) {
        super(layoutParams);
    }

    public C4WF() {
        super(-2);
        this.A04 = false;
    }
}
