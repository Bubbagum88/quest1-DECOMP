package X;

import android.app.Activity;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewTreeObserver;
import com.oculus.store.R;

/* renamed from: X.26I, reason: invalid class name */
/* loaded from: classes.dex */
public class C26I {
    public InterfaceC435426s A00 = new InterfaceC435426s() { // from class: X.26m
        @Override // X.InterfaceC435426s
        public final boolean AMl() {
            return false;
        }
    };
    public Drawable A01;
    public final Activity A02;

    public C26I(Activity activity) {
        this.A02 = activity;
    }

    public void A01() {
        int i;
        TypedValue typedValue = new TypedValue();
        Activity activity = this.A02;
        Resources.Theme theme = activity.getTheme();
        theme.resolveAttribute(R.attr._name_removed__res_0x7f04053d, typedValue, true);
        if (theme.resolveAttribute(R.attr._name_removed__res_0x7f04053c, typedValue, true)) {
            this.A01 = C2NP.A00(activity, typedValue.resourceId);
        }
        theme.resolveAttribute(R.attr._name_removed__res_0x7f0404b6, typedValue, true);
        if (!theme.resolveAttribute(R.attr._name_removed__res_0x7f04045e, typedValue, true) || (i = typedValue.resourceId) == 0) {
            return;
        }
        activity.setTheme(i);
    }

    public void A02(InterfaceC435426s interfaceC435426s) {
        C12060fs.A0P(interfaceC435426s, 0);
        this.A00 = interfaceC435426s;
        final View viewFindViewById = this.A02.findViewById(android.R.id.content);
        viewFindViewById.getViewTreeObserver().addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() { // from class: X.26Q
            @Override // android.view.ViewTreeObserver.OnPreDrawListener
            public final boolean onPreDraw() {
                if (this.A00.AMl()) {
                    return false;
                }
                viewFindViewById.getViewTreeObserver().removeOnPreDrawListener(this);
                return true;
            }
        });
    }
}
