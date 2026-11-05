package android.support.v4.app;

import androidx.annotation.RestrictTo;
import androidx.core.app.RemoteActionCompat;
import kotlin.C02h;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public final class RemoteActionCompatParcelizer extends androidx.core.app.RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0H9 c0h9) {
        return androidx.core.app.RemoteActionCompatParcelizer.read(c0h9);
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0H9 c0h9) throws Throwable {
        androidx.core.app.RemoteActionCompatParcelizer.write(remoteActionCompat, c0h9);
    }
}
