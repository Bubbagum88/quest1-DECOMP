package X;

import java.util.Comparator;
import java.util.Map;
import java.util.TreeSet;

/* renamed from: X.0BR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BR {
    public final float A00;
    public final int A01;
    public final long A02;
    public final Comparator<C0IX> A03;
    public final Map<String, Long> A04 = AnonymousClass000.A0w();
    public final Map<String, TreeSet<C0IX>> A05 = AnonymousClass000.A0w();

    /* JADX WARN: Incorrect types in method signature: (FJILjava/util/Comparator<LX/0IX;>;)V */
    public C0BR(Comparator comparator, float f, int i, long j) {
        this.A01 = i;
        this.A03 = comparator;
        this.A00 = (f <= 0.0f || f > 1.0f) ? 0.1f : f;
        this.A02 = j <= 0 ? 104857600L : j;
    }
}
