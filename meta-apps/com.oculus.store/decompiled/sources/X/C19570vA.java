package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;

/* renamed from: X.0vA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19570vA {
    public static InterfaceC19620vF A00;
    public static final C19580vB<Object> A01;
    public static final InterfaceC19620vF A02;
    public static final InterfaceC19620vF A03 = new InterfaceC19620vF() { // from class: X.0vG
        @Override // X.InterfaceC19620vF
        public final C19530v6[] A6a() {
            return new C19530v6[0];
        }

        @Override // X.InterfaceC19620vF
        public final C19600vD[] A7l() {
            return new C19600vD[0];
        }

        @Override // X.InterfaceC19620vF
        public final boolean AMi() {
            return false;
        }
    };

    static {
        InterfaceC19620vF interfaceC19620vF = new InterfaceC19620vF() { // from class: X.0vC
            @Override // X.InterfaceC19620vF
            public final C19530v6[] A6a() {
                return C19570vA.A02().A6a();
            }

            @Override // X.InterfaceC19620vF
            public final C19600vD[] A7l() {
                return C19570vA.A02().A7l();
            }

            @Override // X.InterfaceC19620vF
            public final boolean AMi() {
                return C19570vA.A02().AMi();
            }
        };
        A02 = interfaceC19620vF;
        A01 = new C19580vB<>(interfaceC19620vF);
    }

    public static SharedPreferences A00(Context context) {
        try {
            return context.getSharedPreferences("com.facebook.secure.switchoff", 0);
        } catch (Throwable th) {
            Log.w("DefaultSwitchOffs", "Could not load SharedPreferences", th);
            return null;
        }
    }

    public static synchronized C19580vB<Object> A01() {
        return A01;
    }

    public static synchronized InterfaceC19620vF A02() {
        InterfaceC19620vF interfaceC19620vF;
        interfaceC19620vF = A00;
        if (interfaceC19620vF == null) {
            throw new IllegalStateException();
        }
        return interfaceC19620vF;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x0132 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:108:0x0109 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0060 A[Catch: all -> 0x01a0, PHI: r3
  0x0060: PHI (r3v3 android.content.SharedPreferences) = 
  (r3v1 android.content.SharedPreferences)
  (r3v0 android.content.SharedPreferences)
  (r3v6 android.content.SharedPreferences)
 binds: [B:24:0x0052, B:17:0x003b, B:10:0x001c] A[DONT_GENERATE, DONT_INLINE], TRY_LEAVE, TryCatch #0 {all -> 0x01a0, blocks: (B:7:0x0010, B:9:0x0018, B:11:0x001e, B:25:0x0060, B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:66:0x0123, B:68:0x0132, B:69:0x013b, B:71:0x0141, B:73:0x0151, B:74:0x0154, B:76:0x015a, B:77:0x015d, B:78:0x016c, B:80:0x0172, B:81:0x0184, B:82:0x018d, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:32:0x0089, B:65:0x0119, B:12:0x0027, B:14:0x002d, B:16:0x0033, B:20:0x0043, B:24:0x0052, B:22:0x0049, B:18:0x003d), top: B:95:0x0010, outer: #2, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007a A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0085 A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0089 A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x008e A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00c4 A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00df A[Catch: IOException | IllegalArgumentException -> 0x0118, all -> 0x01a0, TRY_LEAVE, TryCatch #5 {IOException | IllegalArgumentException -> 0x0118, blocks: (B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:59:0x0103, B:63:0x0117, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:56:0x00e4, B:62:0x0110, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:60:0x0109, B:32:0x0089), top: B:103:0x0074, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:85:0x019b A[Catch: all -> 0x01a7, TryCatch #2 {, blocks: (B:4:0x0003, B:6:0x000c, B:83:0x0194, B:85:0x019b, B:87:0x01a1, B:88:0x01a4, B:7:0x0010, B:9:0x0018, B:11:0x001e, B:25:0x0060, B:26:0x0074, B:28:0x007a, B:29:0x007e, B:31:0x0085, B:66:0x0123, B:68:0x0132, B:69:0x013b, B:71:0x0141, B:73:0x0151, B:74:0x0154, B:76:0x015a, B:77:0x015d, B:78:0x016c, B:80:0x0172, B:81:0x0184, B:82:0x018d, B:33:0x008e, B:35:0x0099, B:37:0x00a1, B:38:0x00a6, B:58:0x0100, B:39:0x00a9, B:59:0x0103, B:63:0x0117, B:51:0x00d2, B:52:0x00d7, B:57:0x00fa, B:55:0x00df, B:56:0x00e4, B:62:0x0110, B:46:0x00be, B:48:0x00c4, B:60:0x0109, B:32:0x0089, B:65:0x0119, B:12:0x0027, B:14:0x002d, B:16:0x0033, B:20:0x0043, B:24:0x0052, B:22:0x0049, B:18:0x003d), top: B:98:0x0003, inners: #0 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static synchronized void A03(android.content.Context r16) {
        /*
            Method dump skipped, instructions count: 426
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19570vA.A03(android.content.Context):void");
    }
}
