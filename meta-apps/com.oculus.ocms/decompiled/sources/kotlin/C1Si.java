package kotlin;

import android.annotation.TargetApi;
import android.content.ClipData;
import android.content.Intent;
import com.facebook.annotations.DoNotOptimize;

@TargetApi(16)
@DoNotOptimize
/* renamed from: X.1Si, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1Si {
    public static ClipData A00(Intent intent) {
        return intent.getClipData();
    }
}
