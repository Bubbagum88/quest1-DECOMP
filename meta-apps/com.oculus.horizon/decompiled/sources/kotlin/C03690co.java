package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.annotations.VisibleForTesting;
import com.google.common.base.Objects;
import com.google.common.base.Preconditions;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.qplclient.Utils;
import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true, serializable = true)
/* renamed from: X.0co, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C03690co<K> {
    public transient float A00;
    public transient int A01;
    public transient int A02;
    public transient int A03;
    public transient int[] A04;
    public transient int[] A05;

    @VisibleForTesting
    public transient long[] A06;
    public transient Object[] A07;

    public int A04(int i, int i2) {
        return i - 1;
    }

    public void A0A(int i, float f) {
        Preconditions.checkArgument(AnonymousClass000.A1O(i), "Initial capacity must be non-negative");
        Preconditions.checkArgument(f > Utils.MEMORY_PRESSURE_0, "Illegal load factor");
        int iA00 = C04190eH.A00(f, i);
        int[] iArr = new int[iA00];
        Arrays.fill(iArr, -1);
        this.A04 = iArr;
        this.A00 = f;
        this.A07 = new Object[i];
        this.A05 = new int[i];
        long[] jArr = new long[i];
        Arrays.fill(jArr, -1L);
        this.A06 = jArr;
        this.A03 = Math.max(1, (int) (iA00 * f));
    }

    public static int A01(@NullableDecl C03690co c03690co, Object obj, int i) {
        int length = (r1.length - 1) & i;
        int i2 = c03690co.A04[length];
        if (i2 != -1) {
            int i3 = -1;
            while (true) {
                if (((int) (c03690co.A06[i2] >>> 32)) != i || !Objects.equal(obj, c03690co.A07[i2])) {
                    int i4 = (int) c03690co.A06[i2];
                    if (i4 == -1) {
                        break;
                    }
                    i3 = i2;
                    i2 = i4;
                } else {
                    int i5 = c03690co.A05[i2];
                    if (i3 == -1) {
                        c03690co.A04[length] = (int) c03690co.A06[i2];
                    } else {
                        long[] jArr = c03690co.A06;
                        AnonymousClass000.A1D(jArr, (int) jArr[i2], i3, jArr[i3]);
                    }
                    c03690co.A08(i2);
                    c03690co.A02--;
                    c03690co.A01++;
                    return i5;
                }
            }
        }
        return 0;
    }

    public int A02() {
        return this.A02 == 0 ? -1 : 0;
    }

    public int A03(int i) {
        int i2 = i + 1;
        if (i2 >= this.A02) {
            return -1;
        }
        return i2;
    }

    @CanIgnoreReturnValue
    public final int A06(@NullableDecl K k, int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0V(" must be positive but was: ", AnonymousClass000.A0e(FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT), i));
        }
        long[] jArr = this.A06;
        Object[] objArr = this.A07;
        int[] iArr = this.A05;
        int iA01 = C04190eH.A01(AnonymousClass000.A02(k));
        int[] iArr2 = this.A04;
        int length = (iArr2.length - 1) & iA01;
        int i2 = this.A02;
        int i3 = iArr2[length];
        if (i3 == -1) {
            iArr2[length] = i2;
        } else {
            while (true) {
                long j = jArr[i3];
                if (((int) (j >>> 32)) == iA01 && Objects.equal(k, objArr[i3])) {
                    int i4 = iArr[i3];
                    iArr[i3] = i;
                    return i4;
                }
                int i5 = (int) j;
                if (i5 == -1) {
                    AnonymousClass000.A1D(jArr, i2, i3, j);
                    break;
                }
                i3 = i5;
            }
        }
        if (i2 == Integer.MAX_VALUE) {
            throw AnonymousClass000.A0J("Cannot contain more than Integer.MAX_VALUE elements!");
        }
        int i6 = i2 + 1;
        int length2 = this.A06.length;
        if (i6 > length2) {
            int iMax = Math.max(1, length2 >>> 1) + length2;
            if (iMax < 0) {
                iMax = Integer.MAX_VALUE;
            } else if (iMax != length2) {
            }
            A09(iMax);
        }
        A0B(k, i2, i, iA01);
        this.A02 = i6;
        if (i2 >= this.A03) {
            int length3 = this.A04.length;
            int i7 = length3 << 1;
            if (length3 >= 1073741824) {
                this.A03 = Integer.MAX_VALUE;
            } else {
                int i8 = ((int) (i7 * this.A00)) + 1;
                int[] iArr3 = new int[i7];
                Arrays.fill(iArr3, -1);
                long[] jArr2 = this.A06;
                int i9 = i7 - 1;
                for (int iA04 = 0; iA04 < this.A02; iA04 = AnonymousClass000.A04(iArr3, jArr2, iA04, i9)) {
                }
                this.A03 = i8;
                this.A04 = iArr3;
            }
        }
        this.A01++;
        return 0;
    }

    public void A07() {
        this.A01++;
        Arrays.fill(this.A07, 0, this.A02, (Object) null);
        Arrays.fill(this.A05, 0, this.A02, 0);
        Arrays.fill(this.A04, -1);
        Arrays.fill(this.A06, -1L);
        this.A02 = 0;
    }

    public void A08(int i) {
        int i2 = this.A02 - 1;
        Object[] objArr = this.A07;
        if (i >= i2) {
            objArr[i] = null;
            this.A05[i] = 0;
            this.A06[i] = -1;
            return;
        }
        objArr[i] = objArr[i2];
        int[] iArr = this.A05;
        iArr[i] = iArr[i2];
        objArr[i2] = null;
        iArr[i2] = 0;
        long[] jArr = this.A06;
        long j = jArr[i2];
        jArr[i] = j;
        jArr[i2] = -1;
        int[] iArr2 = this.A04;
        int length = ((int) (j >>> 32)) & (iArr2.length - 1);
        int i3 = iArr2[length];
        if (i3 == i2) {
            iArr2[length] = i;
            return;
        }
        while (true) {
            long j2 = jArr[i3];
            int i4 = (int) j2;
            if (i4 == i2) {
                AnonymousClass000.A1D(jArr, i, i3, j2);
                return;
            }
            i3 = i4;
        }
    }

    public void A09(int i) {
        this.A07 = Arrays.copyOf(this.A07, i);
        this.A05 = Arrays.copyOf(this.A05, i);
        long[] jArr = this.A06;
        int length = jArr.length;
        long[] jArrCopyOf = Arrays.copyOf(jArr, i);
        if (i > length) {
            Arrays.fill(jArrCopyOf, length, i, -1L);
        }
        this.A06 = jArrCopyOf;
    }

    /* JADX WARN: Incorrect types in method signature: (ITK;II)V */
    public void A0B(Object obj, @NullableDecl int i, int i2, int i3) {
        this.A06[i] = (i3 << 32) | 4294967295L;
        this.A07[i] = obj;
        this.A05[i] = i2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C03690co(C03690co<? extends K> c03690co) {
        A0A(c03690co.A02, 1.0f);
        int iA02 = c03690co.A02();
        while (iA02 != -1) {
            Preconditions.checkElementIndex(iA02, c03690co.A02);
            Object obj = c03690co.A07[iA02];
            Preconditions.checkElementIndex(iA02, c03690co.A02);
            A06(obj, c03690co.A05[iA02]);
            iA02 = c03690co.A03(iA02);
        }
    }

    public final int A05(@NullableDecl Object obj) {
        int iA01 = C04190eH.A01(AnonymousClass000.A02(obj));
        int i = this.A04[(r1.length - 1) & iA01];
        while (i != -1) {
            long j = this.A06[i];
            if (((int) (j >>> 32)) == iA01 && Objects.equal(obj, this.A07[i])) {
                return i;
            }
            i = (int) j;
        }
        return -1;
    }

    public C03690co(int i) {
        A0A(i, 1.0f);
    }

    public C03690co() {
        A0A(3, 1.0f);
    }
}
