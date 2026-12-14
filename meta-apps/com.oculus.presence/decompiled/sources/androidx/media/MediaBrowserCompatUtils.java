package androidx.media;

import android.os.Bundle;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public class MediaBrowserCompatUtils {
    public static boolean areSameOptions(Bundle bundle, Bundle bundle2) {
        int i;
        if (bundle != bundle2) {
            if (bundle != null) {
                int i2 = bundle.getInt("android.media.browse.extra.PAGE", -1);
                if (bundle2 != null) {
                    return i2 == bundle2.getInt("android.media.browse.extra.PAGE", -1) && bundle.getInt("android.media.browse.extra.PAGE_SIZE", -1) == bundle2.getInt("android.media.browse.extra.PAGE_SIZE", -1);
                }
                if (i2 != -1) {
                    return false;
                }
                i = bundle.getInt("android.media.browse.extra.PAGE_SIZE", -1);
            } else {
                if (bundle2.getInt("android.media.browse.extra.PAGE", -1) != -1) {
                    return false;
                }
                i = bundle2.getInt("android.media.browse.extra.PAGE_SIZE", -1);
            }
            if (i != -1) {
                return false;
            }
        }
        return true;
    }

    public static boolean hasDuplicatedItems(Bundle bundle, Bundle bundle2) {
        int i;
        int i2;
        int i3;
        int i4 = bundle == null ? -1 : bundle.getInt("android.media.browse.extra.PAGE", -1);
        int i5 = bundle2 == null ? -1 : bundle2.getInt("android.media.browse.extra.PAGE", -1);
        int i6 = bundle == null ? -1 : bundle.getInt("android.media.browse.extra.PAGE_SIZE", -1);
        int i7 = bundle2 == null ? -1 : bundle2.getInt("android.media.browse.extra.PAGE_SIZE", -1);
        int i8 = IntCompanionObject.MAX_VALUE;
        if (i4 == -1 || i6 == -1) {
            i = IntCompanionObject.MAX_VALUE;
            i2 = 0;
        } else {
            i2 = i4 * i6;
            i = (i6 + i2) - 1;
        }
        if (i5 == -1 || i7 == -1) {
            i3 = 0;
        } else {
            i3 = i5 * i7;
            i8 = (i7 + i3) - 1;
        }
        return i >= i3 && i8 >= i2;
    }
}
