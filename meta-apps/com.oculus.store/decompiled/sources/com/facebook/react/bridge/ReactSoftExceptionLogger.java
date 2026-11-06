package com.facebook.react.bridge;

import X.AbstractC25841Lg;
import X.C12060fs;
import X.C1FH;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.CopyOnWriteArrayList;

/* loaded from: classes.dex */
public final class ReactSoftExceptionLogger {
    public static final List A00 = new CopyOnWriteArrayList();

    public static final void A00(String str, Throwable th) {
        C12060fs.A0P(str, 0);
        List list = A00;
        if (list.isEmpty()) {
            AbstractC25841Lg.A07(str, "Unhandled SoftException", th);
            return;
        }
        Iterator it = list.iterator();
        if (it.hasNext()) {
            it.next();
            throw new NullPointerException("logSoftException");
        }
    }

    public static final void logNoThrowSoftExceptionWithMessage(String str, String str2) {
        C12060fs.A0P(str2, 0);
        A00(str, new C1FH(str2));
    }
}
