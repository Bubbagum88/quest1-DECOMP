package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.VisibleForTesting;
import java.util.Queue;

@VisibleForTesting
/* renamed from: X.0to, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06080to implements C0JP {
    public int A00;
    public Bitmap.Config A01;
    public final C06070tn A02;

    @Override // kotlin.C0JP
    public final void A5k() {
        Queue<T> queue = this.A02.A00;
        if (queue.size() < 20) {
            queue.offer(this);
        }
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C06080to)) {
            return false;
        }
        C06080to c06080to = (C06080to) obj;
        if (this.A00 != c06080to.A00) {
            return false;
        }
        Bitmap.Config config = this.A01;
        Bitmap.Config config2 = c06080to.A01;
        return config == null ? AnonymousClass001.A1X(config2) : config.equals(config2);
    }

    public final int hashCode() {
        int i = this.A00 * 31;
        Bitmap.Config config = this.A01;
        return i + (config != null ? config.hashCode() : 0);
    }

    public final String toString() {
        return C06060tm.A00(this.A01, this.A00);
    }

    public C06080to(C06070tn c06070tn) {
        this.A02 = c06070tn;
    }
}
