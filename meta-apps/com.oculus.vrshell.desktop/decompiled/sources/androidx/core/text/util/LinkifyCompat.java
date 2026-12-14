package androidx.core.text.util;

import androidx.annotation.RestrictTo;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Comparator;

/* loaded from: classes.dex */
public final class LinkifyCompat {
    private static final String[] EMPTY_STRING = new String[0];
    private static final Comparator<LinkSpec> COMPARATOR = new Comparator<LinkSpec>() { // from class: androidx.core.text.util.LinkifyCompat.1
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(LinkSpec linkSpec, LinkSpec linkSpec2) {
            LinkSpec linkSpec3 = linkSpec;
            LinkSpec linkSpec4 = linkSpec2;
            if (linkSpec3.start < linkSpec4.start) {
                return -1;
            }
            if (linkSpec3.start <= linkSpec4.start && linkSpec3.end >= linkSpec4.end) {
                return linkSpec3.end > linkSpec4.end ? -1 : 0;
            }
            return 1;
        }
    };

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface LinkifyMask {
    }

    private LinkifyCompat() {
    }

    static class LinkSpec {
        int end;
        int start;

        LinkSpec() {
        }
    }
}
