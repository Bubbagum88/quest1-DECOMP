package X;

import android.content.Context;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.1WU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1WU {
    public static final Set<String> A00 = new HashSet(Arrays.asList("DEFAULT__SERVER_RETURNED_NULL", "DEFAULT__ACCESSED_BEFORE_MC_INIT", "DEFAULT__NO_DATA_ON_DISK", "DEFAULT__ACCESSED_AFTER_MC_DISPOSE", "DEFAULT__MISSING_SERVER_VALUE", "DEFAULT__INVALID_CONFIG_PARAM_NAME", "DEFAULT__SERVICE_NOT_FOUND", "DEFAULT__MISMATCH_UNIT_TYPE", "DEFAULT__MISMATCH_PARAM_TYPE", "DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID", "DEFAULT__MISMATCH_UNIVERSE_TYPE", "DEFAULT__MISMATCH_STABLE_ID"));

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Landroid/content/Context;LX/1Wa;Ljava/lang/String;LX/1Wh<TT;>;ZJJ)V */
    public static void A00(Context context, C27851Wh c27851Wh, EnumC27781Wa enumC27781Wa, String str, long j, long j2, boolean z) {
        boolean zEquals = C1Wk.DEFAULT_VALUE.equals(c27851Wh.A02);
        String strValueOf = String.valueOf(c27851Wh.A04);
        String strName = c27851Wh.A02.name();
        MobileConfigValueSource mobileConfigValueSource = c27851Wh.A01;
        String strName2 = mobileConfigValueSource == MobileConfigValueSource.UNKNOWN ? null : MobileConfigValueSource.fromInt(mobileConfigValueSource.getSource()).name();
        Long lValueOf = zEquals ? null : Long.valueOf(c27851Wh.A00);
        C1WM.A00(context, c27851Wh.A03, enumC27781Wa, Boolean.valueOf(z), lValueOf, str, strValueOf, strName, strName2, c27851Wh.A06, j, j2);
    }
}
