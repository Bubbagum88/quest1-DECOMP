package kotlin;

import android.content.pm.Signature;
import android.util.LruCache;
import androidx.annotation.VisibleForTesting;

@VisibleForTesting(otherwise = 2)
/* renamed from: X.Nh, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0157Nh extends LruCache<Integer, Signature> {
    public C0157Nh() {
        super(100);
    }
}
