package X;

import java.io.InputStream;
import java.util.Map;

/* renamed from: X.11f, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11f implements C11x {
    public final C11N A00;
    public final C11x A01 = new C11x() { // from class: X.11g
        /* JADX WARN: Code restructure failed: missing block: B:15:0x002f, code lost:
        
            if (r10.A01 != (-1)) goto L12;
         */
        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r1v0, types: [X.13s] */
        /* JADX WARN: Type inference failed for: r1v1, types: [X.0sE] */
        /* JADX WARN: Type inference failed for: r1v10 */
        /* JADX WARN: Type inference failed for: r1v7, types: [X.0sE] */
        /* JADX WARN: Type inference failed for: r1v9 */
        @Override // X.C11x
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final X.InterfaceC11330sJ A20(X.C11120rv r9, X.C11Z r10, X.C146213p r11, int r12) {
            /*
                r8 = this;
                r3 = r10
                X.C11Z.A04(r10)
                X.13s r1 = r10.A07
                X.13s r0 = X.C141211k.A05
                if (r1 != r0) goto L1c
                X.11f r0 = X.C11f.this
                X.11N r2 = r0.A00
                android.graphics.Bitmap$Config r4 = r9.A01
                r5 = 0
                r6 = r12
                r7 = r5
                X.0sE r1 = r2.decodeJPEGFromEncodedImageWithColorSpace(r3, r4, r5, r6, r7)
                X.0sB r0 = X.C11240sA.A00(r1, r10, r11)     // Catch: java.lang.Throwable -> L58
                goto L54
            L1c:
                X.13s r0 = X.C141211k.A02
                if (r1 != r0) goto L3b
                X.11f r2 = X.C11f.this
                X.C11Z.A04(r10)
                int r0 = r10.A05
                r1 = -1
                if (r0 == r1) goto L5d
                X.C11Z.A04(r10)
                int r0 = r10.A01
                if (r0 == r1) goto L5d
            L31:
                X.11N r2 = r2.A00
                android.graphics.Bitmap$Config r1 = r9.A01
                r0 = 0
                X.0sE r1 = r2.decodeFromEncodedImageWithColorSpace(r10, r1, r0, r0)
                goto L4e
            L3b:
                X.13s r0 = X.C141211k.A07
                if (r1 == r0) goto L4b
                X.13s r0 = X.C146513s.A01
                if (r1 != r0) goto L4b
                java.lang.String r1 = "unknown image format"
                X.13n r0 = new X.13n
                r0.<init>(r10, r1)
                throw r0
            L4b:
                X.11f r2 = X.C11f.this
                goto L31
            L4e:
                X.13p r0 = X.C146213p.A03     // Catch: java.lang.Throwable -> L58
                X.0sB r0 = X.C11240sA.A00(r1, r10, r0)     // Catch: java.lang.Throwable -> L58
            L54:
                r1.close()
                return r0
            L58:
                r0 = move-exception
                r1.close()
                throw r0
            L5d:
                java.lang.String r1 = "image width or height is incorrect"
                X.13n r0 = new X.13n
                r0.<init>(r10, r1)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C140911g.A20(X.0rv, X.11Z, X.13p, int):X.0sJ");
        }
    };
    public final Map A02;

    public C11f(C11N c11n, Map map) {
        this.A00 = c11n;
        this.A02 = map;
    }

    @Override // X.C11x
    public final InterfaceC11330sJ A20(C11120rv c11120rv, C11Z c11z, C146213p c146213p, int i) {
        InputStream A07;
        C11x c11x;
        C11Z.A04(c11z);
        C146513s c146513s = c11z.A07;
        if ((c146513s == null || c146513s == C146513s.A01) && (A07 = c11z.A07()) != null) {
            c146513s = C11c.A00(A07);
            c11z.A07 = c146513s;
        }
        Map map = this.A02;
        if (map == null || (c11x = (C11x) map.get(c146513s)) == null) {
            c11x = this.A01;
        }
        return c11x.A20(c11120rv, c11z, c146213p, i);
    }
}
