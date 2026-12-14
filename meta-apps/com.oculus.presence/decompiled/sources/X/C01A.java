package X;

import android.os.Bundle;
import androidx.core.os.BuildCompat;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.01A, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C01A {
    public static final int A00;

    public static void A00(Bundle bundle) {
        if (bundle != null) {
            bundle.setClassLoader(C01A.class.getClassLoader());
        }
    }

    static {
        A00 = BuildCompat.isAtLeastS() ? ApkUpdateInfoContract.UPDATE_TYPE_DEFERRED : 0;
    }
}
