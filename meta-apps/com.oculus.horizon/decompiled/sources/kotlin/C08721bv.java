package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1bv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08721bv {
    public long A00 = -1;
    public ArrayList<C08731bw> A01 = AnonymousClass000.A0j();

    public static void A00(C08721bv c08721bv, long j, long j2) {
        ArrayList<C08731bw> arrayList = c08721bv.A01;
        if (arrayList.isEmpty()) {
            return;
        }
        C08731bw c08731bw = arrayList.get(arrayList.size() - 1);
        c08731bw.A00 += j;
        c08731bw.A01 += j2;
    }
}
