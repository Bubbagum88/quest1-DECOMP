package android.support.v4.graphics.drawable;

import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public final class IconCompatParcelizer extends androidx.core.graphics.drawable.IconCompatParcelizer {
    public static IconCompat read(Fy fy) {
        return androidx.core.graphics.drawable.IconCompatParcelizer.read(fy);
    }

    public static void write(IconCompat iconCompat, Fy fy) {
        androidx.core.graphics.drawable.IconCompatParcelizer.write(iconCompat, fy);
    }
}
