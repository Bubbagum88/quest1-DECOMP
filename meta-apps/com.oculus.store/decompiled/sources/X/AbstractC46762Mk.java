package X;

import android.content.res.Resources;
import android.util.TypedValue;
import com.oculus.store.R;

/* renamed from: X.2Mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46762Mk {
    public static float A00(Resources resources, boolean z) throws Resources.NotFoundException {
        TypedValue typedValue = new TypedValue();
        int i = R.dimen._name_removed__res_0x7f070027;
        if (z) {
            i = R.dimen._name_removed__res_0x7f070028;
        }
        resources.getValue(i, typedValue, true);
        return typedValue.getFloat();
    }
}
