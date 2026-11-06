package X;

import android.util.SparseArray;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import java.util.List;

/* renamed from: X.0UP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UP {
    public static final ImmutableMap<Integer, Integer> A03;
    public final int A00;
    public final SparseArray<C0UQ> A01 = AnonymousClass000.A0K();
    public static final C0UP A02 = new C0UP(ImmutableList.A04(C0UQ.A02));
    public static final ImmutableList<Integer> A04 = ImmutableList.A06(2, 5, 6);

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put(5, 6);
        AnonymousClass001.A16(builder, 6, 17);
        AnonymousClass001.A16(builder, 6, 7);
        builder.put(30, 10);
        AnonymousClass001.A16(builder, 6, 18);
        builder.put(6, 8);
        builder.put(8, 8);
        AnonymousClass001.A16(builder, 8, 14);
        A03 = ImmutableMap.Builder.A00(builder);
    }

    public C0UP(List<C0UQ> list) {
        int i = 0;
        for (int i2 = 0; i2 < list.size(); i2++) {
            this.A01.put(2, list.get(i2));
        }
        int iMax = 0;
        while (true) {
            SparseArray<C0UQ> sparseArray = this.A01;
            if (i >= sparseArray.size()) {
                this.A00 = iMax;
                return;
            } else {
                iMax = Math.max(iMax, sparseArray.valueAt(i).A00);
                i++;
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0SU;LX/050;)Landroid/util/Pair<Ljava/lang/Integer;Ljava/lang/Integer;>; */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00a7 A[PHI: r1
  0x00a7: PHI (r1v2 int) = (r1v1 int), (r1v3 int) binds: [B:52:0x00a1, B:54:0x00a5] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.util.Pair A00(X.AnonymousClass050 r10, X.C0SU r11) {
        /*
            r9 = this;
            java.lang.String r6 = r11.A0b
            r6.getClass()
            java.lang.String r0 = r11.A0W
            int r2 = X.C0S4.A02(r6, r0)
            com.google.common.collect.ImmutableMap<java.lang.Integer, java.lang.Integer> r1 = X.C0UP.A03
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            boolean r0 = r1.containsKey(r0)
            r8 = 0
            if (r0 == 0) goto L4f
            r7 = 18
            if (r2 != r7) goto L9f
            android.util.SparseArray<X.0UQ> r0 = r9.A01
            int r0 = r0.indexOfKey(r7)
            if (r0 >= 0) goto L25
            r2 = 6
        L25:
            android.util.SparseArray<X.0UQ> r1 = r9.A01
            int r0 = r1.indexOfKey(r2)
            if (r0 < 0) goto L4f
            java.lang.Object r5 = r1.get(r2)
            r5.getClass()
            X.0UQ r5 = (X.C0UQ) r5
            int r3 = r11.A06
            r4 = -1
            if (r3 == r4) goto L6a
            if (r2 == r7) goto L6a
            java.lang.String r0 = "audio/vnd.dts.uhd;profile=p2"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L50
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 33
            if (r1 >= r0) goto L50
            r0 = 10
            if (r3 <= r0) goto L76
        L4f:
            return r8
        L50:
            com.google.common.collect.ImmutableSet<java.lang.Integer> r1 = r5.A01
            if (r1 != 0) goto L59
            int r0 = r5.A00
            if (r3 > r0) goto L4f
            goto L76
        L59:
            int r0 = androidx.media3.common.util.Util.A00(r3)
            if (r0 == 0) goto L4f
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r1.contains(r0)
            if (r0 != 0) goto L76
            return r8
        L6a:
            int r1 = r11.A0L
            r0 = 48000(0xbb80, float:6.7262E-41)
            if (r1 == r4) goto L72
            r0 = r1
        L72:
            int r3 = r5.A00(r10, r0)
        L76:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 28
            if (r1 > r0) goto L81
            r0 = 7
            if (r3 != r0) goto L94
            r3 = 8
        L81:
            int r0 = androidx.media3.common.util.Util.A00(r3)
            if (r0 == 0) goto L4f
            java.lang.Integer r1 = java.lang.Integer.valueOf(r2)
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            android.util.Pair r0 = android.util.Pair.create(r1, r0)
            return r0
        L94:
            r0 = 3
            if (r3 == r0) goto L9d
            r0 = 4
            if (r3 == r0) goto L9d
            r0 = 5
            if (r3 != r0) goto L81
        L9d:
            r3 = 6
            goto L81
        L9f:
            r1 = 8
            if (r2 == r1) goto La7
            r1 = 30
            if (r2 != r1) goto L25
        La7:
            android.util.SparseArray<X.0UQ> r0 = r9.A01
            int r0 = r0.indexOfKey(r1)
            if (r0 >= 0) goto L25
            r2 = 7
            goto L25
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0UP.A00(X.050, X.0SU):android.util.Pair");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0UP) {
                C0UP c0up = (C0UP) obj;
                if (!Util.A0U(this.A01, c0up.A01) || this.A00 != c0up.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this.A00 + (Util.A03(this.A01) * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AudioCapabilities[maxChannelCount=");
        sbA0o.append(this.A00);
        sbA0o.append(", audioProfiles=");
        sbA0o.append(this.A01);
        return AnonymousClass002.A0s(sbA0o);
    }
}
