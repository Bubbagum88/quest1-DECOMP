package kotlin;

import android.content.Context;
import androidx.annotation.DoNotInline;
import androidx.annotation.RequiresApi;
import java.util.concurrent.Executor;

@RequiresApi(28)
/* renamed from: X.05B, reason: invalid class name */
/* loaded from: classes.dex */
public class C05B {
    @DoNotInline
    public static Executor A00(Context context) {
        return context.getMainExecutor();
    }
}
