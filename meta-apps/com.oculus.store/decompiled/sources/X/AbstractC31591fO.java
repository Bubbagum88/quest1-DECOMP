package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.1fO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC31591fO {
    public final void A02(AbstractC31621fR abstractC31621fR) {
        C12060fs.A0P(abstractC31621fR, 0);
        List listSingletonList = Collections.singletonList(abstractC31621fR);
        C32831ha c32831ha = (C32831ha) this;
        if (listSingletonList.isEmpty()) {
            throw AnonymousClass000.A0V("enqueue needs at least one WorkRequest.");
        }
        new C32741hN(c32831ha, C1VU.A01, null, listSingletonList).A00();
    }
}
