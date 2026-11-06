package X;

import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0c6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09900c6 {
    public final long A00;
    public final long A01;
    public final long A02;
    public final ImmutableList<C10560dJ> A03;

    public C09900c6(List<C10560dJ> list, long j, long j2) {
        this.A03 = ImmutableList.A08(list);
        this.A02 = j;
        this.A00 = j2;
        long j3 = -9223372036854775807L;
        if (j != -9223372036854775807L && j2 != -9223372036854775807L) {
            j3 = j + j2;
        }
        this.A01 = j3;
    }
}
