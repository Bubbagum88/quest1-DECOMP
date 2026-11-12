package androidx.recyclerview.widget;

import X.AbstractC10410d4;
import X.AbstractC51642dk;
import X.C2TS;
import X.C2TV;
import X.C2TX;
import X.C2TZ;
import X.C48252Ta;
import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;

/* loaded from: classes.dex */
public class LinearLayoutManager extends AbstractC51642dk {
    public int A00;
    public C2TX A01;
    public boolean A02;
    public boolean A03 = false;
    public final C2TV A04 = new C2TV();

    public LinearLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        this.A00 = 1;
        this.A02 = false;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2TS.A00, i, i2);
        int i3 = typedArrayObtainStyledAttributes.getInt(0, 1);
        typedArrayObtainStyledAttributes.getInt(10, 1);
        boolean z = typedArrayObtainStyledAttributes.getBoolean(9, false);
        boolean z2 = typedArrayObtainStyledAttributes.getBoolean(11, false);
        typedArrayObtainStyledAttributes.recycle();
        if (i3 != 0 && i3 != 1) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("invalid orientation:", i3));
        }
        if (i3 != this.A00 || this.A01 == null) {
            C2TX c48252Ta = i3 != 0 ? new C48252Ta(this) : new C2TZ(this);
            this.A01 = c48252Ta;
            this.A04.A00 = c48252Ta;
            this.A00 = i3;
        }
        if (z != this.A02) {
            this.A02 = z;
        }
        A00(z2);
    }

    public void A00(boolean z) {
        if (this.A03 != z) {
            this.A03 = z;
        }
    }
}
