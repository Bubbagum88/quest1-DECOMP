package X;

import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import java.io.FileOutputStream;
import java.io.IOException;

/* renamed from: X.2bm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50662bm implements InterfaceC50702bq {
    @Override // X.InterfaceC50702bq
    public final void A53(C50692bp c50692bp, String str, long j) throws IOException {
        if (Systrace.A09(j)) {
            String[] strArr = c50692bp.A01;
            int i = c50692bp.A00;
            Systrace.A00();
            if (Systrace.A09(j)) {
                if (TraceDirect.checkNative()) {
                    TraceDirect.nativeEndSectionWithArgs(strArr, i);
                    return;
                }
                FileOutputStream fileOutputStream = AbstractC16170oA.A00;
                C1YO c1yo = new C1YO('E');
                StringBuilder sb = c1yo.A00;
                sb.append('|');
                sb.append('|');
                c1yo.A04(strArr, i);
                AbstractC16170oA.A00(c1yo.toString());
            }
        }
    }
}
