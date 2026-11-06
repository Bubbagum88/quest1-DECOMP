package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.RequiresApi;

@RequiresApi(28)
/* renamed from: X.07V, reason: invalid class name */
/* loaded from: classes.dex */
public class C07V {
    public static Handler A00(Looper looper) {
        return Handler.createAsync(looper);
    }
}
