package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09131sa extends C1sg {
    public final C0Q6 A00;

    public static void A00(C1sR c1sR, C09131sa c09131sa, @Nullable int i) {
        C0Xs[] c0XsArr;
        long jA02 = c09131sa.A02(c1sR.A02, c1sR.A00);
        if (jA02 == 0 || (c0XsArr = c09131sa.A01) == null) {
            return;
        }
        long j = 1;
        int i2 = 0;
        while (i2 < c0XsArr.length) {
            if ((jA02 & j) != 0) {
                if (i == 1) {
                    throw AnonymousClass000.A0K("onMarkerStart");
                }
                if (i == 2) {
                    throw AnonymousClass000.A0K("onMarkerStop");
                }
                if (i != 3) {
                    throw AnonymousClass000.A0K("onMarkerDrop");
                }
                throw AnonymousClass000.A0K("onMarkerRestart");
            }
            i2++;
            j <<= 1;
        }
    }

    public C09131sa(@Nullable C0Q6 c0q6, @Nullable C1S8 c1s8, @Nullable C0Xs[] c0XsArr) {
        super(c1s8, c0XsArr);
        this.A00 = c0q6;
    }
}
