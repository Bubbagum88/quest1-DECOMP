package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.InputStream;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2tW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2tW implements InterfaceC13202ua {
    public final InterfaceC13202ua A00 = new InterfaceC13202ua() { // from class: X.2tV
        /* JADX WARN: Code restructure failed: missing block: B:31:0x0077, code lost:
        
            if (r10.A01 != (-1)) goto L29;
         */
        /* JADX WARN: Not initialized variable reg: 4, insn: 0x00e9: INVOKE (r4 I:X.2h2) VIRTUAL call: X.2h2.close():void A[MD:():void (m)] (LINE:233), block:B:61:0x00e9 */
        /* JADX WARN: Removed duplicated region for block: B:19:0x005d A[Catch: all -> 0x00e8, TRY_LEAVE, TryCatch #0 {all -> 0x00e8, blocks: (B:5:0x0017, B:9:0x0020, B:11:0x0030, B:12:0x0033, B:14:0x0046, B:17:0x0051, B:19:0x005d, B:24:0x004c, B:33:0x0097, B:37:0x00a0, B:39:0x00b0, B:40:0x00b3, B:42:0x00c8, B:45:0x00d3, B:47:0x00df, B:49:0x00ce), top: B:2:0x0008 }] */
        /* JADX WARN: Removed duplicated region for block: B:47:0x00df A[Catch: all -> 0x00e8, TRY_LEAVE, TryCatch #0 {all -> 0x00e8, blocks: (B:5:0x0017, B:9:0x0020, B:11:0x0030, B:12:0x0033, B:14:0x0046, B:17:0x0051, B:19:0x005d, B:24:0x004c, B:33:0x0097, B:37:0x00a0, B:39:0x00b0, B:40:0x00b3, B:42:0x00c8, B:45:0x00d3, B:47:0x00df, B:49:0x00ce), top: B:2:0x0008 }] */
        @Override // kotlin.InterfaceC13202ua
        @javax.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final kotlin.C2vF A2D(kotlin.C13172uT r9, kotlin.C12342sa r10, kotlin.C2vM r11, int r12) {
            /*
                Method dump skipped, instructions count: 245
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.C12752tV.A2D(X.2uT, X.2sa, X.2vM, int):X.2vF");
        }
    };
    public final InterfaceC12422sk A01;

    @Override // kotlin.InterfaceC13202ua
    @Nullable
    public final C2vF A2D(C13172uT c13172uT, C12342sa c12342sa, C2vM c2vM, int i) {
        InputStream A07;
        InterfaceC13202ua interfaceC13202ua = c13172uT.A03;
        if (interfaceC13202ua == null) {
            C12342sa.A04(c12342sa);
            C12572t4 c12572t4 = c12342sa.A07;
            if ((c12572t4 == null || c12572t4 == C12572t4.A01) && (A07 = c12342sa.A07()) != null) {
                c12342sa.A07 = C12402si.A00(A07);
            }
            interfaceC13202ua = this.A00;
        }
        return interfaceC13202ua.A2D(c13172uT, c12342sa, c2vM, i);
    }

    public C2tW(@Nullable InterfaceC12422sk interfaceC12422sk) {
        this.A01 = interfaceC12422sk;
    }
}
