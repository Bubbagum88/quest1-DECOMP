package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* renamed from: X.15U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C15U {

    @Nullable
    public static C15Y A00;
    public static final C15Y A01;
    public static final C15Y A02 = new C15Y() { // from class: X.0qs
        @Override // kotlin.C15Y
        public final C15X[] A36() {
            return new C15X[0];
        }

        @Override // kotlin.C15Y
        public final C15V[] A3a() {
            return new C15V[0];
        }

        @Override // kotlin.C15Y
        public final boolean A9E() {
            return false;
        }
    };
    public static final C15Z<Object> A03;

    static {
        final C15Y c15y = new C15Y() { // from class: X.0qr
            @Override // kotlin.C15Y
            public final C15X[] A36() {
                return C15U.A00().A36();
            }

            @Override // kotlin.C15Y
            public final C15V[] A3a() {
                return C15U.A00().A3a();
            }

            @Override // kotlin.C15Y
            public final boolean A9E() {
                return C15U.A00().A9E();
            }
        };
        A01 = c15y;
        A03 = new C15Z<T>(c15y) { // from class: X.0qp
            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;LX/155;)Z */
            @Override // kotlin.C15Z
            public final boolean A00(Context context, Intent intent, AnonymousClass155 anonymousClass155, @Nullable Object obj) {
                C15U.A02(context);
                return super.A00(context, intent, anonymousClass155, obj);
            }

            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;)Z */
            @Override // kotlin.C15Z
            public final boolean A01(Context context, Intent intent, Object obj) {
                C15U.A02(context);
                return A00(context, intent, null, obj);
            }
        };
    }

    public static synchronized C15Y A00() {
        C15Y c15y;
        synchronized (C15U.class) {
            c15y = A00;
            if (c15y == null) {
                throw AnonymousClass002.A03();
            }
        }
        return c15y;
    }

    public static synchronized C15Z<Object> A01() {
        C15Z<Object> c15z;
        synchronized (C15U.class) {
            c15z = A03;
        }
        return c15z;
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0088 A[Catch: IOException | IllegalArgumentException -> 0x00bf, all -> 0x0133, TRY_LEAVE, TryCatch #1 {IOException | IllegalArgumentException -> 0x00bf, blocks: (B:11:0x0028, B:13:0x0033, B:38:0x0037, B:40:0x0042, B:42:0x004a, B:43:0x004f, B:44:0x00a9, B:44:0x00a9, B:45:0x0052, B:53:0x00ac, B:53:0x00ac, B:54:0x00b0, B:54:0x00b0, B:56:0x007b, B:57:0x0080, B:60:0x00a3, B:60:0x00a3, B:61:0x0088, B:63:0x008d, B:63:0x008d, B:66:0x00b2, B:66:0x00b2, B:67:0x00b9, B:67:0x00b9, B:68:0x0067, B:70:0x006d, B:74:0x00ba, B:74:0x00ba, B:75:0x00be, B:75:0x00be), top: B:10:0x0028, outer: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A02(android.content.Context r17) {
        /*
            Method dump skipped, instructions count: 337
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C15U.A02(android.content.Context):void");
    }
}
