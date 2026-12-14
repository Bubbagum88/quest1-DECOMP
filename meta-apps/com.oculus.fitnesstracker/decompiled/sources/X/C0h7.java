package X;

import android.view.View;
import androidx.core.view.ViewKt$allViews$1;
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* renamed from: X.0h7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0h7 {
    public static final void A00(View view) {
        C0U5.A04(view, 0);
        for (View view2 : new C07770ig(new ViewKt$allViews$1(view, null))) {
            C07280hX c07280hX = (C07280hX) view2.getTag(R.id.pooling_container_listener_holder_tag);
            if (c07280hX == null) {
                c07280hX = new C07280hX();
                view2.setTag(R.id.pooling_container_listener_holder_tag, c07280hX);
            }
            ArrayList arrayList = c07280hX.A00;
            int A0B = C06920gn.A0B(arrayList);
            if (-1 < A0B) {
                arrayList.get(A0B);
                throw AnonymousClass000.A0I("onRelease");
            }
        }
    }
}
