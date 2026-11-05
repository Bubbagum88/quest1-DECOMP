package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.StrictMode;
import javax.annotation.Nullable;

@SuppressLint({"BadMethodUse-android.util.Log.w"})
/* renamed from: X.0lt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06510lt {

    @Nullable
    public static InterfaceC06490lr A00;
    public static final InterfaceC06490lr A01;
    public static final InterfaceC06490lr A02 = new InterfaceC06490lr() { // from class: X.0QU
        @Override // kotlin.InterfaceC06490lr
        public final C1VZ[] A2l() {
            return new C1VZ[0];
        }

        @Override // kotlin.InterfaceC06490lr
        public final C06500ls[] A32() {
            return new C06500ls[0];
        }

        @Override // kotlin.InterfaceC06490lr
        public final boolean A7w() {
            return false;
        }
    };
    public static final AbstractC06480lq<Object> A03;

    static {
        final InterfaceC06490lr interfaceC06490lr = new InterfaceC06490lr() { // from class: X.0QP
            @Override // kotlin.InterfaceC06490lr
            public final C1VZ[] A2l() {
                return C06510lt.A00().A2l();
            }

            @Override // kotlin.InterfaceC06490lr
            public final C06500ls[] A32() {
                return C06510lt.A00().A32();
            }

            @Override // kotlin.InterfaceC06490lr
            public final boolean A7w() {
                return C06510lt.A00().A7w();
            }
        };
        A01 = interfaceC06490lr;
        A03 = new AbstractC06480lq<T>(interfaceC06490lr) { // from class: X.0QN
            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;LX/1Ve;)Z */
            @Override // kotlin.AbstractC06480lq
            public final boolean A00(Context context, Intent intent, C1Ve c1Ve, @Nullable Object obj) {
                C06510lt.A03(context);
                return super.A00(context, intent, c1Ve, obj);
            }

            /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TT;Landroid/content/Intent;)Z */
            @Override // kotlin.AbstractC06480lq
            public final boolean A01(Context context, Intent intent, Object obj) {
                C06510lt.A03(context);
                return super.A01(context, intent, obj);
            }
        };
    }

    public static synchronized InterfaceC06490lr A00() {
        InterfaceC06490lr interfaceC06490lr;
        interfaceC06490lr = A00;
        if (interfaceC06490lr == null) {
            throw AnonymousClass000.A0I();
        }
        return interfaceC06490lr;
    }

    public static synchronized AbstractC06480lq<Object> A01() {
        return A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0060 A[Catch: IOException | IllegalArgumentException -> 0x00b2, all -> 0x00cc, TryCatch #0 {IOException | IllegalArgumentException -> 0x00b2, blocks: (B:4:0x001b, B:6:0x0026, B:7:0x002a, B:9:0x0035, B:11:0x003d, B:12:0x0042, B:32:0x009c, B:32:0x009c, B:13:0x0045, B:33:0x009f, B:33:0x009f, B:34:0x00a3, B:34:0x00a3, B:25:0x006e, B:26:0x0073, B:31:0x0096, B:31:0x0096, B:29:0x007b, B:30:0x0080, B:30:0x0080, B:36:0x00a5, B:36:0x00a5, B:37:0x00ac, B:37:0x00ac, B:20:0x005a, B:22:0x0060, B:38:0x00ad, B:38:0x00ad, B:39:0x00b1, B:39:0x00b1), top: B:47:0x001b, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x007b A[Catch: IOException | IllegalArgumentException -> 0x00b2, all -> 0x00cc, TRY_LEAVE, TryCatch #0 {IOException | IllegalArgumentException -> 0x00b2, blocks: (B:4:0x001b, B:6:0x0026, B:7:0x002a, B:9:0x0035, B:11:0x003d, B:12:0x0042, B:32:0x009c, B:32:0x009c, B:13:0x0045, B:33:0x009f, B:33:0x009f, B:34:0x00a3, B:34:0x00a3, B:25:0x006e, B:26:0x0073, B:31:0x0096, B:31:0x0096, B:29:0x007b, B:30:0x0080, B:30:0x0080, B:36:0x00a5, B:36:0x00a5, B:37:0x00ac, B:37:0x00ac, B:20:0x005a, B:22:0x0060, B:38:0x00ad, B:38:0x00ad, B:39:0x00b1, B:39:0x00b1), top: B:47:0x001b, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00ad A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(android.content.Context r15) {
        /*
            java.lang.String r3 = ""
            java.lang.String r0 = "com.facebook.secure.switchoff"
            r4 = 0
            android.content.SharedPreferences r2 = r15.getSharedPreferences(r0, r4)     // Catch: java.lang.Throwable -> Lcc
            java.lang.String r0 = "last_criteria"
            java.lang.String r1 = r2.getString(r0, r3)     // Catch: java.lang.Throwable -> Lcc
            java.lang.String r0 = "last_custom_config"
            java.lang.String r14 = r2.getString(r0, r3)     // Catch: java.lang.Throwable -> Lcc
            java.lang.String r0 = "last_deeplink_config"
            java.lang.String r13 = r2.getString(r0, r3)     // Catch: java.lang.Throwable -> Lcc
            android.content.ContentResolver r11 = r15.getContentResolver()     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            boolean r0 = android.text.TextUtils.isEmpty(r1)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r10 = 0
            if (r0 == 0) goto L2a
            X.0ls[] r8 = new kotlin.C06500ls[r4]     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            goto Lbc
        L2a:
            java.lang.String r0 = "\\^\\^\\^"
            java.lang.String[] r9 = r1.split(r0)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            int r7 = r9.length     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            X.0ls[] r8 = new kotlin.C06500ls[r7]     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        L33:
            if (r10 >= r7) goto Lbc
            r3 = r9[r10]     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            boolean r0 = android.text.TextUtils.isEmpty(r3)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            if (r0 == 0) goto L45
            X.0ls r0 = new X.0ls     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r0.<init>()     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        L42:
            r8[r10] = r0     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            goto L9c
        L45:
            r6 = 0
            int r12 = r3.codePointAt(r4)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            java.lang.String r5 = "Criteria specification is not valid"
            r2 = 33
            r1 = 1
            if (r12 == r2) goto L5a
            r0 = 42
            if (r12 == r0) goto L6e
            r0 = 58
            if (r12 == r0) goto L5a
            goto L9f
        L5a:
            int r0 = r3.indexOf(r12, r1)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            if (r0 < 0) goto Lad
            java.lang.String r5 = r3.substring(r1, r0)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            int r0 = r0 + 1
            java.lang.String r3 = r3.substring(r0)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            if (r12 != r2) goto L73
            r6 = 1
            goto L73
        L6e:
            r5 = 0
            java.lang.String r3 = r3.substring(r1)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        L73:
            boolean r0 = android.text.TextUtils.isEmpty(r3)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            if (r0 == 0) goto L7b
            r2 = 0
            goto L96
        L7b:
            android.content.IntentFilter r2 = new android.content.IntentFilter     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r2.<init>()     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            org.xmlpull.v1.XmlPullParserFactory r0 = org.xmlpull.v1.XmlPullParserFactory.newInstance()     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r0.setNamespaceAware(r1)     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            org.xmlpull.v1.XmlPullParser r1 = r0.newPullParser()     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            java.io.StringReader r0 = new java.io.StringReader     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r0.<init>(r3)     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r1.setInput(r0)     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r2.readFromXml(r1)     // Catch: org.xmlpull.v1.XmlPullParserException -> La4 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        L96:
            X.0ls r0 = new X.0ls     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r0.<init>(r11, r2, r5, r6)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            goto L42
        L9c:
            int r10 = r10 + 1
            goto L33
        L9f:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r5)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            throw r0     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        La4:
            r2 = move-exception
            java.lang.String r1 = "Something went wrong with the parser"
            java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            r0.<init>(r1, r2)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            throw r0     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        Lad:
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r5)     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
            throw r0     // Catch: java.lang.Throwable -> Lb2 java.lang.Throwable -> Lb2 java.lang.Throwable -> Lcc
        Lb2:
            r2 = move-exception
            java.lang.String r1 = "IntentCriteria"
            java.lang.String r0 = "Error parsing switch-off criteria."
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> Lcc
            X.0ls[] r8 = new kotlin.C06500ls[r4]     // Catch: java.lang.Throwable -> Lcc
        Lbc:
            X.1VZ[] r2 = kotlin.C1VZ.A01(r14)     // Catch: java.lang.Throwable -> Lcc
            java.util.Map r1 = kotlin.C1Vg.A00(r13)     // Catch: java.lang.Throwable -> Lcc
            X.0QO r0 = new X.0QO     // Catch: java.lang.Throwable -> Lcc
            r0.<init>()     // Catch: java.lang.Throwable -> Lcc
            kotlin.C06510lt.A00 = r0     // Catch: java.lang.Throwable -> Lcc
            return
        Lcc:
            r2 = move-exception
            java.lang.String r1 = "DefaultSwitchOffs"
            java.lang.String r0 = "Error loading last config"
            android.util.Log.w(r1, r0, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06510lt.A02(android.content.Context):void");
    }

    public static synchronized void A03(Context context) {
        if (A00 == null) {
            StrictMode.ThreadPolicy threadPolicyAllowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
            try {
                A02(context);
                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                if (A00 == null) {
                    A00 = A02;
                }
            } catch (Throwable th) {
                StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                throw th;
            }
        }
    }
}
