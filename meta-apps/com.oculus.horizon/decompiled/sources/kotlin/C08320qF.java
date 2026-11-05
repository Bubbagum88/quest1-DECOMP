package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0qF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08320qF {
    public static void A00(Context context, List<String> list, List<String> list2) {
        Iterator<String> it = ((C0GM) C0MV.A00).A0B().iterator();
        while (it.hasNext()) {
            C03260bY c03260bYA00 = C03600cT.A00(context, AnonymousClass000.A0Z(it), 64);
            if (c03260bYA00.A02 == AnonymousClass004.A09 || c03260bYA00.A02 == AnonymousClass004.A07 || c03260bYA00.A02 == AnonymousClass004.A0B) {
                list.add(c03260bYA00.A00);
            }
            if (c03260bYA00.A02 == AnonymousClass004.A0B) {
                list2.add(c03260bYA00.A00);
            }
        }
    }

    public static boolean A01(String str) {
        C0GM c0gm = (C0GM) C0MV.A00;
        return c0gm.A08().equals(str) || c0gm.A07().equals(str);
    }
}
