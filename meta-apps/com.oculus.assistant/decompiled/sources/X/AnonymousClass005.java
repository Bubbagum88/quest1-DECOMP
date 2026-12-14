package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.005, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass005 {
    public static int A00(long j) {
        if (j > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        return j < -2147483648L ? RecyclerView.UNDEFINED_DURATION : (int) j;
    }
}
