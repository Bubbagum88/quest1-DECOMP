package com.oculus.common.securityutil;

import X.AnonymousClass000;
import java.util.Iterator;

/* loaded from: classes2.dex */
public final /* synthetic */ class SigCertVerifier$SigCertInfo$$ExternalSyntheticBackport0 {
    public static /* synthetic */ String m(CharSequence charSequence, Iterable iterable) {
        if (charSequence == null) {
            throw AnonymousClass000.A0I("delimiter");
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            while (true) {
                A0e.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                A0e.append(charSequence);
            }
        }
        return A0e.toString();
    }
}
