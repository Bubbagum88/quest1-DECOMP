package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.RequiresApi;

@RequiresApi(28)
/* renamed from: X.07c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C007607c {
    public static Handler A00(Looper looper) {
        return Handler.createAsync(looper);
    }
}
