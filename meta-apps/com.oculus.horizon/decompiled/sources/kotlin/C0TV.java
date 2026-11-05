package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0TV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TV {
    public static final C0TV A00 = new C0TV() { // from class: X.0YY
        @Override // kotlin.C0TV
        @TargetApi(11)
        public final SharedPreferences A00(Context context, String str, boolean z) {
            return context.getSharedPreferences(str, z ? 4 : 0);
        }
    };

    public abstract SharedPreferences A00(Context context, String str, boolean z);
}
