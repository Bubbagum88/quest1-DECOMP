package X;

import android.os.Build;
import java.util.Collections;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.2Dt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45262Dt extends AbstractC28681aA {
    public final /* synthetic */ C2E1 A00;

    public C45262Dt(C2E1 c2e1) {
        this.A00 = c2e1;
    }

    public static Set<int[]> A00() {
        try {
            Object objInvoke = Class.forName("android.text.EmojiConsistency").getMethod("getEmojiConsistencySet", new Class[0]).invoke(null, new Object[0]);
            if (objInvoke == null) {
                return Collections.EMPTY_SET;
            }
            Set<int[]> set = (Set) objInvoke;
            Iterator<int[]> it = set.iterator();
            while (it.hasNext()) {
                if (!(it.next() instanceof int[])) {
                    return Collections.EMPTY_SET;
                }
            }
            return set;
        } catch (Throwable unused) {
            return Collections.EMPTY_SET;
        }
    }

    @Override // X.AbstractC28681aA
    public final void A02(C45272Du c45272Du) {
        C2E1 c2e1 = this.A00;
        if (c45272Du == null) {
            c2e1.A00.A05(AnonymousClass000.A0V("metadataRepo cannot be null"));
            return;
        }
        c2e1.A03 = c45272Du;
        C45272Du c45272Du2 = c2e1.A03;
        C45232Dq c45232Dq = c2e1.A00;
        c2e1.A02 = new C45242Dr(c45232Dq.A01, c45232Dq.A03, c45272Du2, Build.VERSION.SDK_INT >= 34 ? C2NG.A00() : A00());
        c45232Dq.A03();
    }
}
