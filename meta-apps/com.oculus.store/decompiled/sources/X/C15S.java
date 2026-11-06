package X;

import android.app.Activity;
import java.lang.ref.WeakReference;

/* renamed from: X.15S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15S {
    public boolean A00;
    public final int A01;
    public final WeakReference<Activity> A02;

    public C15S(Activity activity, int i) {
        this.A01 = i;
        this.A02 = new WeakReference<>(activity);
    }
}
