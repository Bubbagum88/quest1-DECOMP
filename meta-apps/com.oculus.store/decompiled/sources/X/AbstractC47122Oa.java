package X;

import android.os.Build;
import android.widget.AutoCompleteTextView;
import androidx.appcompat.widget.LinearLayoutCompat;
import java.lang.reflect.Method;

/* renamed from: X.2Oa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC47122Oa extends LinearLayoutCompat {
    public static final C2KD A00;

    /* JADX WARN: Multi-variable type inference failed */
    static {
        A00 = Build.VERSION.SDK_INT < 29 ? new Object() { // from class: X.2KD
            public Method A00;
            public Method A01;
            public Method A02;

            {
                if (Build.VERSION.SDK_INT >= 29) {
                    throw new UnsupportedClassVersionError("This function can only be used for API Level < 29.");
                }
                try {
                    Method declaredMethod = AutoCompleteTextView.class.getDeclaredMethod("doBeforeTextChanged", new Class[0]);
                    this.A01 = declaredMethod;
                    declaredMethod.setAccessible(true);
                } catch (NoSuchMethodException unused) {
                }
                try {
                    Method declaredMethod2 = AutoCompleteTextView.class.getDeclaredMethod("doAfterTextChanged", new Class[0]);
                    this.A00 = declaredMethod2;
                    declaredMethod2.setAccessible(true);
                } catch (NoSuchMethodException unused2) {
                }
                try {
                    Method method = AutoCompleteTextView.class.getMethod("ensureImeVisible", Boolean.TYPE);
                    this.A02 = method;
                    method.setAccessible(true);
                } catch (NoSuchMethodException unused3) {
                }
            }
        } : null;
    }
}
