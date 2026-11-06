package X;

import android.net.Uri;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0Pg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06080Pg {
    public final LinkedHashMap<Uri, byte[]> A00 = new LinkedHashMap<Uri, byte[]>() { // from class: X.0Pf
        public final /* synthetic */ int val$maxSize = 4;

        {
            super(5, 1.0f, false);
        }

        @Override // java.util.LinkedHashMap
        public final boolean removeEldestEntry(Map.Entry<Uri, byte[]> entry) {
            return AnonymousClass002.A1S(size(), this.val$maxSize);
        }
    };
}
