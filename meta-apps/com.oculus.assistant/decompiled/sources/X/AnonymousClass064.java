package X;

import android.os.Process;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.064, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass064 {
    public static final C002401s A00 = new C002401s(16);
    public static final C01t A01;
    public static final Object A02;
    public static final ExecutorService A03;

    static {
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS, TimeUnit.MILLISECONDS, new LinkedBlockingDeque(), new ThreadFactory() { // from class: X.06A
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable) { // from class: X.069
                    public static final String __redex_internal_original_name = "RequestExecutor$DefaultThreadFactory$ProcessPriorityThread";
                    public final int A00 = 10;

                    @Override // java.lang.Thread, java.lang.Runnable
                    public final void run() {
                        Process.setThreadPriority(this.A00);
                        super.run();
                    }
                };
            }
        });
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        A03 = threadPoolExecutor;
        A02 = new Object();
        A01 = new C01t();
    }

    /* JADX WARN: Code restructure failed: missing block: B:103:0x00fd, code lost:
    
        if (r7.getCount() <= 0) goto L53;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x00ff, code lost:
    
        r9 = r7.getColumnIndex("result_code");
        r2 = X.AnonymousClass000.A0R();
        r14 = r7.getColumnIndex("_id");
        r6 = r7.getColumnIndex("file_id");
        r5 = r7.getColumnIndex("font_ttc_index");
        r4 = r7.getColumnIndex("font_weight");
        r3 = r7.getColumnIndex("font_italic");
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x011f, code lost:
    
        if (r7.moveToNext() == false) goto L142;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0122, code lost:
    
        if (r9 == (-1)) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x0124, code lost:
    
        r22 = r7.getInt(r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x012b, code lost:
    
        if (r5 == (-1)) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x012d, code lost:
    
        r20 = r7.getInt(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0134, code lost:
    
        if (r6 != (-1)) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0136, code lost:
    
        r19 = android.content.ContentUris.withAppendedId(r17, r7.getLong(r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x014b, code lost:
    
        if (r4 == (-1)) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x014d, code lost:
    
        r21 = r7.getInt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0154, code lost:
    
        if (r3 == (-1)) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0156, code lost:
    
        r23 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x015c, code lost:
    
        if (r7.getInt(r3) == 1) goto L144;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x0160, code lost:
    
        r2.add(new X.AnonymousClass067(r19, r20, r21, r22, r23));
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x015e, code lost:
    
        r23 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0152, code lost:
    
        r21 = 400;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0141, code lost:
    
        r19 = android.content.ContentUris.withAppendedId(r16, r7.getLong(r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0132, code lost:
    
        r20 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0129, code lost:
    
        r22 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x016b, code lost:
    
        r7.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x023f, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0240, code lost:
    
        r7.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0243, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x017c, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:?, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0091, code lost:
    
        r9 = r8.authority;
        r2 = X.AnonymousClass000.A0R();
        r17 = new android.net.Uri.Builder().scheme("content").authority(r9).build();
        r16 = new android.net.Uri.Builder().scheme("content").authority(r9).appendPath("file").build();
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00cf, code lost:
    
        r7 = r26.getContentResolver().query(r17, new java.lang.String[]{"_id", "file_id", "font_ttc_index", "font_variation_settings", "font_weight", "font_italic", "result_code"}, "query = ?", new java.lang.String[]{r27.A03}, null, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00f7, code lost:
    
        if (r7 == null) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x016e, code lost:
    
        r1 = new X.AnonymousClass066((X.AnonymousClass067[]) r2.toArray(new X.AnonymousClass067[0]), 0);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.AnonymousClass063 A00(android.content.Context r26, X.AnonymousClass062 r27, java.lang.String r28, int r29) {
        /*
            Method dump skipped, instructions count: 598
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass064.A00(android.content.Context, X.062, java.lang.String, int):X.063");
    }
}
