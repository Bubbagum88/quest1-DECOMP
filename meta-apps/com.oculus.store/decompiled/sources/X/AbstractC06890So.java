package X;

import android.os.Build;
import java.util.Set;

/* renamed from: X.0So, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06890So {
    public static final Set<String> A00 = AbstractC11460en.A03(new String[]{"c2.mtk.avc.decoder", "c2.mtk.hevc.decoder"});

    public static final boolean A00(String str, boolean z) {
        return z && Build.VERSION.SDK_INT >= 34 && AbstractC11420ej.A0O(A00, str) && C07Q.A03(C07O.A29);
    }
}
