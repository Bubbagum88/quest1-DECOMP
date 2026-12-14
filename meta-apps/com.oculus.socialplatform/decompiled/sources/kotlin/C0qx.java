package kotlin;

import android.content.Intent;
import com.facebook.secure.logger.IntentLogger$Status;
import javax.annotation.Nullable;

/* renamed from: X.0qx, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qx {
    public void logIntent(String str, @Nullable Intent intent) {
        logIntent(str, null, null, intent);
    }

    public abstract void logIntent(String str, @Nullable String str2, @IntentLogger$Status @Nullable String str3, @Nullable Intent intent);
}
