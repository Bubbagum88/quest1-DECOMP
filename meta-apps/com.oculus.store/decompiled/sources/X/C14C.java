package X;

import android.content.Context;
import com.facebook.errorreporting.field.ReportFieldBase;
import com.facebook.errorreporting.field.ReportFieldString;
import java.lang.Thread;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import org.json.JSONObject;

/* renamed from: X.14C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C14C {
    public final C13120i0 A00;

    public C14C(final Context context, C13120i0 c13120i0) {
        this.A00 = c13120i0;
        InterfaceC11790fN interfaceC11790fN = c13120i0.A05;
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(c13120i0, null, 7);
        c13120i0.A00 = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, anonymousClass130, interfaceC11790fN);
        A01(context, null);
        final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
        Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: X.0h1
            @Override // java.lang.Thread.UncaughtExceptionHandler
            public final void uncaughtException(Thread thread, Throwable th) {
                try {
                    C18D.A00("ErrorMetaDataProvider", AnonymousClass000.A0i(", adding the metadata", AnonymousClass000.A0n(th, "Crash detected: ")));
                    C14C c14c = this;
                    Context context2 = context;
                    c14c.A01(context2, th);
                    C12060fs.A0O(th);
                    StackTraceElement[] stackTraceElementArr = (StackTraceElement[]) Arrays.copyOf(th.getStackTrace(), th.getStackTrace().length + 1);
                    stackTraceElementArr[stackTraceElementArr.length - 1] = new StackTraceElement("json.metadata", new JSONObject(C14C.A00(context2, c14c, th)).toString(), "metadata.json", 1);
                    th.setStackTrace(stackTraceElementArr);
                    C18D.A04("ErrorMetaDataProvider", "Crash detected, json metadata added", th);
                } finally {
                    Thread.UncaughtExceptionHandler uncaughtExceptionHandler = defaultUncaughtExceptionHandler;
                    if (uncaughtExceptionHandler != null) {
                        uncaughtExceptionHandler.uncaughtException(thread, th);
                    }
                }
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0326, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x0327, code lost:
    
        r14.A01();
        r14.A0B = false;
        r2.getMessage();
        r7 = new X.C14D[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0332, code lost:
    
        r7 = X.AbstractC228714s.A00.A00(r14, r15, r2, r40);
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x0356, code lost:
    
        r3 = (X.C14D[]) r26.toArray(new X.C14D[0]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0360, code lost:
    
        r15.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0363, code lost:
    
        if (r3 == null) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x0365, code lost:
    
        r2 = r3.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0366, code lost:
    
        if (r2 <= 0) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0368, code lost:
    
        r29.addAll(X.AbstractC11560ex.A0V(java.util.Arrays.copyOf(r3, r2)));
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0376, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x0377, code lost:
    
        throw r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0378, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0379, code lost:
    
        X.AbstractC15820nT.A00(r15, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x037c, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x037d, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x037e, code lost:
    
        r30.A01();
        r30.A0B = false;
        r3.getMessage();
        r26.clear();
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x00ff, code lost:
    
        r4 = X.AbstractC10410d4.A0G("qpl_resilience_storage", r6);
        r26 = new java.util.ArrayList();
        r3 = new java.io.File(r0, r4);
        r7 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0118, code lost:
    
        if (r3.exists() == false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x011a, code lost:
    
        r30.A0B = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x011e, code lost:
    
        r15 = new java.io.RandomAccessFile(r3, "r");
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0125, code lost:
    
        r5 = r15.readInt();
        r2 = new int[r5];
        r2 = new int[r5];
        r2 = new long[r5];
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0136, code lost:
    
        if (r4 >= r5) goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0138, code lost:
    
        r2[r4] = r15.readLong();
        r2[r4] = r15.readInt();
        r2[r4] = r15.readInt();
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x014d, code lost:
    
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x014e, code lost:
    
        if (r4 >= r5) goto L246;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0150, code lost:
    
        r6 = r2[r4];
        r8 = r2[r4];
        r2 = r2[r4];
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0158, code lost:
    
        if (r4 >= r5) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x015a, code lost:
    
        r40 = r2[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x015c, code lost:
    
        r14 = new X.C227314a();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0162, code lost:
    
        r40 = r15.length();
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x0167, code lost:
    
        if (r6 != 0) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x016b, code lost:
    
        if (r8 != 2) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x016d, code lost:
    
        r7 = X.C227914g.A05.A00(r14, r15, r2, r40);
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x017c, code lost:
    
        if (r8 != 3) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0181, code lost:
    
        if (r8 != 4) goto L250;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0183, code lost:
    
        r7 = X.AbstractC228614r.A00.A00(r14, r15, r2, r40);
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0191, code lost:
    
        if (r6 != 1) goto L252;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0193, code lost:
    
        if (r8 != 1) goto L253;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x0195, code lost:
    
        r14.A00 = 1;
        r22 = new java.util.ArrayList();
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x019c, code lost:
    
        r15.seek(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x01a5, code lost:
    
        if (r15.readInt() == 2) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x01a7, code lost:
    
        r7 = new X.C14D[0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x01b1, code lost:
    
        if (r15.getFilePointer() >= r40) goto L257;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x01b3, code lost:
    
        r21 = r15.readInt();
        r2 = X.AbstractC19450uy.A00.get(new X.C14X(r21, r15.readInt()));
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x01ca, code lost:
    
        if (r2 != null) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x01cc, code lost:
    
        r7 = (X.C14D[]) r22.toArray(new X.C14D[0]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x01d8, code lost:
    
        r8 = (X.C14U) r2.A04.getValue();
        r7 = r15.readInt();
        r20 = r15.readInt();
        X.C12060fs.A0P(r8, 0);
        r6 = r8.A00;
        r2 = r8.A02 * r6;
        r13 = r15.getChannel().map(java.nio.channels.FileChannel.MapMode.READ_ONLY, r15.getFilePointer(), r2);
        X.C12060fs.A0O(r13);
        r2 = 0;
        r17 = new java.util.ArrayList();
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x020c, code lost:
    
        r13.position(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0218, code lost:
    
        if ((r13.position() + r6) > r13.limit()) goto L259;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x021a, code lost:
    
        r12 = r13.position();
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0222, code lost:
    
        if (r13.get() == 1) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0224, code lost:
    
        r2 = (r13.position() + r6) - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x022b, code lost:
    
        r11 = new X.C14D(r8.A01, r13.getInt(), -1);
        r11.A02("qpl_cr_schema_version", r8.A03);
        r2 = r8.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x0240, code lost:
    
        if (r2 != null) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0242, code lost:
    
        r2 = X.C13880jg.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0244, code lost:
    
        r16 = r2.entrySet().iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0250, code lost:
    
        if (r16.hasNext() == false) goto L261;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0252, code lost:
    
        r2 = (java.util.Map.Entry) r16.next();
        r10 = (java.lang.String) r2.getKey();
        r9 = (X.C14W) r2.getValue();
        r13.position(r9.A00 + r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x026e, code lost:
    
        if (r13.get() != 1) goto L268;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0270, code lost:
    
        r3 = r9.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0278, code lost:
    
        if (java.lang.String.class.equals(r3) == false) goto L263;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x027a, code lost:
    
        r3 = new byte[((X.C19480v1) r9).A00];
        r13.get(r3);
        r11.A04(r10, X.AbstractC11310eY.A05(new java.lang.String(r3, X.AbstractC30771dn.A05)).toString());
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x029c, code lost:
    
        if (java.lang.Integer.class.equals(r3) == false) goto L265;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x029e, code lost:
    
        r11.A02(r10, r13.getInt());
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x02ac, code lost:
    
        if (java.lang.Long.class.equals(r3) == false) goto L247;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x02ae, code lost:
    
        r11.A03(r10, r13.getLong());
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x02b6, code lost:
    
        r13.position(r12 + r6);
        r17.add(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x02c1, code lost:
    
        r22.addAll(r17);
        r3 = new X.C228414p();
        r3.A00 = -1;
        r3.A01 = r21;
        r3.A02 = r7;
        r3.A04 = r20;
        r3.A03 = r17.size();
        r3.A00 = r7 - r17.size();
        r14.A0A.add(r3);
        r15.seek(r15.getFilePointer() + r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x02f7, code lost:
    
        r15.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x02fb, code lost:
    
        r2 = new java.lang.StringBuilder("Unsupported annotation type ");
        r2.append(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x030e, code lost:
    
        throw new java.lang.IllegalStateException(r2.toString());
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x030f, code lost:
    
        r15.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x0312, code lost:
    
        r14.A0B = true;
        r7 = (X.C14D[]) r22.toArray(new X.C14D[0]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x031f, code lost:
    
        r3 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x0320, code lost:
    
        throw r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0321, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0322, code lost:
    
        X.AbstractC15820nT.A00(r15, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0325, code lost:
    
        throw r2;
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0015  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0555  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x053d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.LinkedHashMap A00(android.content.Context r49, X.C14C r50, java.lang.Throwable r51) {
        /*
            Method dump skipped, instructions count: 1416
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14C.A00(android.content.Context, X.14C, java.lang.Throwable):java.util.LinkedHashMap");
    }

    public final void A01(Context context, Throwable th) {
        final C28131Xv c28131Xv = new C28131Xv();
        final C14P c14p = new C14P(c28131Xv) { // from class: X.14G
            public final C28131Xv A00;
            public final Map<ReportFieldBase, InterfaceC17660rC<String>> A01 = new ConcurrentHashMap();

            {
                this.A00 = c28131Xv;
            }

            @Override // X.C14P
            public final void A00(ReportFieldBase reportFieldBase, Integer num, String str) {
                if (!(reportFieldBase instanceof ReportFieldString)) {
                    C18D.A0D("Lacrima", "Only string type properties are supported: %s", reportFieldBase.name);
                    return;
                }
                C28131Xv c28131Xv2 = this.A00;
                ReportFieldString reportFieldString = (ReportFieldString) reportFieldBase;
                String strReplace = str == null ? null : str.replace("\u00003", "");
                C12060fs.A0P(reportFieldString, 0);
                boolean z = reportFieldString.overflowToDisk;
                String str2 = reportFieldString.name;
                if (!z) {
                    int i = reportFieldString.maxLength;
                    if (strReplace != null && strReplace.length() > i) {
                        strReplace = strReplace.substring(0, i);
                    }
                }
                C28131Xv.A00(c28131Xv2, str2, strReplace);
            }
        };
        synchronized (C14E.class) {
            if (C14E.A00 != c14p) {
                C14E.A00 = c14p;
                List<C14M> list = C14E.A01;
                for (final C14M c14m : list) {
                    C14E.A02.execute(new Runnable() { // from class: X.14J
                        public static final String __redex_internal_original_name = "GlobalPropertiesCreator$$ExternalSyntheticLambda0";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C14M c14m2 = c14m;
                            C14P c14p2 = c14p;
                            List list2 = C14E.A01;
                            c14p2.A00(c14m2.A00, c14m2.A01, c14m2.A02);
                        }
                    });
                }
                list.clear();
            }
        }
        JSONObject jSONObject = new JSONObject(A00(context, this, th));
        C14E.A00.A00(C14K.A0V, C1VU.A01, jSONObject.toString());
    }
}
