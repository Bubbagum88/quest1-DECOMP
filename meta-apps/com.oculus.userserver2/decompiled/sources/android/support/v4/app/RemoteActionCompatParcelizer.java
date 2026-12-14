package android.support.v4.app;

import androidx.annotation.RestrictTo;
import androidx.core.app.RemoteActionCompat;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class RemoteActionCompatParcelizer extends androidx.core.app.RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(GG gg) {
        return androidx.core.app.RemoteActionCompatParcelizer.read(gg);
    }

    public static void write(RemoteActionCompat remoteActionCompat, GG gg) {
        androidx.core.app.RemoteActionCompatParcelizer.write(remoteActionCompat, gg);
    }
}
