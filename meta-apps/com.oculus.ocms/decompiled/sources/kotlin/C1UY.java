package kotlin;

import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.1UY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1UY {
    /* JADX WARN: Code restructure failed: missing block: B:21:0x004f, code lost:
    
        if (r3 >= 0) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(@androidx.annotation.NonNull android.database.Cursor r9, @androidx.annotation.NonNull java.lang.String r10) {
        /*
            int r3 = r9.getColumnIndex(r10)
            if (r3 >= 0) goto L51
            java.lang.String r2 = "`"
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r10, r2)
            int r3 = r9.getColumnIndex(r0)
            if (r3 >= 0) goto L51
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 25
            if (r1 > r0) goto L55
            int r8 = r10.length()
            if (r8 == 0) goto L55
            java.lang.String[] r7 = r9.getColumnNames()
            java.lang.String r0 = "."
            java.lang.String r6 = kotlin.AnonymousClass008.A06(r0, r10)
            java.lang.String r5 = kotlin.AnonymousClass008.A0C(r0, r10, r2)
            r4 = 0
            r3 = 0
        L2e:
            int r0 = r7.length
            if (r3 >= r0) goto L55
            r2 = r7[r3]
            int r1 = r2.length()
            int r0 = r8 + 2
            if (r1 < r0) goto L52
            boolean r0 = r2.endsWith(r6)
            if (r0 != 0) goto L4f
            char r1 = r2.charAt(r4)
            r0 = 96
            if (r1 != r0) goto L52
            boolean r0 = r2.endsWith(r5)
            if (r0 == 0) goto L52
        L4f:
            if (r3 < 0) goto L55
        L51:
            return r3
        L52:
            int r3 = r3 + 1
            goto L2e
        L55:
            java.lang.String[] r0 = r9.getColumnNames()     // Catch: java.lang.Exception -> L5e
            java.lang.String r2 = java.util.Arrays.toString(r0)     // Catch: java.lang.Exception -> L5e
            goto L68
        L5e:
            r2 = move-exception
            java.lang.String r1 = "RoomCursorUtil"
            java.lang.String r0 = "Cannot collect column names for debug purposes"
            android.util.Log.d(r1, r0, r2)
            java.lang.String r2 = ""
        L68:
            java.lang.String r1 = "column '"
            java.lang.String r0 = "' does not exist. Available columns: "
            java.lang.String r0 = kotlin.AnonymousClass008.A0D(r1, r10, r0, r2)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1UY.A00(android.database.Cursor, java.lang.String):int");
    }
}
