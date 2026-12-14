package kotlin;

import android.content.Context;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.ActionBar;
import com.oculus.socialplatform.R;
import java.util.ArrayList;

/* renamed from: X.4VL, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4VL {
    public final Context A02() {
        if (!(this instanceof C4VX)) {
            return ((C4Va) ((C16764Vd) this).A02).A09.getContext();
        }
        C4VX c4vx = (C4VX) this;
        Context context = c4vx.A02;
        if (context == null) {
            TypedValue A0G = C1Ge.A0G();
            c4vx.A01.getTheme().resolveAttribute(R.attr.actionBarWidgetTheme, A0G, true);
            int i = A0G.resourceId;
            context = i != 0 ? new ContextThemeWrapper(c4vx.A01, i) : c4vx.A01;
            c4vx.A02 = context;
        }
        return context;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final void A03(boolean z) {
        ArrayList<ActionBar.OnMenuVisibilityListener> arrayList;
        if (this instanceof C4VX) {
            C4VX c4vx = (C4VX) this;
            if (z == c4vx.A0H) {
                return;
            }
            c4vx.A0H = z;
            arrayList = c4vx.A0C;
        } else {
            C16764Vd c16764Vd = (C16764Vd) this;
            if (z == c16764Vd.A04) {
                return;
            }
            c16764Vd.A04 = z;
            arrayList = c16764Vd.A03;
        }
        if (0 < arrayList.size()) {
            arrayList.get(0);
            throw AnonymousClass001.A0O("onMenuVisibilityChanged");
        }
    }
}
