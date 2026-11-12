package X;

import android.util.Pair;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableMap;
import java.util.Arrays;

/* renamed from: X.0UO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UO {
    public static final ImmutableMap<Integer, Integer> A01;
    public static final C0UO A02 = new C0UO(new int[]{2});
    public static final C0UO A03 = new C0UO(new int[]{2, 5, 6});
    public final int[] A00;

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        AnonymousClass001.A16(builder, 6, 5);
        AnonymousClass001.A16(builder, 6, 17);
        AnonymousClass001.A16(builder, 6, 7);
        AnonymousClass001.A16(builder, 6, 18);
        builder.put(6, 8);
        builder.put(8, 8);
        AnonymousClass001.A16(builder, 8, 14);
        A01 = ImmutableMap.Builder.A00(builder);
    }

    public C0UO(int[] iArr) {
        int[] iArrCopyOf = Arrays.copyOf(iArr, iArr.length);
        this.A00 = iArrCopyOf;
        Arrays.sort(iArrCopyOf);
    }

    public final Pair<Integer, Integer> A00(C0SU c0su) {
        String str = c0su.A0b;
        str.getClass();
        int iA02 = C0S4.A02(str, c0su.A0W);
        ImmutableMap<Integer, Integer> immutableMap = A01;
        if (immutableMap.containsKey(Integer.valueOf(iA02))) {
            if (iA02 == 18) {
                if (Arrays.binarySearch(this.A00, 18) < 0) {
                    iA02 = 6;
                }
            } else if (iA02 == 8 && Arrays.binarySearch(this.A00, 8) < 0) {
                iA02 = 7;
            }
            if (Arrays.binarySearch(this.A00, iA02) >= 0) {
                int iIntValue = c0su.A06;
                if (iIntValue == -1 || iA02 == 18) {
                    int i = c0su.A0L;
                    int i2 = i != -1 ? i : 48000;
                    if (Util.A00 >= 29) {
                        iIntValue = AbstractC009504j.A00(iA02, i2);
                    } else {
                        Integer orDefault = immutableMap.getOrDefault(Integer.valueOf(iA02), 0);
                        orDefault.getClass();
                        iIntValue = orDefault.intValue();
                    }
                } else if (iIntValue <= 8) {
                }
                if (Util.A00 <= 28) {
                    if (iIntValue == 7) {
                        iIntValue = 8;
                    } else if (iIntValue == 3 || iIntValue == 4 || iIntValue == 5) {
                        iIntValue = 6;
                    }
                }
                int iA00 = Util.A00(iIntValue);
                if (iA00 != 0) {
                    return Pair.create(Integer.valueOf(iA02), Integer.valueOf(iA00));
                }
            }
        }
        return null;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C0UO) && Arrays.equals(this.A00, ((C0UO) obj).A00));
    }

    public final int hashCode() {
        return (Arrays.hashCode(this.A00) * 31) + 8;
    }

    public final String toString() {
        return AbstractC10410d4.A0W("AudioCapabilities[maxChannelCount=", ", supportedEncodings=", Arrays.toString(this.A00), "]", 8);
    }
}
