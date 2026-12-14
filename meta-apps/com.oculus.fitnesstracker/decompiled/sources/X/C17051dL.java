package X;

import android.content.Context;
import java.util.List;

/* renamed from: X.1dL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C17051dL {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.1dM
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            Context context = AbstractC16961d6.A00;
            C01860Id.A02(context);
            return new C16981d9(context);
        }
    };

    public static void A00() {
        try {
            List list = ((C16981d9) A00.get()).A02;
            if (!(!list.isEmpty())) {
                throw new IllegalStateException();
            }
            list.remove(C06920gn.A0B(list));
        } catch (IllegalStateException e) {
            AbstractC05300cm.A00();
            throw e;
        }
    }
}
