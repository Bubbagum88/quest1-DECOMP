package kotlin;

import android.util.LruCache;
import androidx.annotation.VisibleForTesting;

@VisibleForTesting(otherwise = 2)
/* renamed from: X.Ng, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0156Ng extends LruCache<Integer, String[]> {
    public C0156Ng() {
        super(100);
    }
}
