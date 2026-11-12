package X;

import android.os.SystemClock;
import java.util.List;

/* renamed from: X.0IE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IE extends C0ID {
    public int A00;

    @Override // X.C0JN
    public final int A9Z() {
        return this.A00;
    }

    @Override // X.C0JN
    public final Object A9b() {
        return null;
    }

    @Override // X.C0JN
    public final int A9c() {
        return 0;
    }

    /* JADX WARN: Incorrect types in method signature: (JJJLjava/util/List<+LX/0Jb;>;[LX/0R5;)V */
    @Override // X.C0JN
    public final void ANx(List list, C0R5[] c0r5Arr, long j, long j2, long j3) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (AC4(this.A00, jElapsedRealtime)) {
            int i = this.A03;
            do {
                i--;
                if (i < 0) {
                    throw AnonymousClass000.A0X();
                }
            } while (AC4(i, jElapsedRealtime));
            this.A00 = i;
        }
    }
}
