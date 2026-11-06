package android.support.v4.app;

import androidx.annotation.RestrictTo;
import androidx.core.app.RemoteActionCompat;
import kotlin.C02h;
import kotlin.C0GT;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class RemoteActionCompatParcelizer extends androidx.core.app.RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0GT c0gt) {
        return androidx.core.app.RemoteActionCompatParcelizer.read(c0gt);
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0GT c0gt) throws Throwable {
        androidx.core.app.RemoteActionCompatParcelizer.write(remoteActionCompat, c0gt);
    }
}
