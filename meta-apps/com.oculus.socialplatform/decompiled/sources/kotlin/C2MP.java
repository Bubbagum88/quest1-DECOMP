package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2MP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2MP {
    public static SharedPreferences A00(Context context, C2MQ c2mq) {
        return context.getSharedPreferences(C03K.A05(C2MQ.RTI_PREFIX, c2mq.getName()), c2mq.isMultiProc() ? 4 : 0);
    }
}
