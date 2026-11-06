package X;

import android.widget.AbsListView;
import java.lang.reflect.Field;

/* renamed from: X.2LQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2LQ {
    public static final Field A00;

    static {
        Field declaredField = null;
        try {
            declaredField = AbsListView.class.getDeclaredField("mIsChildViewEnabled");
            declaredField.setAccessible(true);
        } catch (NoSuchFieldException e) {
            e.printStackTrace();
        }
        A00 = declaredField;
    }
}
