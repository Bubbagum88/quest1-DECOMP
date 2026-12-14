package kotlin;

import android.graphics.Typeface;
import android.os.Process;
import androidx.annotation.GuardedBy;
import java.util.ArrayList;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.08W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08W {
    public static final C03W<String, Typeface> A00 = new C03W<>(16);

    @GuardedBy("LOCK")
    public static final C03d<String, ArrayList<C09H<C08V>>> A01;
    public static final Object A02;
    public static final ExecutorService A03;

    static {
        ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 10000, TimeUnit.MILLISECONDS, new LinkedBlockingDeque(), new ThreadFactory() { // from class: X.08e
            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable) { // from class: X.08d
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
        A01 = new C03d<>();
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0090, code lost:
    
        r9 = r8.authority;
        r3 = kotlin.AnonymousClass001.A0m();
        r17 = new android.net.Uri.Builder().scheme("content").authority(r9).build();
        r16 = new android.net.Uri.Builder().scheme("content").authority(r9).appendPath("file").build();
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00ce, code lost:
    
        r8 = r26.getContentResolver().query(r17, new java.lang.String[]{"_id", "file_id", "font_ttc_index", "font_variation_settings", "font_weight", "font_italic", "result_code"}, "query = ?", new java.lang.String[]{r27.A03}, null, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00f6, code lost:
    
        if (r8 == null) goto L56;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0172, code lost:
    
        r1 = new kotlin.C08Y((kotlin.C08Z[]) r3.toArray(new kotlin.C08Z[0]), 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00fc, code lost:
    
        if (r8.getCount() <= 0) goto L55;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00fe, code lost:
    
        r7 = r8.getColumnIndex("result_code");
        r3 = kotlin.AnonymousClass001.A0m();
        r14 = r8.getColumnIndex("_id");
        r6 = r8.getColumnIndex("file_id");
        r5 = r8.getColumnIndex("font_ttc_index");
        r4 = r8.getColumnIndex("font_weight");
        r2 = r8.getColumnIndex("font_italic");
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x011e, code lost:
    
        if (r8.moveToNext() == false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0121, code lost:
    
        if (r7 == (-1)) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0123, code lost:
    
        r22 = r8.getInt(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x012a, code lost:
    
        if (r5 == (-1)) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x012c, code lost:
    
        r20 = r8.getInt(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0133, code lost:
    
        if (r6 != (-1)) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x0135, code lost:
    
        r19 = android.content.ContentUris.withAppendedId(r17, r8.getLong(r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x014a, code lost:
    
        if (r4 == (-1)) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x014c, code lost:
    
        r21 = r8.getInt(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0153, code lost:
    
        if (r2 == (-1)) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0155, code lost:
    
        r23 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x015b, code lost:
    
        if (r8.getInt(r2) == 1) goto L103;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x015f, code lost:
    
        r3.add(new kotlin.C08Z(r19, r20, r21, r22, r23));
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x015d, code lost:
    
        r23 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0151, code lost:
    
        r21 = 400;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0140, code lost:
    
        r19 = android.content.ContentUris.withAppendedId(r16, r8.getLong(r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0131, code lost:
    
        r20 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0128, code lost:
    
        r22 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x016f, code lost:
    
        r8.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x016a, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x016b, code lost:
    
        r8.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:?, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x0180, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:?, code lost:
    
        throw r1;
     */
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C08V A00(@androidx.annotation.NonNull android.content.Context r26, @androidx.annotation.NonNull kotlin.C08S r27, @androidx.annotation.NonNull java.lang.String r28, int r29) {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08W.A00(android.content.Context, X.08S, java.lang.String, int):X.08V");
    }
}
