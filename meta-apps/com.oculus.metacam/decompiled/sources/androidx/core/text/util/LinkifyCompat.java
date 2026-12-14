package androidx.core.text.util;

import androidx.annotation.RestrictTo;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class LinkifyCompat {
    public static final String[] EMPTY_STRING = new String[0];
    public static final Comparator<LinkSpec> COMPARATOR = new Comparator<LinkSpec>() { // from class: androidx.core.text.util.LinkifyCompat.1
        @Override // java.util.Comparator
        public /* bridge */ /* synthetic */ int compare(LinkSpec linkSpec, LinkSpec linkSpec2) {
            int i;
            int i2;
            LinkSpec linkSpec3 = linkSpec;
            LinkSpec linkSpec4 = linkSpec2;
            int i3 = linkSpec3.start;
            int i4 = linkSpec4.start;
            if (i3 >= i4) {
                if (i3 > i4 || (i = linkSpec3.end) < (i2 = linkSpec4.end)) {
                    return 1;
                }
                if (i <= i2) {
                    return 0;
                }
            }
            return -1;
        }
    };

    public static class LinkSpec {
        public int end;
        public int start;
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface LinkifyMask {
    }
}
