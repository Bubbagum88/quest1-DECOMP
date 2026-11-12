package X;

import android.app.Activity;
import android.content.res.Configuration;
import android.graphics.Rect;
import android.util.Log;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;

/* renamed from: X.23N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C23N implements C23G {
    public static final C23N A00 = new C23N();

    @Override // X.C23G
    public final Rect A3c(Activity activity) throws Exception {
        C12060fs.A0P(activity, 0);
        Configuration configuration = activity.getResources().getConfiguration();
        try {
            Field declaredField = Configuration.class.getDeclaredField("windowConfiguration");
            declaredField.setAccessible(true);
            Object obj = declaredField.get(configuration);
            Object objA0c = AnonymousClass000.A0c(obj, obj.getClass().getDeclaredMethod("getBounds", new Class[0]));
            C12060fs.A0Y(objA0c, "null cannot be cast to non-null type android.graphics.Rect");
            return new Rect((Rect) objA0c);
        } catch (Exception e) {
            if (!(e instanceof NoSuchFieldException) && !(e instanceof NoSuchMethodException) && !(e instanceof IllegalAccessException) && !(e instanceof InvocationTargetException)) {
                throw e;
            }
            Log.w("BoundsHelper", e);
            return C23O.A00.A3c(activity);
        }
    }
}
