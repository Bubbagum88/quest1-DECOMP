package android.support.v4.graphics.drawable;

import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.C2g;
import kotlin.GG;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public final class IconCompatParcelizer extends androidx.core.graphics.drawable.IconCompatParcelizer {
    public static IconCompat read(GG gg) {
        return androidx.core.graphics.drawable.IconCompatParcelizer.read(gg);
    }

    public static void write(IconCompat iconCompat, GG gg) {
        androidx.core.graphics.drawable.IconCompatParcelizer.write(iconCompat, gg);
    }
}
