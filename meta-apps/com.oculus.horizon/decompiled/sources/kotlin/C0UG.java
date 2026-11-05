package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0UG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UG {
    public static SharedPreferences A00(Context context, EnumC02530Qo enumC02530Qo) {
        return context.getSharedPreferences(AnonymousClass000.A0U(enumC02530Qo.getName(), AnonymousClass000.A0e(EnumC02530Qo.RTI_PREFIX)), enumC02530Qo.isMultiProc() ? 4 : 0);
    }
}
