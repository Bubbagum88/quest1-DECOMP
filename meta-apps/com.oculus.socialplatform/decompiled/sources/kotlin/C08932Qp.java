package kotlin;

import kotlin.Metadata;

@Metadata(d1 = {"\u0000.\n\u0000\n\u0002\u0010\u0001\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0005\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010\n\n\u0002\b\u0003\u001a\u0010\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\u0000\u001a\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u0006\u001a\u001b\u0010\u0004\u001a\u0004\u0018\u00010\u0005*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\t\u001a\u0013\u0010\n\u001a\u0004\u0018\u00010\b*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u000b\u001a\u001b\u0010\n\u001a\u0004\u0018\u00010\b*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\f\u001a\u0013\u0010\r\u001a\u0004\u0018\u00010\u000e*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u000f\u001a\u001b\u0010\r\u001a\u0004\u0018\u00010\u000e*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\u0010\u001a\u0013\u0010\u0011\u001a\u0004\u0018\u00010\u0012*\u00020\u0003H\u0007¢\u0006\u0002\u0010\u0013\u001a\u001b\u0010\u0011\u001a\u0004\u0018\u00010\u0012*\u00020\u00032\u0006\u0010\u0007\u001a\u00020\bH\u0007¢\u0006\u0002\u0010\u0014¨\u0006\u0015"}, d2 = {"numberFormatError", "", "input", "", "toByteOrNull", "", "(Ljava/lang/String;)Ljava/lang/Byte;", "radix", "", "(Ljava/lang/String;I)Ljava/lang/Byte;", "toIntOrNull", "(Ljava/lang/String;)Ljava/lang/Integer;", "(Ljava/lang/String;I)Ljava/lang/Integer;", "toLongOrNull", "", "(Ljava/lang/String;)Ljava/lang/Long;", "(Ljava/lang/String;I)Ljava/lang/Long;", "toShortOrNull", "", "(Ljava/lang/String;)Ljava/lang/Short;", "(Ljava/lang/String;I)Ljava/lang/Short;", "kotlin-stdlib"}, k = 5, mv = {1, 7, 1}, xi = 49, xs = "kotlin/text/StringsKt")
/* renamed from: X.2Qp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C08932Qp extends C08942Qq {
    /* JADX WARN: Removed duplicated region for block: B:18:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x007b  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0080  */
    @kotlin.SinceKotlin(version = "1.1")
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Long A01(@org.jetbrains.annotations.NotNull java.lang.String r18) {
        /*
            r9 = 10
            r4 = 0
            r3 = 2
            r2 = 36
            X.2Qv r1 = new X.2Qv
            r1.<init>(r3, r2)
            int r0 = r1.A00
            if (r0 > r9) goto L86
            int r0 = r1.A01
            if (r9 > r0) goto L86
            r11 = r18
            int r10 = r11.length()
            r18 = 0
            if (r10 == 0) goto L5f
            r8 = 0
            char r2 = r11.charAt(r4)
            r1 = 48
            if (r2 >= r1) goto L74
            r0 = -1
        L27:
            r16 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r7 = 1
            if (r0 >= 0) goto L72
            if (r10 == r7) goto L5f
            r0 = 45
            if (r2 != r0) goto L6d
            r16 = -9223372036854775808
            r8 = 1
        L38:
            r14 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r5 = 0
            r12 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L44:
            if (r8 >= r10) goto L79
            char r0 = r11.charAt(r8)
            int r2 = java.lang.Character.digit(r0, r9)
            if (r2 < 0) goto L5f
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L60
            int r0 = (r12 > r14 ? 1 : (r12 == r14 ? 0 : -1))
            if (r0 != 0) goto L5f
            long r0 = (long) r9
            long r12 = r16 / r0
            int r0 = (r5 > r12 ? 1 : (r5 == r12 ? 0 : -1))
            if (r0 >= 0) goto L60
        L5f:
            return r18
        L60:
            long r0 = (long) r9
            long r5 = r5 * r0
            long r3 = (long) r2
            long r1 = r16 + r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L5f
            long r5 = r5 - r3
            int r8 = r8 + 1
            goto L44
        L6d:
            r0 = 43
            if (r2 != r0) goto L5f
            r8 = 1
        L72:
            r7 = 0
            goto L38
        L74:
            r0 = 1
            if (r2 != r1) goto L27
            r0 = 0
            goto L27
        L79:
            if (r7 == 0) goto L80
            java.lang.Long r18 = java.lang.Long.valueOf(r5)
            return r18
        L80:
            long r0 = -r5
            java.lang.Long r18 = java.lang.Long.valueOf(r0)
            return r18
        L86:
            java.lang.String r0 = "radix "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
            r1.append(r9)
            java.lang.String r0 = " was not in valid range "
            r1.append(r0)
            X.2Qv r0 = new X.2Qv
            r0.<init>(r3, r2)
            java.lang.String r0 = kotlin.AnonymousClass001.A0W(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08932Qp.A01(java.lang.String):java.lang.Long");
    }
}
