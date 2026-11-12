package X;

import android.view.View;
import com.oculus.store.R;

/* renamed from: X.2A8, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2A8 {
    public static final void A00(View view, AnonymousClass235 anonymousClass235, C2AZ c2az) {
        C12060fs.A0P(anonymousClass235, 1);
        C12060fs.A0P(c2az, 2);
        if (C1FG.A00.syncAndroidClipBoundsWithOverflow()) {
            int iOrdinal = anonymousClass235.ordinal();
            int i = 8;
            if (iOrdinal != 3) {
                i = 2;
                if (iOrdinal == 0) {
                    i = 6;
                } else if (iOrdinal == 2) {
                    i = 12;
                } else if (iOrdinal != 1) {
                    throw new C03580Fe();
                }
            }
            view.setTag(R.id.important_for_interaction, Integer.valueOf((c2az == C2AZ.A04 ? 16 : 0) | i));
        }
    }
}
