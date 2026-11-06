package androidx.recyclerview.widget;

import X.AbstractC51642dk;
import X.AnonymousClass000;
import X.C2TS;
import X.C2TW;
import X.C2TX;
import X.C2TZ;
import X.C48252Ta;
import X.C48262Tb;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import java.util.ArrayList;
import java.util.BitSet;

/* loaded from: classes.dex */
public class StaggeredGridLayoutManager extends AbstractC51642dk {
    public int A00;
    public int A01;
    public C2TX A02;
    public C2TX A03;
    public BitSet A04;
    public C2TW[] A05;
    public final Rect A06 = AnonymousClass000.A0G();
    public final C48262Tb A07 = new Object() { // from class: X.2Tb
    };
    public final Runnable A08 = new Runnable() { // from class: X.2TY
        public static final String __redex_internal_original_name = "StaggeredGridLayoutManager$1";

        @Override // java.lang.Runnable
        public final void run() {
        }
    };

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.2Tb] */
    public StaggeredGridLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        C2TX c2tz;
        this.A01 = -1;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C2TS.A00, i, i2);
        int i3 = typedArrayObtainStyledAttributes.getInt(0, 1);
        int i4 = typedArrayObtainStyledAttributes.getInt(10, 1);
        typedArrayObtainStyledAttributes.getBoolean(9, false);
        typedArrayObtainStyledAttributes.getBoolean(11, false);
        typedArrayObtainStyledAttributes.recycle();
        if (i3 != 0 && i3 != 1) {
            throw AnonymousClass000.A0V("invalid orientation.");
        }
        int i5 = this.A00;
        if (i3 != i5) {
            this.A00 = i3;
            i5 = i3;
            C2TX c2tx = this.A02;
            this.A02 = this.A03;
            this.A03 = c2tx;
        }
        if (i4 != this.A01) {
            this.A01 = i4;
            this.A04 = new BitSet(i4);
            C2TW[] c2twArr = new C2TW[i4];
            this.A05 = c2twArr;
            for (int i6 = 0; i6 < i4; i6++) {
                c2twArr[i6] = new Object() { // from class: X.2TW
                    public ArrayList<View> A00 = AnonymousClass000.A0t();
                };
            }
        }
        this.A02 = i5 != 0 ? new C48252Ta(this) : new C2TZ(this);
        int i7 = 1 - this.A00;
        if (i7 == 0) {
            c2tz = new C2TZ(this);
        } else {
            if (i7 != 1) {
                throw AnonymousClass000.A0V("invalid orientation");
            }
            c2tz = new C48252Ta(this);
        }
        this.A03 = c2tz;
    }
}
