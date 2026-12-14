package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\u001a\u0018\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0001H\u0000\u001a,\u0010\u0000\u001a\u00020\u00052\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u0005H\u0000\u001a,\u0010\u0000\u001a\u00020\b2\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\b2\b\b\u0002\u0010\u0006\u001a\u00020\b2\b\b\u0002\u0010\u0007\u001a\u00020\bH\u0000¨\u0006\t"}, d2 = {"systemProp", "", "propertyName", "", "defaultValue", "", "minValue", "maxValue", "", "kotlinx-coroutines-core"}, k = 5, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48, xs = "kotlinx/coroutines/internal/SystemPropsKt")
/* loaded from: classes2.dex */
public final /* synthetic */ class O4 {
    /* JADX WARN: Code restructure failed: missing block: B:37:0x008d, code lost:
    
        if (r2 == '+') goto L15;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final long A00(@org.jetbrains.annotations.NotNull java.lang.String r17, long r18, long r20, long r22) {
        /*
            r8 = r17
            java.lang.String r7 = java.lang.System.getProperty(r8)     // Catch: java.lang.SecurityException -> Lda
            if (r7 == 0) goto Lda
            r11 = 10
            r0 = 0
            kotlin.Co.A00(r11)
            int r10 = r7.length()
            r19 = 0
            if (r10 == 0) goto L5a
            r18 = 0
            char r2 = r7.charAt(r0)
            r1 = 48
            if (r2 >= r1) goto L92
            r0 = -1
        L21:
            r16 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r9 = 1
            if (r0 >= 0) goto L90
            if (r10 == r9) goto L5a
            r0 = 45
            if (r2 != r0) goto L8b
            r16 = -9223372036854775808
            r18 = 1
        L33:
            r14 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r5 = 0
            r12 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L3f:
            if (r9 >= r10) goto L7e
            char r0 = r7.charAt(r9)
            int r2 = java.lang.Character.digit(r0, r11)
            if (r2 < 0) goto L5a
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L71
            int r0 = (r12 > r14 ? 1 : (r12 == r14 ? 0 : -1))
            if (r0 != 0) goto L5a
            long r0 = (long) r11
            long r12 = r16 / r0
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L71
        L5a:
            r9 = 39
            java.lang.String r10 = "System property '"
            if (r19 == 0) goto L97
            long r2 = r19.longValue()
            r6 = r20
            int r0 = (r20 > r2 ? 1 : (r20 == r2 ? 0 : -1))
            r4 = r22
            if (r0 > 0) goto Lab
            int r0 = (r2 > r22 ? 1 : (r2 == r22 ? 0 : -1))
            if (r0 > 0) goto Lab
            return r2
        L71:
            long r0 = (long) r11
            long r5 = r5 * r0
            long r3 = (long) r2
            long r1 = r16 + r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L5a
            long r5 = r5 - r3
            int r9 = r9 + 1
            goto L3f
        L7e:
            if (r18 == 0) goto L85
            java.lang.Long r19 = java.lang.Long.valueOf(r5)
            goto L5a
        L85:
            long r0 = -r5
            java.lang.Long r19 = java.lang.Long.valueOf(r0)
            goto L5a
        L8b:
            r0 = 43
            if (r2 != r0) goto L5a
            goto L33
        L90:
            r9 = 0
            goto L33
        L92:
            r0 = 1
            if (r2 != r1) goto L21
            r0 = 0
            goto L21
        L97:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            r1.append(r10)
            r1.append(r8)
            java.lang.String r0 = "' has unrecognized value '"
            r1.append(r0)
            r1.append(r7)
            goto Lce
        Lab:
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            r1.append(r10)
            r1.append(r8)
            java.lang.String r0 = "' should be in range "
            r1.append(r0)
            r1.append(r6)
            java.lang.String r0 = ".."
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = ", but is '"
            r1.append(r0)
            r1.append(r2)
        Lce:
            r1.append(r9)
            java.lang.String r0 = r1.toString()
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass00.A05(r0)
            throw r0
        Lda:
            return r18
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.O4.A00(java.lang.String, long, long, long):long");
    }
}
