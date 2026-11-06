package androidx.recyclerview.widget;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C2TR;
import X.C2TS;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.util.SparseIntArray;
import java.util.Collections;
import java.util.Set;

/* loaded from: classes.dex */
public class GridLayoutManager extends LinearLayoutManager {
    public static final Set<Integer> A05 = Collections.unmodifiableSet(AnonymousClass002.A0y(new Integer[]{17, 66, 33, 130}));
    public int A00;
    public C2TR A01;
    public final Rect A02;
    public final SparseIntArray A03;
    public final SparseIntArray A04;

    public GridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.A00 = -1;
        this.A04 = new SparseIntArray();
        this.A03 = new SparseIntArray();
        this.A01 = new C2TR(0);
        this.A02 = AnonymousClass000.A0G();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2TS.A00, i, i2);
        typedArrayObtainStyledAttributes.getInt(0, 1);
        int i3 = typedArrayObtainStyledAttributes.getInt(10, 1);
        typedArrayObtainStyledAttributes.getBoolean(9, false);
        typedArrayObtainStyledAttributes.getBoolean(11, false);
        typedArrayObtainStyledAttributes.recycle();
        if (i3 != this.A00) {
            if (i3 < 1) {
                throw AbstractC10410d4.A00("Span count should be at least 1. Provided ", i3);
            }
            this.A00 = i3;
            this.A01.A01.clear();
        }
    }

    @Override // androidx.recyclerview.widget.LinearLayoutManager
    public final void A00(boolean z) {
        if (z) {
            throw AnonymousClass000.A0q("GridLayoutManager does not support stack from end. Consider using reverse layout");
        }
        super.A00(false);
    }
}
