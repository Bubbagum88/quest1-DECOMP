package android.support.v4.app;

import androidx.annotation.RestrictTo;
import androidx.core.app.RemoteActionCompat;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class RemoteActionCompatParcelizer extends androidx.core.app.RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(Fy fy) {
        return androidx.core.app.RemoteActionCompatParcelizer.read(fy);
    }

    public static void write(RemoteActionCompat remoteActionCompat, Fy fy) {
        androidx.core.app.RemoteActionCompatParcelizer.write(remoteActionCompat, fy);
    }
}
