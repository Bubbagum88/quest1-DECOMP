package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayDeque;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class O9 {
    public static final ArrayDeque<O9> A00 = new ArrayDeque<>(32);

    public static Object A00(GL gl, int i) {
        Context context = AnonymousClass97.A00;
        NX.A00(context);
        return GS.A01(gl, context, i);
    }
}
