package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.Process;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class M0 extends C1o<String[], Map<String, Boolean>> {
    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Object A02(Intent intent, @Nullable int i) {
        if (i == -1 && intent != null) {
            String[] stringArrayExtra = intent.getStringArrayExtra("androidx.activity.result.contract.extra.PERMISSIONS");
            int[] intArrayExtra = intent.getIntArrayExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS");
            if (intArrayExtra != null && stringArrayExtra != null) {
                HashMap A0Q = AnonymousClass00.A0Q();
                int length = stringArrayExtra.length;
                for (int i2 = 0; i2 < length; i2++) {
                    A0Q.put(stringArrayExtra[i2], Boolean.valueOf(AnonymousClass00.A0b(intArrayExtra[i2])));
                }
                return A0Q;
            }
        }
        return Collections.emptyMap();
    }

    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Intent A00(@NonNull Context context, @NonNull String[] strArr) {
        return new Intent("androidx.activity.result.contract.action.REQUEST_PERMISSIONS").putExtra("androidx.activity.result.contract.extra.PERMISSIONS", strArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.Map] */
    /* JADX WARN: Type inference failed for: r5v2, types: [X.3I, X.Lr] */
    @Override // kotlin.C1o
    @Nullable
    public final /* bridge */ /* synthetic */ C1n<Map<String, Boolean>> A01(@NonNull Context context, @Nullable String[] strArr) {
        Object emptyMap;
        String[] strArr2 = strArr;
        if (strArr2 == null || (strArr2.length) == 0) {
            emptyMap = Collections.emptyMap();
        } else {
            emptyMap = new C0106Lr();
            boolean z = true;
            for (String str : strArr2) {
                if (str == null) {
                    throw AnonymousClass00.A0B("permission must be non-null");
                }
                boolean A0b = AnonymousClass00.A0b(context.checkPermission(str, Process.myPid(), Process.myUid()));
                emptyMap.put(str, Boolean.valueOf(A0b));
                if (!A0b) {
                    z = false;
                }
            }
            if (!z) {
                return null;
            }
        }
        return new C1n<>(emptyMap);
    }
}
