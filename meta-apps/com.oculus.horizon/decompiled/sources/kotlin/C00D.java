package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000.\n\u0000\n\u0002\u0010\u0001\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0005\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010\n\n\u0002\b\u0003\u001a\u0010\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0000\u001a\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u0006\u001a\u001b\u0010\u0004\u001a\u0004\u0018\u00010\u0005*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\t\u001a\u0013\u0010\n\u001a\u0004\u0018\u00010\b*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u000b\u001a\u001b\u0010\n\u001a\u0004\u0018\u00010\b*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\f\u001a\u0013\u0010\r\u001a\u0004\u0018\u00010\u000e*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u000f\u001a\u001b\u0010\r\u001a\u0004\u0018\u00010\u000e*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\u0010\u001a\u0013\u0010\u0011\u001a\u0004\u0018\u00010\u0012*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u0013\u001a\u001b\u0010\u0011\u001a\u0004\u0018\u00010\u0012*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\u0014¨\u0006\u0015"}, d2 = {"numberFormatError", "", "input", "", "toByteOrNull", "", "(Ljava/lang/String;)Ljava/lang/Byte;", "radix", "", "(Ljava/lang/String;I)Ljava/lang/Byte;", "toIntOrNull", "(Ljava/lang/String;)Ljava/lang/Integer;", "(Ljava/lang/String;I)Ljava/lang/Integer;", "toLongOrNull", "", "(Ljava/lang/String;)Ljava/lang/Long;", "(Ljava/lang/String;I)Ljava/lang/Long;", "toShortOrNull", "", "(Ljava/lang/String;)Ljava/lang/Short;", "(Ljava/lang/String;I)Ljava/lang/Short;", "kotlin-stdlib"}, k = 5, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability, xs = "kotlin/text/StringsKt")
/* renamed from: X.00D, reason: invalid class name */
/* loaded from: classes.dex */
public class C00D extends C00F {
    /* JADX WARN: Removed duplicated region for block: B:28:0x0062 A[PHI: r11
      0x0062: PHI (r11v2 long) = (r11v1 long), (r11v3 long) binds: [B:22:0x0054, B:26:0x005f] A[DONT_GENERATE, DONT_INLINE]] */
    @kotlin.SinceKotlin(version = "1.1")
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Long A09(@org.jetbrains.annotations.NotNull java.lang.String r18) {
        /*
            r9 = 10
            r4 = 0
            r3 = 36
            r2 = 2
            X.06d r1 = new X.06d
            r1.<init>(r2, r3)
            int r0 = r1.A00
            if (r0 > r9) goto L88
            int r0 = r1.A01
            if (r9 > r0) goto L88
            r10 = r18
            int r8 = r10.length()
            r18 = 0
            if (r8 == 0) goto L61
            r17 = 0
            char r2 = r10.charAt(r4)
            r1 = 48
            if (r2 >= r1) goto L76
            r0 = -1
        L28:
            r15 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r7 = 1
            if (r0 >= 0) goto L74
            if (r8 == r7) goto L61
            r0 = 45
            if (r2 != r0) goto L6f
            r15 = -9223372036854775808
            r17 = 1
        L3a:
            r13 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r5 = 0
            r11 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L46:
            if (r7 >= r8) goto L7b
            char r0 = r10.charAt(r7)
            int r2 = java.lang.Character.digit(r0, r9)
            if (r2 < 0) goto L61
            int r0 = (r5 > r11 ? 1 : (r5 == r11 ? 0 : -1))
            if (r0 >= 0) goto L62
            int r0 = (r11 > r13 ? 1 : (r11 == r13 ? 0 : -1))
            if (r0 != 0) goto L61
            long r0 = (long) r9
            long r11 = r15 / r0
            int r0 = (r5 > r11 ? 1 : (r5 == r11 ? 0 : -1))
            if (r0 >= 0) goto L62
        L61:
            return r18
        L62:
            long r0 = (long) r9
            long r5 = r5 * r0
            long r3 = (long) r2
            long r1 = r15 + r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L61
            long r5 = r5 - r3
            int r7 = r7 + 1
            goto L46
        L6f:
            r0 = 43
            if (r2 != r0) goto L61
            goto L3a
        L74:
            r7 = 0
            goto L3a
        L76:
            r0 = 1
            if (r2 != r1) goto L28
            r0 = 0
            goto L28
        L7b:
            if (r17 == 0) goto L82
            java.lang.Long r18 = java.lang.Long.valueOf(r5)
            return r18
        L82:
            long r0 = -r5
            java.lang.Long r18 = java.lang.Long.valueOf(r0)
            return r18
        L88:
            java.lang.String r0 = "radix "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0f(r0)
            r1.append(r9)
            java.lang.String r0 = " was not in valid range "
            r1.append(r0)
            X.06d r0 = new X.06d
            r0.<init>(r2, r3)
            java.lang.String r0 = kotlin.AnonymousClass000.A0S(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C00D.A09(java.lang.String):java.lang.Long");
    }
}
