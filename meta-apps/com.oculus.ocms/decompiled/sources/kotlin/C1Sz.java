package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* renamed from: X.1Sz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Sz {

    @Nullable
    public static C1TI A00;
    public static final C1TI A01;
    public static final C1TI A02 = new C1TI() { // from class: X.1TS
        @Override // kotlin.C1TI
        public final C1Sj[] A2o() {
            return new C1Sj[0];
        }

        @Override // kotlin.C1TI
        public final C1TD[] A2x() {
            return new C1TD[0];
        }

        @Override // kotlin.C1TI
        public final boolean A6M() {
            return false;
        }
    };
    public static final C1Sy<Object> A03;

    static {
        final C1TI c1ti = new C1TI() { // from class: X.1TC
            @Override // kotlin.C1TI
            public final C1Sj[] A2o() {
                return C1Sz.A00().A2o();
            }

            @Override // kotlin.C1TI
            public final C1TD[] A2x() {
                return C1Sz.A00().A2x();
            }

            @Override // kotlin.C1TI
            public final boolean A6M() {
                return C1Sz.A00().A6M();
            }
        };
        A01 = c1ti;
        A03 = new C1Sy<T>(c1ti) { // from class: X.1T8
            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;LX/0tl;)Z */
            @Override // kotlin.C1Sy
            public final boolean A00(Context context, Intent intent, C04980tl c04980tl, @Nullable Object obj) {
                C1Sz.A02(context);
                return super.A00(context, intent, c04980tl, obj);
            }
        };
    }

    public static synchronized C1TI A00() {
        C1TI c1ti;
        c1ti = A00;
        if (c1ti == null) {
            throw new IllegalStateException();
        }
        return c1ti;
    }

    public static synchronized C1Sy<Object> A01() {
        return A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x006d A[Catch: IOException | IllegalArgumentException -> 0x00bf, all -> 0x0133, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bf, blocks: (B:9:0x0028, B:11:0x0033, B:12:0x0037, B:14:0x0042, B:16:0x004a, B:17:0x004f, B:37:0x00a9, B:37:0x00a9, B:18:0x0052, B:38:0x00ac, B:38:0x00ac, B:39:0x00b0, B:39:0x00b0, B:30:0x007b, B:31:0x0080, B:36:0x00a3, B:36:0x00a3, B:34:0x0088, B:35:0x008d, B:35:0x008d, B:41:0x00b2, B:41:0x00b2, B:42:0x00b9, B:42:0x00b9, B:25:0x0067, B:27:0x006d, B:43:0x00ba, B:43:0x00ba, B:44:0x00be, B:44:0x00be), top: B:78:0x0028, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0088 A[Catch: IOException | IllegalArgumentException -> 0x00bf, all -> 0x0133, TRY_LEAVE, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bf, blocks: (B:9:0x0028, B:11:0x0033, B:12:0x0037, B:14:0x0042, B:16:0x004a, B:17:0x004f, B:37:0x00a9, B:37:0x00a9, B:18:0x0052, B:38:0x00ac, B:38:0x00ac, B:39:0x00b0, B:39:0x00b0, B:30:0x007b, B:31:0x0080, B:36:0x00a3, B:36:0x00a3, B:34:0x0088, B:35:0x008d, B:35:0x008d, B:41:0x00b2, B:41:0x00b2, B:42:0x00b9, B:42:0x00b9, B:25:0x0067, B:27:0x006d, B:43:0x00ba, B:43:0x00ba, B:44:0x00be, B:44:0x00be), top: B:78:0x0028, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x00ba A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A02(android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Sz.A02(android.content.Context):void");
    }
}
