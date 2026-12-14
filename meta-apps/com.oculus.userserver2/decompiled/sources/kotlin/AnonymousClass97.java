package kotlin;

import android.content.Context;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.Nullable;

/* renamed from: X.97, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass97 implements GL {
    public static Context A00;
    public static final JH<Context, C0I> A02 = new JH<>(new GM());
    public static ThreadLocal<Context> A01 = new OQ();

    public static Context A00() {
        return A01.get();
    }

    public static void A01(@Nullable Context context) {
        A01.set(context);
    }

    @DoNotStrip
    public static AnonymousClass97 get(Context context) {
        return A02.A00(context);
    }
}
