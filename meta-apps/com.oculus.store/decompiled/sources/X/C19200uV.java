package X;

import android.content.Context;
import android.content.RestrictionsManager;
import android.os.Bundle;
import android.os.UserManager;
import java.util.Collections;
import java.util.EnumSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.0uV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19200uV {
    public static final Set<String> A02;
    public static final List<String> A03;
    public static final Set<C1V6> A04;
    public static final ConcurrentMap<String, Object> A05;
    public final Context A00;
    public final RestrictionsManager A01;

    static {
        List<String> list = Collections.EMPTY_LIST;
        C12060fs.A0M(list);
        A03 = list;
        EnumSet enumSetComplementOf = EnumSet.complementOf(EnumSet.of(C1V6.SYSTEM, C1V6.INTERNAL, C1V6.VISTA, C1V6.FOOTPRINT, C1V6.ENVIRONMENTS, C1V6.TRACKED_KEYBOARD));
        C12060fs.A0L(enumSetComplementOf);
        A04 = enumSetComplementOf;
        Set<String> setA00 = AbstractC11280eV.A00(new Object[]{"KIOSK_ENABLED", "SHARED_MODE_ENABLED", "SHARED_MODE_IDENTITY_ENABLED", "FOA_FEATURES_ENABLED"});
        C12060fs.A0L(setA00);
        A02 = setA00;
        A05 = new ConcurrentHashMap();
    }

    public C19200uV(Context context) {
        C12060fs.A0P(context, 0);
        this.A00 = context;
        Object systemService = context.getSystemService("restrictions");
        systemService.getClass();
        this.A01 = (RestrictionsManager) systemService;
    }

    public static final boolean A00(C19200uV c19200uV, String str, boolean z) {
        Object obj;
        Context context = c19200uV.A00;
        if (C11H.A00(context).A0E("oculus_q4b_sessionless:mma_controls_cache_enabled") && A02.contains(str) && (obj = A05.get(str)) != null) {
            return ((Boolean) obj).booleanValue();
        }
        Bundle applicationRestrictions = c19200uV.A01.getApplicationRestrictions();
        if (applicationRestrictions == null || !applicationRestrictions.containsKey(str)) {
            return z;
        }
        boolean z2 = applicationRestrictions.getBoolean(str, z);
        Boolean boolValueOf = Boolean.valueOf(z2);
        if (!C11H.A00(context).A0E("oculus_q4b_sessionless:mma_controls_cache_enabled") || !A02.contains(str)) {
            return z2;
        }
        A05.put(str, boolValueOf);
        return z2;
    }

    public final boolean A01() {
        Context context = this.A00;
        UserManager userManager = (UserManager) context.getSystemService("user");
        if (userManager == null) {
            C18D.A00("MMAControls", "isMMAAccount: Cannot initialize without UserManager");
        } else if (C19210uW.A00(new C19210uW(context)) != null && userManager.isSystemUser()) {
            return true;
        }
        return false;
    }
}
