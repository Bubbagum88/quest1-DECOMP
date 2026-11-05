package kotlin;

import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sg, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sg {

    @Nullable
    public final C1tE A00;

    @Nullable
    public final C0Xs[] A01;

    @Nullable
    public final C1tE A02;
    public final C1S8 A03;

    @RequiresApi(api = 18)
    public static C1tE A01(int i) {
        return new C09181sn(i);
    }

    public final long A02(int i, int i2) {
        C1tE c1tE;
        C1tE c1tE2 = this.A00;
        if (c1tE2 == null || this.A01 == null || (c1tE = this.A02) == null) {
            return 0L;
        }
        return c1tE.get(i2, 0L) | 0 | c1tE2.get(i, 0L);
    }

    public C1sg(@Nullable C1S8 c1s8, @Nullable C0Xs[] c0XsArr) {
        int length;
        this.A01 = c0XsArr;
        this.A03 = c1s8;
        if (c0XsArr == null || (length = c0XsArr.length) == 0) {
            this.A00 = null;
            this.A02 = null;
        } else {
            if (length > 64) {
                throw new UnsupportedOperationException("We support up to 64 listeners");
            }
            this.A00 = A01(30);
            this.A02 = A01(4);
            throw AnonymousClass000.A0K("getListenerMarkers");
        }
    }
}
