package kotlin;

import androidx.constraintlayout.core.widgets.Flow;
import java.util.ArrayList;

/* renamed from: X.4hR, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hR extends C4hX {
    public ArrayList<Flow.WidgetsList> A00 = AnonymousClass001.A0m();

    @Override // kotlin.C4hi
    public final void A0Q(C4h4 c4h4, boolean z) {
        super.A0Q(c4h4, z);
        ArrayList<Flow.WidgetsList> arrayList = this.A00;
        if (arrayList.size() > 0) {
            arrayList.get(0);
            throw AnonymousClass001.A0O("createConstraints");
        }
    }
}
