package X;

import com.facebook.systrace.Systrace;
import java.io.IOException;

/* renamed from: X.2bn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50672bn implements InterfaceC50702bq {
    @Override // X.InterfaceC50702bq
    public final void A53(C50692bp c50692bp, String str, long j) throws IOException {
        if (Systrace.A09(j)) {
            Systrace.A08(str, c50692bp.A01, c50692bp.A00, j);
        }
    }
}
