package X;

import android.util.Pair;
import java.util.Iterator;

/* renamed from: X.13O, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13O extends AnonymousClass124 {
    public final /* synthetic */ C13M A00;

    public C13O(C13M c13m) {
        this.A00 = c13m;
    }

    @Override // X.AnonymousClass124
    public final void A05(float f) {
        try {
            AnonymousClass148.A00();
            C13M c13m = this.A00;
            synchronized (c13m) {
                try {
                    if (c13m.A03 == this) {
                        c13m.A00 = f;
                        Iterator it = c13m.A06.iterator();
                        while (it.hasNext()) {
                            Pair pair = (Pair) it.next();
                            synchronized (pair) {
                                try {
                                    ((AnonymousClass124) pair.first).A06(f);
                                } finally {
                                }
                            }
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        } finally {
            AnonymousClass148.A00();
        }
    }
}
