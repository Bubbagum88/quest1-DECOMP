package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sV {

    @Nullable
    public final C0Q6 A00;

    @Nullable
    public final C09191sq A01;

    @Nullable
    public final C09151sk A02;

    @Nullable
    public final C09141sj A03;

    @Nullable
    public final C09131sa A04;

    @Nullable
    public final C1S8 A05;

    @Nullable
    public final C0Xs[] A06;

    private final void A02(C1sR c1sR) {
        C0Xs[] c0XsArr;
        C09131sa c09131sa = this.A04;
        if (c09131sa != null) {
            long jA02 = c09131sa.A02(c1sR.A02, c1sR.A00);
            if (jA02 == 0 || (c0XsArr = c09131sa.A01) == null) {
                return;
            }
            long j = 1;
            int i = 0;
            while (i < c0XsArr.length) {
                if ((jA02 & j) != 0) {
                    throw AnonymousClass000.A0K("onMarkerPoint");
                }
                i++;
                j <<= 1;
            }
        }
    }

    public final void A01(C1sR c1sR) {
        C0Xs[] c0XsArr;
        C09131sa c09131sa = this.A04;
        if (c09131sa != null) {
            long jA02 = c09131sa.A02(c1sR.A02, c1sR.A00);
            if (jA02 == 0 || (c0XsArr = c09131sa.A01) == null) {
                return;
            }
            long j = 1;
            int i = 0;
            while (i < c0XsArr.length) {
                if ((jA02 & j) != 0) {
                    throw AnonymousClass000.A0K("onMarkerAnnotate");
                }
                i++;
                j <<= 1;
            }
        }
    }

    public final boolean A03(int i, int i2) {
        C09131sa c09131sa;
        C09141sj c09141sj;
        C09151sk c09151sk = this.A02;
        return (c09151sk == null || (c09131sa = this.A04) == null || (c09141sj = this.A03) == null || (c09151sk.A02(i, 0) == 0 && c09131sa.A02(i, i2) == 0 && c09141sj.A02(i, 0) == 0)) ? false : true;
    }

    public C1sV() {
        this.A00 = null;
        this.A06 = null;
        this.A05 = null;
        this.A04 = null;
        this.A02 = null;
        this.A03 = null;
        this.A01 = null;
    }

    public static void A00(C1sV c1sV, C1sR c1sR, TimeUnit timeUnit, long j) {
        timeUnit.toMillis(j);
        timeUnit.toNanos(j);
        c1sV.A02(c1sR);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1sk] */
    /* JADX WARN: Type inference failed for: r0v2, types: [X.1sj] */
    public C1sV(@Nullable C0Q6 c0q6, @Nullable C09191sq c09191sq, @Nullable final C1S8 c1s8, final C0Xs[] c0XsArr) {
        this.A00 = c0q6;
        this.A06 = c0XsArr;
        this.A05 = c1s8;
        this.A01 = c09191sq;
        this.A02 = new C1sg(c1s8, c0XsArr) { // from class: X.1sk
        };
        this.A04 = new C09131sa(c0q6, c1s8, c0XsArr);
        this.A03 = new C1sg(c1s8, c0XsArr) { // from class: X.1sj
        };
    }
}
