package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(k = 3, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* loaded from: classes2.dex */
public final class QS {
    /* JADX WARN: Removed duplicated region for block: B:66:0x0036 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x001f A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ kotlin.P4 A00(kotlin.AnonymousClass77 r8, kotlin.QQ r9, int r10, boolean r11) {
        /*
            r7 = 0
            r0 = r10 & 1
            if (r0 == 0) goto L6
            r11 = 0
        L6:
            r0 = r10 & 2
            if (r0 == 0) goto Lb
            r7 = 1
        Lb:
            X.QK r9 = (kotlin.QK) r9
            if (r11 == 0) goto L84
            boolean r0 = r8 instanceof kotlin.RE
            if (r0 == 0) goto L18
            r6 = r8
            X.RE r6 = (kotlin.RE) r6
            if (r6 != 0) goto L1d
        L18:
            X.Qe r6 = new X.Qe
            r6.<init>(r8)
        L1d:
            r6.A00 = r9
        L1f:
            java.lang.Object r5 = r9.A0C()
            boolean r0 = r5 instanceof kotlin.C0211Qn
            if (r0 == 0) goto L47
            r2 = r5
            X.Qn r2 = (kotlin.C0211Qn) r2
            boolean r0 = r2.A00
            if (r0 == 0) goto L37
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QK.A00
            boolean r0 = r0.compareAndSet(r9, r5, r6)
        L34:
            if (r0 == 0) goto L1f
            return r6
        L37:
            X.Qz r0 = new X.Qz
            r0.<init>()
            X.R2 r1 = new X.R2
            r1.<init>(r0)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.QK.A00
            r0.compareAndSet(r9, r2, r1)
            goto L1f
        L47:
            boolean r0 = r5 instanceof kotlin.R4
            r1 = 0
            if (r0 == 0) goto Lac
            r0 = r5
            X.R4 r0 = (kotlin.R4) r0
            X.Qz r4 = r0.getA00()
            if (r4 != 0) goto L5d
            if (r5 == 0) goto L93
            X.QR r5 = (kotlin.QR) r5
            kotlin.QK.A09(r5, r9)
            goto L1f
        L5d:
            X.R0 r3 = kotlin.R0.A00
            if (r11 == 0) goto L7f
            boolean r0 = r5 instanceof kotlin.QP
            if (r0 == 0) goto L7f
            monitor-enter(r5)
            r2 = r5
            X.QP r2 = (kotlin.QP) r2     // Catch: java.lang.Throwable -> La9
            java.lang.Object r1 = r2._rootCause     // Catch: java.lang.Throwable -> La9
            java.lang.Throwable r1 = (java.lang.Throwable) r1     // Catch: java.lang.Throwable -> La9
            if (r1 == 0) goto L77
            boolean r0 = r8 instanceof kotlin.C0203Qf     // Catch: java.lang.Throwable -> La9
            if (r0 == 0) goto L9f
            int r0 = r2._isCompleting     // Catch: java.lang.Throwable -> La9
            if (r0 != 0) goto L9f
        L77:
            boolean r0 = kotlin.QK.A0A(r5, r6, r9, r4)     // Catch: java.lang.Throwable -> La9
            if (r0 != 0) goto L9a
            monitor-exit(r5)
            goto L1f
        L7f:
            boolean r0 = kotlin.QK.A0A(r5, r6, r9, r4)
            goto L34
        L84:
            boolean r0 = r8 instanceof kotlin.QR
            if (r0 == 0) goto L8d
            r6 = r8
            X.QR r6 = (kotlin.QR) r6
            if (r6 != 0) goto L1d
        L8d:
            X.Qm r6 = new X.Qm
            r6.<init>(r8)
            goto L1d
        L93:
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.JobNode"
            java.lang.NullPointerException r0 = kotlin.C0143Md.A02(r0)
            throw r0
        L9a:
            if (r1 != 0) goto L9e
            monitor-exit(r5)
            return r6
        L9e:
            r3 = r6
        L9f:
            monitor-exit(r5)
            if (r7 == 0) goto La5
            r8.A1E(r1)
        La5:
            r6 = r3
            X.P4 r6 = (kotlin.P4) r6
            return r6
        La9:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        Lac:
            if (r7 == 0) goto Lbb
            boolean r0 = r5 instanceof kotlin.C0207Qj
            if (r0 == 0) goto Lb8
            X.Qj r5 = (kotlin.C0207Qj) r5
            if (r5 == 0) goto Lb8
            java.lang.Throwable r1 = r5.A00
        Lb8:
            r8.A1E(r1)
        Lbb:
            X.R0 r6 = kotlin.R0.A00
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QS.A00(X.77, X.QQ, int, boolean):X.P4");
    }
}
