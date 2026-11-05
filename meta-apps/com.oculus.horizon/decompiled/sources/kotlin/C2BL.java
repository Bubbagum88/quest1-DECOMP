package kotlin;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.work.impl.background.systemjob.SystemJobService;

@RequiresApi(api = 23)
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BL {
    public final ComponentName A00;

    static {
        C20A.A01("SystemJobInfoConverter");
    }

    @RequiresApi(24)
    public static JobInfo.TriggerContentUri A00(C2Ck c2Ck) {
        return new JobInfo.TriggerContentUri(c2Ck.A00, c2Ck.A01 ? 1 : 0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:40:0x00c6, code lost:
    
        if (r6 >= 26) goto L41;
     */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ea  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00fe  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.app.job.JobInfo A01(kotlin.C2BQ r12, int r13) {
        /*
            Method dump skipped, instructions count: 277
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BL.A01(X.2BQ, int):android.app.job.JobInfo");
    }

    @VisibleForTesting(otherwise = 3)
    public C2BL(@NonNull Context context) {
        this.A00 = new ComponentName(context.getApplicationContext(), (Class<?>) SystemJobService.class);
    }
}
