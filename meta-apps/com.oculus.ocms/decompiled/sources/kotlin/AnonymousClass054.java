package kotlin;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.DoNotInline;
import androidx.annotation.RequiresApi;

@RequiresApi(26)
/* renamed from: X.054, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass054 {
    @DoNotInline
    public static void A00(Context context, Intent intent) {
        context.startForegroundService(intent);
    }
}
