package X;

import android.view.View;
import androidx.core.view.ViewKt$allViews$1;
import com.oculus.assistant.R;
import java.util.ArrayList;

/* renamed from: X.0nF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08770nF {
    public static final void A00(View view) {
        C02940Rv.A07(view, 0);
        for (View view2 : new C08A(new ViewKt$allViews$1(view, null))) {
            C08780nG c08780nG = (C08780nG) view2.getTag(R.id.pooling_container_listener_holder_tag);
            if (c08780nG == null) {
                c08780nG = new C08780nG();
                view2.setTag(R.id.pooling_container_listener_holder_tag, c08780nG);
            }
            ArrayList arrayList = c08780nG.A00;
            int size = arrayList.size() - 1;
            if (-1 < size) {
                arrayList.get(size);
                throw AnonymousClass000.A0B("onRelease");
            }
        }
    }
}
