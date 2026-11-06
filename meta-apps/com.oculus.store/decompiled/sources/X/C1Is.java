package X;

import android.content.Intent;
import android.os.ResultReceiver;

/* renamed from: X.1Is, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Is {
    public static Object A00(Intent intent) {
        return intent.getParcelableExtra("platform_result_receiver", ResultReceiver.class);
    }
}
