package kotlin;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.work.impl.background.systemjob.SystemJobService;
import com.facebook.acra.util.minidump.MinidumpReader;

@RequiresApi(api = 23)
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.1Vv, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vv {
    public static final String A01 = C1WM.A01("SystemJobInfoConverter");
    public final ComponentName A00;

    @RequiresApi(MinidumpReader.MODULE_LIST_OFFSET)
    public static JobInfo.TriggerContentUri A00(C05371Wm c05371Wm) {
        return new JobInfo.TriggerContentUri(c05371Wm.A00, c05371Wm.A01 ? 1 : 0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x00c7, code lost:
    
        if (r6 >= 26) goto L41;
     */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x010b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.app.job.JobInfo A01(kotlin.C1Y4 r13, int r14) {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1Vv.A01(X.1Y4, int):android.app.job.JobInfo");
    }

    @VisibleForTesting(otherwise = 3)
    public C1Vv(@NonNull Context context) {
        this.A00 = new ComponentName(context.getApplicationContext(), (Class<?>) SystemJobService.class);
    }
}
